/*
 * XREFs of ?_AddEvent@CCollapsingClient@@AEAAJPEAVCNotifyEvent@@H@Z @ 0x1800CB28C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x18014B098 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCollapsingClient::_AddEvent(CCollapsingClient *this, struct CNotifyEvent *a2)
{
  int *v2; // rax
  unsigned int v3; // edi
  int v6; // edx
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // r9
  int inserted; // ebp
  __int64 v11; // rcx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // r14
  int v15; // r15d
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // [rsp+30h] [rbp-38h] BYREF

  v2 = (int *)*((_QWORD *)this + 7);
  v3 = 0;
  if ( v2 )
    v6 = *v2;
  else
    v6 = 0;
  v7 = v6 - 1;
  if ( v7 >= 0 )
  {
    v8 = v7;
    v9 = *((_QWORD *)v2 + 1) + 8LL * v7;
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)v9 + 24LL) <= *((_DWORD *)a2 + 6) )
        break;
      --v7;
      v9 -= 8LL;
      --v8;
    }
    while ( v8 >= 0 );
  }
  inserted = DPA_InsertPtr(*((HDPA *)this + 7), v7 + 1, a2);
  if ( inserted == -1 )
    return (unsigned int)-2147024882;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
  v11 = *((_QWORD *)this + 6);
  *(_DWORD *)(v11 + 96) = 1;
  SetTimer(*(HWND *)(v11 + 24), 1uLL, 0x1F4u, 0LL);
  if ( !*((_DWORD *)this + 8) )
    goto LABEL_8;
  v17 = *((_DWORD *)this + 16);
  if ( inserted <= v17 )
  {
    *((_DWORD *)this + 16) = v17 + 1;
    return v3;
  }
  if ( !*((_DWORD *)this + 8) )
  {
LABEL_8:
    if ( (*(_DWORD *)a2 & 0x1000) != 0 )
    {
      v13 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      v14 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v18 = 0LL;
      v15 = STORAGE_SHGetDesktopFolderWorker(&v18);
      if ( v15 >= 0 )
        v15 = SHCompareIDs(v18, 0x10000000LL, v14, v13, 0LL);
      v16 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( !v15 )
      {
        *((_DWORD *)this + 8) = 1;
        *((_DWORD *)this + 16) = inserted;
      }
    }
  }
  return v3;
}
