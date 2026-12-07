/*
 * XREFs of FseWskRegister
 * Callers:
 *     PtSocketClientInitialize
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall FseWskRegister(_WSK_CLIENT_NPI *a1)
{
  _WSK_REGISTRATION *v1; // rdi
  _WSK_REGISTRATION *v2; // rdx
  NTSTATUS v3; // eax
  unsigned __int32 v4; // ebx

  v1 = (_WSK_REGISTRATION *)gPtClientGlobals;
  v2 = (_WSK_REGISTRATION *)gPtClientGlobals;
  a1->ClientContext = 0LL;
  a1->Dispatch = (const WSK_CLIENT_DISPATCH *)&gWskClientDispatch;
  v3 = WskRegister(a1, v2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    g_WskRegistered = 1;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_62add70d9e4936c16dce6a7cff110820_Traceguids, v3);
    }
    if ( g_WskRegistered )
    {
      WskDeregister(v1);
    }
  }
  return v4;
}
