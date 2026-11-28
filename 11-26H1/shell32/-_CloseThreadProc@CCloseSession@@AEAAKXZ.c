/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x180499E34
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z @ 0x18049A480 (-s_CloseThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18002B3B8 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x180499D78 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // r8
  HANDLE EventW; // rax
  HANDLE v8; // rdi
  CMountPoint *v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_CloseSession_CloseThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = *(_DWORD *)this;
  v10 = 0LL;
  if ( (int)CMountPoint::GetMountPoint(v4, &v10) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 2) = EventW;
    if ( EventW )
    {
      ThreadId = 0;
      v8 = CreateThread(0LL, 0LL, CCloseSession::s_TipThreadProc, this, 0, &ThreadId);
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)v10 + 296LL))(v10);
      if ( v8 )
      {
        WaitForSingleObject(*((HANDLE *)this + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId, 0x464u, 0LL, 0LL);
        WaitForSingleObject(v8, 0xFFFFFFFF);
        CloseHandle(v8);
      }
      CloseHandle(*((HANDLE *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    CMountPoint::Release(v10);
  }
  if ( this )
    CCloseSession::`scalar deleting destructor'(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &ShellTask_CloseSession_CloseThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
