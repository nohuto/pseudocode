/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x180390018
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x18038FB50 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x18038FD68 (-_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CUserEventTimer::_SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  int v11; // edi
  _DWORD *v12; // rbx
  int NextInternalTimerID; // eax
  int v14; // eax
  UINT_PTR v15; // rax
  int *v16; // rax
  int v17; // edx
  int *v18; // rax

  v9 = -2147024882;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v11 = 0;
  v12 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = a2;
    if ( a2 )
    {
      v10[2] = a3;
      v10[3] = *a6;
    }
    else
    {
      *((_QWORD *)v10 + 3) = punk;
    }
    if ( !v10[3] )
    {
      NextInternalTimerID = CUserEventTimer::_GetNextInternalTimerID(this, a2);
      if ( NextInternalTimerID != -1 )
        v12[3] = NextInternalTimerID;
      if ( !v12[3] )
        goto LABEL_23;
    }
    v12[4] = a4;
    v14 = a4 / *((_DWORD *)this + 11);
    v12[8] = 1;
    v12[5] = v14;
    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v12) == -1 )
      goto LABEL_23;
    if ( (v9 = 0, *a6 = v12[3], *((_QWORD *)this + 3))
      || (v15 = SetTimer(*((HWND *)this + 4), 0x3E8uLL, *((_DWORD *)this + 11), 0LL),
          (*((_QWORD *)this + 3) = v15) != 0LL)
      || ((v16 = (int *)*((_QWORD *)this + 2)) == 0LL ? (v17 = 0) : (v17 = *v16),
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 2), v17 - 1),
          *((_QWORD *)this + 3)) )
    {
      if ( !a2 )
      {
        IUnknown_SetSite(punk, (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      if ( !*((_DWORD *)this + 10) )
      {
        v18 = (int *)*((_QWORD *)this + 2);
        if ( v18 )
          v11 = *v18;
        if ( v11 == 1 )
          *((_DWORD *)this + 10) = GetTickCount();
      }
    }
    else
    {
LABEL_23:
      *a6 = 0;
      CZeroInitNew::operator delete(v12);
      return (unsigned int)-2147467259;
    }
  }
  return v9;
}
