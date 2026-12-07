/*
 * XREFs of WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rax
  unsigned int v8; // ebx
  int v10; // [rsp+20h] [rbp-18h]

  *a7 = 8198;
  v7 = *(_QWORD *)(a2 + 560);
  if ( v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(v7 + 52), 0x80000000);
    return 0;
  }
  else
  {
    v8 = -1073741811;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      v10 = -1073741811;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify",
        v10);
    }
  }
  return v8;
}
