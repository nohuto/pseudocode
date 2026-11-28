/*
 * XREFs of ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18046CA60
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1801D49E0 (-Release@CShellUrl@@UEAAKXZ.c)
 *     SetDefaultShellPath @ 0x1801D7954 (SetDefaultShellPath.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x180469F30 (--_GCAsyncParseInitData@@QEAAPEAXI@Z.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18046AA70 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 */

__int64 __fastcall CShellUrl::_StartAsyncParse(CAsyncParseInitData *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // esi
  __int64 v6; // r8
  WPARAM v7; // rdi
  UINT v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_ShellUrl_AsyncParseThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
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
        CShellUrl::Release((CShellUrl *)v7);
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( this )
    CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_ShellUrl_AsyncParseThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
