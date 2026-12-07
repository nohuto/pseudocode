/*
 * XREFs of NdisIMGetBindingContext
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

NDIS_HANDLE __stdcall NdisIMGetBindingContext(NDIS_HANDLE NdisBindingHandle)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)NdisBindingHandle + 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x3Au,
      (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
      NdisBindingHandle);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        1u,
        0x3Bu,
        (LPGUID)&WPP_901e3e1acd0b36a9ab86c452924f7c21_Traceguids,
        NdisBindingHandle);
    }
  }
  return *(NDIS_HANDLE *)(v1 + 1976);
}
