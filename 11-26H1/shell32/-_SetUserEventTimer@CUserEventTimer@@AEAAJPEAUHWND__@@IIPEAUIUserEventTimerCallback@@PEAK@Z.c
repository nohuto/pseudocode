/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803E720C
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1803E6E10 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z @ 0x1803E7028 (-_GetTimerDetailsIndex@CUserEventTimer@@AEAAHPEAUHWND__@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUserEventTimer::_SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v10; // edi
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  int v13; // edi
  struct _DPA **v14; // r14
  int v15; // eax
  UINT_PTR v16; // rax
  struct _DPA *v17; // rcx
  int v18; // edx

  v10 = -2147024882;
  v11 = operator new(0x28uLL);
  v12 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = a2;
    if ( a2 )
    {
      v11[2] = a3;
      v11[3] = *a6;
    }
    else
    {
      *((_QWORD *)v11 + 3) = punk;
    }
    if ( !v11[3] )
    {
      v13 = 4096;
      while ( (int)CUserEventTimer::_GetTimerDetailsIndex(this, a2, v13) >= 0 )
      {
        if ( (unsigned int)++v13 > 0xDDDD1000 )
          goto LABEL_11;
      }
      v12[3] = v13;
LABEL_11:
      if ( !v12[3] )
        goto LABEL_26;
    }
    v12[4] = a4;
    v14 = (struct _DPA **)((char *)this + 16);
    v15 = a4 / *((_DWORD *)this + 11);
    v12[8] = 1;
    v12[5] = v15;
    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v12) == -1 )
      goto LABEL_26;
    *a6 = v12[3];
    if ( *((_QWORD *)this + 3) )
      goto LABEL_20;
    v16 = SetTimer(*((HWND *)this + 4), 0x3E8uLL, *((_DWORD *)this + 11), 0LL);
    *((_QWORD *)this + 3) = v16;
    if ( !v16 )
    {
      v17 = *v14;
      if ( *v14 )
        v18 = *(_DWORD *)v17;
      else
        v18 = 0;
      DPA_DeletePtr(v17, v18 - 1);
    }
    if ( *((_QWORD *)this + 3) )
    {
LABEL_20:
      if ( !a2 )
      {
        IUnknown_SetSite(punk, (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      v10 = 0;
      if ( !*((_DWORD *)this + 10) && *v14 && *(_DWORD *)*v14 == 1 )
        *((_DWORD *)this + 10) = GetTickCount();
    }
    else
    {
LABEL_26:
      *a6 = 0;
      operator delete(v12, (const struct std::nothrow_t *)0x28);
      return (unsigned int)-2147467259;
    }
  }
  return v10;
}
