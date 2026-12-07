/*
 * XREFs of ?SetProcessInitialCapabilities@@YAXPEAUtagPROCESSINFO@@@Z
 * Callers:
 *     xxxInitProcessInfo
 * Callees:
 *     ?UpdateCapabilities@tagPROCESSINFO@@QEAA?AW4Win32ProcessCapabilities@@W42@0@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall SetProcessInitialCapabilities(struct tagPROCESSINFO *a1)
{
  char v2; // di
  char v3; // bp
  int v4; // ebx
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  unsigned __int8 (__fastcall **v7)(struct tagPROCESSINFO *); // rbx

  if ( _bittest64((const signed __int64 *)a1 + 101, 0x29u) )
  {
    v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = *((_DWORD *)a1 + 14);
      UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v2,
        v3,
        *(void **)(UserSessionState + 70512),
        4u,
        8u,
        0x16u,
        (GUID *)&WPP_f11ceb60544e3d6ec1a5767dac95aad4_Traceguids,
        v4);
    }
  }
  else
  {
    if ( (dword_1402AFAF4 & 1) == 0 )
    {
      qword_1402AC3A0 = 2LL;
      dword_1402AFAF4 |= 1u;
      qword_1402AC398 = (__int64)lambda_341836b4cfbb1a5bccc71938d3338954_::_lambda_invoker_cdecl_;
      qword_1402AC3A8 = (__int64)DirectComposition::CLegacyRenderTargetMarshaler::IsShellResource;
      qword_1402AC3B8 = (__int64)lambda_29b2d42dcc04ebbd26f1f321e4dfe9ad_::_lambda_invoker_cdecl_;
      qword_1402AC3C0 = 0x100000000LL;
      qword_1402AC3C8 = (__int64)lambda_e36063bdc5aa44eb1fd63d58d5e6f1dc_::_lambda_invoker_cdecl_;
      qword_1402AC3B0 = 4LL;
    }
    v6 = 0LL;
    v7 = (unsigned __int8 (__fastcall **)(struct tagPROCESSINFO *))&unk_1402AC390;
    do
    {
      if ( v7[1](a1) )
      {
        v6 |= (unsigned __int64)*v7;
      }
      v7 += 2;
    }
    while ( v7 != (unsigned __int8 (__fastcall **)(struct tagPROCESSINFO *))gaefSin );
    tagPROCESSINFO::UpdateCapabilities((__int64)a1, v6, v6);
  }
}
