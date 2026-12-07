/*
 * XREFs of VidSchIsVSyncAvailable
 * Callers:
 *     VidSchCreatePeriodicFrameNotification
 *     VidSchiSetFlipDevice
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall VidSchIsVSyncAvailable(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  _ERESOURCE *v4; // rdi
  int v5; // eax
  unsigned __int8 v6; // bl
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8

  v2 = a2;
  if ( a1 )
  {
    if ( a2 >= *(_DWORD *)(a1 + 48) )
    {
      WdLogSingleEntry1(1LL, a2);
      WdLogGlobalForLineNumber = 10063;
      DxgkLogInternalTriageEvent(
        v8,
        0x40000LL,
        v9,
        (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
        v2,
        0LL,
        0LL,
        0LL);
      return 0;
    }
    else
    {
      v4 = (_ERESOURCE *)(a1 + 1360);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1360), 1u);
      v5 = *(_DWORD *)(a1 + 2496);
      v6 = _bittest(&v5, v2);
      ExReleaseResourceLite(v4);
      return v6;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10054;
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      10054LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
}
