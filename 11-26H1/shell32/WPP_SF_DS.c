/*
 * XREFs of WPP_SF_DS @ 0x1802D1470
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1802C28C4 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x180384D30 (-ThumbnailDataReady@CConflictInterrupt@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z.c)
 *     ?_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLICT_ITEM_METADATA@@@Z @ 0x1803863E4 (-_GetItemMetadata@CConflictInterrupt@@AEAAJKPEAUIFileOperationConflictItemsMetadata@@PEAUCONFLIC.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const wchar_t *a5)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v9; // [rsp+50h] [rbp-18h] BYREF

  v9 = a4;
  v6 = a5;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
  }
  if ( !a5 )
    v6 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, &v9, 4LL, v6);
}
