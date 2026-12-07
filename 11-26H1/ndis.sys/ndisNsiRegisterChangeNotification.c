/*
 * XREFs of ndisNsiRegisterChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiRegisterChangeNotification(__int64 a1)
{
  char v3[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x14u,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
      a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v3 = 0;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x16u,
        0x15u,
        (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
        a1,
        *(_DWORD *)v3);
    }
  }
  return 0LL;
}
