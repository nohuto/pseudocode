/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 *     ?Release@CShellUrl@@UEAAKXZ
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SetDefaultShellPath
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CAsyncParseInitData *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  WPARAM v7; // rdi
  UINT v8; // eax
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_ShellUrl_AsyncParseThread_Start, a3, 1u, &v10);
  }
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)this + 2);
    SetDefaultShellPath(v7);
    *(_DWORD *)(v7 + 96) = CShellUrl::ParseFromOutsideSource(
                             (CShellUrl *)v7,
                             *((unsigned __int16 **)this + 1),
                             *((_DWORD *)this + 6));
    v8 = RegisterWindowMessageA("AC_ParseComplete");
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      if ( !PostMessageW(*(HWND *)this, v8, v7, 0LL) )
      {
        CShellUrl::Release((CShellUrl *)v7);
      }
    }
    if ( !v5 )
    {
      CoUninitialize();
    }
  }
  if ( this )
  {
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_ShellUrl_AsyncParseThread_Stop, v6, 1u, &v10);
  }
  return 0LL;
}
