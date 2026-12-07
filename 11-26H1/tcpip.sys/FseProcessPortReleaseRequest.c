/*
 * XREFs of FseProcessPortReleaseRequest
 * Callers:
 *     PtClientReleasePortRange
 * Callees:
 *     FseCreatePortReleaseRequestMessage
 *     FseProcessRequestMessageCommon
 *     WPP_SF_d
 *     WPP_SF_qq
 */

__int64 __fastcall FseProcessPortReleaseRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v9; // [rsp+48h] [rbp-30h]
  unsigned int v10; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v11; // [rsp+90h] [rbp+18h] BYREF
  void *v12; // [rsp+98h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 168);
  v12 = 0LL;
  v10 = 0;
  v11 = 0;
  v5 = _InterlockedIncrement64((volatile signed __int64 *)(v2 + 48));
  v6 = FseCreatePortReleaseRequestMessage(a1, v5, (__int128 *)(v2 + 24), a2, &v12, &v10);
  if ( v6 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, a2, v5);
    }
    FseProcessRequestMessageCommon(a1, v5, v7, 8194, v12, v10, 1, 0, 0, v9, (__int64)&v11);
    return v11;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_0fbb46d42c273bba0905a63ed3ef25b1_Traceguids, v6);
    }
    return 3221225495LL;
  }
}
