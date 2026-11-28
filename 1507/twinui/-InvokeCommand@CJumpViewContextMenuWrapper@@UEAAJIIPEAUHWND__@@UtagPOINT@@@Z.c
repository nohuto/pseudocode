/*
 * XREFs of ?InvokeCommand@CJumpViewContextMenuWrapper@@UEAAJIIPEAUHWND__@@UtagPOINT@@@Z @ 0x180279D60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::InvokeCommand(
        CJumpViewContextMenuWrapper *this,
        unsigned __int16 a2,
        int a3,
        HWND a4,
        struct tagPOINT a5)
{
  HRESULT v9; // eax
  int v10; // esi
  unsigned int v11; // ebx
  IUnknown *v12; // rcx
  HRESULT v13; // eax
  int v14; // eax
  _DWORD v16[2]; // [rsp+28h] [rbp-31h] BYREF
  HWND v17; // [rsp+30h] [rbp-29h]
  __int64 v18; // [rsp+38h] [rbp-21h]
  __int64 v19; // [rsp+40h] [rbp-19h]
  __int64 v20; // [rsp+48h] [rbp-11h]
  int v21; // [rsp+50h] [rbp-9h]
  int v22; // [rsp+54h] [rbp-5h]
  __int128 v23; // [rsp+58h] [rbp-1h]
  __int128 v24; // [rsp+68h] [rbp+Fh]
  __int128 v25; // [rsp+78h] [rbp+1Fh]
  struct tagPOINT v26; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+57h]

  v9 = OleInitialize(0LL);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)v9);
  if ( (a3 & 0x4000) != 0 )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)0x80070057LL);
  }
  else
  {
    v12 = (IUnknown *)*((_QWORD *)this + 3);
    v19 = 0LL;
    v20 = 0LL;
    v22 = 0;
    v18 = a2;
    v26 = a5;
    v16[0] = 104;
    v16[1] = a3;
    v17 = a4;
    v21 = 10;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v13 = CoAllowSetForegroundWindow(v12, 0LL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        (const char *)(unsigned int)v13);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3), v16);
    v11 = v14;
    if ( v14 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        (const char *)(unsigned int)v14);
    if ( v10 >= 0 )
      OleUninitialize();
  }
  return v11;
}
