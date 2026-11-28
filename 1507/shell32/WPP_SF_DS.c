/*
 * XREFs of WPP_SF_DS @ 0x1802009EC
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148170 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801F1ED0 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x1803B26F0 (-ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803B3F74 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, _WORD *a5)
{
  __int64 v6; // rcx
  int v8; // [rsp+50h] [rbp-18h] BYREF

  v8 = a4;
  if ( a5 && *a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v8);
}
