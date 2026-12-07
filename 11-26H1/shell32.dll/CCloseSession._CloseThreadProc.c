/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z
 * Callees:
 *     ??_GCCloseSession@@QEAAPEAXI@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  HANDLE EventW; // rax
  HANDLE v8; // rdi
  CMountPoint *v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD ThreadId; // [rsp+38h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_CloseSession_CloseThread_Start, a3, 1u, &v12);
  }
  v4 = *(unsigned int *)this;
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
  {
    CCloseSession::`scalar deleting destructor'(this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_CloseSession_CloseThread_Stop, v6, 1u, &v12);
  }
  return 0LL;
}
