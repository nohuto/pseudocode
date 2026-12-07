/*
 * XREFs of ?QueryModeListCacheLuid@ADAPTER_DISPLAY@@QEAAJIPEAU_LUID@@@Z
 * Callers:
 *     DxgkQueryModeListCacheLuid
 * Callees:
 *     ?IsCoreResourceSharedOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::QueryModeListCacheLuid(ADAPTER_DISPLAY *this, unsigned int a2, struct _LUID *a3)
{
  __int64 v4; // rdi
  __int64 v6; // rcx

  v4 = a2;
  if ( !ADAPTER_DISPLAY::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6647;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 6647LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (unsigned int)v4 >= *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6648;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      6648LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_BYTE *)this + 292) )
  {
    return 3221225473LL;
  }
  v6 = *((_QWORD *)this + 16);
  if ( !*(_BYTE *)(4024 * v4 + v6 + 1100) )
  {
    return 3221225473LL;
  }
  *a3 = *(struct _LUID *)(4024 * v4 + v6 + 1108);
  return 0LL;
}
