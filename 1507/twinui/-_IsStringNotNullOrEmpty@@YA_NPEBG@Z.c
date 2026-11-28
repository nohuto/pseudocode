/*
 * XREFs of ?_IsStringNotNullOrEmpty@@YA_NPEBG@Z @ 0x18010F4BC
 * Callers:
 *     ?_FormatUserNames@@YAJPEBG00PEAPEAG11@Z @ 0x18010D984 (-_FormatUserNames@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z @ 0x18010DBA0 (-_DetectUserNamesChanged@CSystemTileElement@@AEAA_NPEBG00@Z.c)
 *     ?_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z @ 0x18010DE38 (-_RefreshUserNames@CSystemTileElement@@AEAAXPEBG00@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _IsStringNotNullOrEmpty(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( *a1 )
      return 1LL;
  }
  return result;
}
