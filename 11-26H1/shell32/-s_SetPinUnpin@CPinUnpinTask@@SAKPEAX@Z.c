/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x18051DB50
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x18051BDE8 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     SetLibraryPinStateOnItem @ 0x1805285BC (SetLibraryPinStateOnItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPITEMIDLIST *a1, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_SetPinUnpinThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v4 = *a1;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SetLibraryPinStateOnItem(ppv, *((_DWORD *)a1 + 2) == 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( a1 )
    CPinUnpinTask::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_Library_SetPinUnpinThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
