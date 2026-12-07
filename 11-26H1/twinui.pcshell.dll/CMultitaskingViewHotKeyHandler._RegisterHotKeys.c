/*
 * XREFs of ?_RegisterHotKeys@CMultitaskingViewHotKeyHandler@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewHotKeyHandler@@QEAAJPEAUIImmersiveWindowMessageService@@PEAUIImmersiveMonitorManager@@PEAUIMultitaskingViewTaskScheduler@@PEAUIApplicationViewCollection@@PEAUIPrivilegedHotkeyOperations@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UninterceptableAltTab@@@details@wil@@QEAA_NXZ
 *     ?_ShouldShowMTVAltTab@CMultitaskingViewHotKeyHandler@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMultitaskingViewHotKeyHandler::_RegisterHotKeys(CMultitaskingViewHotKeyHandler *this)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *v7; // [rsp+20h] [rbp-29h]
  _DWORD v8[2]; // [rsp+30h] [rbp-19h] BYREF
  int v9; // [rsp+38h] [rbp-11h]
  __int64 v10; // [rsp+3Ch] [rbp-Dh]
  int v11; // [rsp+44h] [rbp-5h]
  int v12; // [rsp+48h] [rbp-1h]
  __int64 v13; // [rsp+4Ch] [rbp+3h]
  int v14; // [rsp+54h] [rbp+Bh]
  int v15; // [rsp+58h] [rbp+Fh]
  __int64 v16; // [rsp+5Ch] [rbp+13h]
  int v17; // [rsp+64h] [rbp+1Bh]
  int v18; // [rsp+68h] [rbp+1Fh]
  __int64 v19; // [rsp+6Ch] [rbp+23h]
  int v20; // [rsp+74h] [rbp+2Bh]
  int v21; // [rsp+78h] [rbp+2Fh]
  __int64 v22; // [rsp+7Ch] [rbp+33h]
  int v23; // [rsp+84h] [rbp+3Bh]
  int v24; // [rsp+88h] [rbp+3Fh]
  int v25; // [rsp+8Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( CMultitaskingViewHotKeyHandler::_ShouldShowMTVAltTab(this) )
  {
    v8[0] = 0;
    v7 = (char *)this + 72;
    v8[1] = 40;
    v10 = 9LL;
    v13 = 9LL;
    v16 = 9LL;
    v19 = 9LL;
    v22 = 9LL;
    v25 = 9;
    v11 = 41;
    v14 = 42;
    v17 = 43;
    v20 = 44;
    v23 = 45;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UninterceptableAltTab>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UninterceptableAltTab>::GetImpl'::`2'::impl) )
    {
      v5 = *((_QWORD *)this + 8);
      v9 = 65;
      v12 = 69;
      v15 = 73;
      v18 = 77;
      v21 = 67;
      v24 = 71;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, unsigned __int64, char *))(*(_QWORD *)v5 + 24LL))(
             v5,
             6LL,
             v8,
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
             v7);
      if ( v3 < 0 )
      {
        v4 = 134LL;
        goto LABEL_7;
      }
    }
    else
    {
      v2 = *((_QWORD *)this + 4);
      v15 = 9;
      v9 = 1;
      v12 = 5;
      v18 = 13;
      v21 = 3;
      v24 = 7;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, unsigned __int64, char *))(*(_QWORD *)v2 + 56LL))(
             v2,
             6LL,
             v8,
             ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
             v7);
      if ( v3 < 0 )
      {
        v4 = 148LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v4,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
          (const char *)(unsigned int)v3);
        return (unsigned int)v3;
      }
    }
  }
  return 0LL;
}
