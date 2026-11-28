/*
 * XREFs of FlpSerializedNdisResetFiltersWorker @ 0x1C00951F0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C0097D48 (FlpNdisRequestUnderReference.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall FlpSerializedNdisResetFiltersWorker(__int64 a1)
{
  int v1; // r9d
  __int64 result; // rax
  int v4; // eax
  int v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v1 = *(_DWORD *)(a1 + 840);
  if ( v1 )
  {
    v4 = FlpNdisRequestUnderReference(a1, 0, 1, v1, 0LL, 0, 0LL);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        41LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v4);
    }
  }
  result = FlpNdisRequestUnderReference(a1, 0, 1, 65806, (__int64)&v5, 4, 0LL);
  if ( (int)result < 0
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    return WPP_SF_Dd(
             *((_QWORD *)WPP_GLOBAL_Control + 3),
             42LL,
             &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
             *(unsigned int *)(a1 + 936),
             result);
  }
  return result;
}
