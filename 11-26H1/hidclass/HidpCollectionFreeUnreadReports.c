/*
 * XREFs of HidpCollectionFreeUnreadReports @ 0x18001D1D4
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpFdoFreeCollectionResources @ 0x1800416A0 (HidpFdoFreeCollectionResources.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdLDDL @ 0x180025AD8 (WPP_RECORDER_AND_TRACE_SF_qdLDDL.c)
 */

void __fastcall HidpCollectionFreeUnreadReports(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 **v7; // rdi
  __int64 *v8; // rcx
  __int64 *v9; // rax

  if ( *(_DWORD *)(a2 + 64) )
  {
    v4 = MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a2 + 72) + 5000LL;
    v5 = (unsigned __int128)(v4 * (__int128)0x346DC5D63886594BLL) >> 64;
    v6 = v4 / 10000;
    LOBYTE(v5) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
    if ( (_BYTE)v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qdLDDL(WPP_GLOBAL_Control->AttachedDevice, v5, v4, *(_QWORD *)(a1 + 672));
    }
    if ( *(_DWORD *)(a2 + 12) == 2 )
    {
      if ( (unsigned int)v6 > 0xFFFFF )
        LODWORD(v6) = 0xFFFFF;
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        *(_DWORD *)(a1 + 584) & 1,
        ((_DWORD)v6 << 12) | *(_DWORD *)(a2 + 64) & 0xF | (16
                                                         * (*(_BYTE *)(a1 + 588) & 1 | (2 * (*(_DWORD *)(a1 + 584) & 1u)))),
        *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
        "Unread keyboard reports discarded.");
    }
    if ( *(_DWORD *)(a2 + 64) )
    {
      v7 = (__int64 **)(a2 + 48);
      do
      {
        v8 = *v7;
        if ( (__int64 **)(*v7)[1] != v7 || (v9 = (__int64 *)*v8, *(__int64 **)(*v8 + 8) != v8) )
          __fastfail(3u);
        *v7 = v9;
        v9[1] = (__int64)v7;
        ExFreePoolWithTag(v8, 0);
      }
      while ( (*(_DWORD *)(a2 + 64))-- != 1 );
    }
  }
}
