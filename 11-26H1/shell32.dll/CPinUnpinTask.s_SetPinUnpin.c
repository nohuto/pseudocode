/*
 * XREFs of ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SetLibraryPinStateOnItem
 */

__int64 __fastcall CPinUnpinTask::s_SetPinUnpin(LPITEMIDLIST *lpThreadParameter, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Library_SetPinUnpinThread_Start,
      a3,
      1u,
      &v9);
  }
  v4 = *lpThreadParameter;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    SetLibraryPinStateOnItem((IUnknown *)ppv, *((_DWORD *)lpThreadParameter + 2) == 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( lpThreadParameter )
  {
    CPinUnpinTask::`scalar deleting destructor'(lpThreadParameter);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_Library_SetPinUnpinThread_Stop, v6, 1u, &v9);
  }
  return 0LL;
}
