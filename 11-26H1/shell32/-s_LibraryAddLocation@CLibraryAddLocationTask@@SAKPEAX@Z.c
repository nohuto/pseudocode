/*
 * XREFs of ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z @ 0x1805295A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180528E30 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x180529260 (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 */

__int64 __fastcall CLibraryAddLocationTask::s_LibraryAddLocation(CLibraryAddLocationTask *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Library_AddLocationThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CLibraryAddLocationTask::_LibraryAddLocation(a1, a2);
  if ( a1 )
    CLibraryAddLocationTask::`scalar deleting destructor'(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_Library_AddLocationThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
