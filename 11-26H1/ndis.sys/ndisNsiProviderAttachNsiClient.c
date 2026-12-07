/*
 * XREFs of ndisNsiProviderAttachNsiClient
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisNsiProviderAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xAu,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
      a2,
      a4);
  }
  ndisNsiSavedClientNpi = a4;
  *a6 = 0LL;
  *a7 = &unk_1400FBF90;
  qword_140125708 = a5;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
      a2,
      a4);
  }
  return 0LL;
}
