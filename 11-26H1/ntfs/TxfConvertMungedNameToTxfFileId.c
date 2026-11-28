/*
 * XREFs of TxfConvertMungedNameToTxfFileId @ 0x140231650
 * Callers:
 *     TxfEnumerateTxfDir @ 0x1401143F0 (TxfEnumerateTxfDir.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     TxfScanForHighestTxfFileId @ 0x14026A66C (TxfScanForHighestTxfFileId.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfConvertMungedNameToTxfFileId(unsigned __int16 *a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // r9d
  __int64 *v5; // rdx
  unsigned int v6; // r8d
  unsigned int i; // r10d
  int v8; // r11d
  int v9; // ecx
  unsigned int v10; // r11d
  char v12; // cl
  unsigned int v13; // r8d
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v14 = 0LL;
  if ( !a2 )
  {
LABEL_4:
    v5 = &v14;
    if ( a3 )
      v5 = a3;
    v6 = 0;
LABEL_7:
    if ( v6 >= 2 )
      return 0LL;
    for ( i = 0; ; ++i )
    {
      if ( i >= 8 )
      {
        if ( v6 )
          *v5 += v3;
        else
          *v5 = (unsigned __int64)v3 << 32;
        ++v6;
        goto LABEL_7;
      }
      v8 = *a1;
      v9 = 55;
      ++a1;
      if ( (unsigned int)(v8 - 48) <= 9 )
        v9 = 48;
      v10 = v8 - v9;
      if ( v10 > 0xF )
        break;
      v3 = v10 + 16 * v3;
    }
    v12 = NtfsStatusDebugFlags;
    *v5 = 0LL;
    if ( !v12 )
      return 3221225485LL;
    v13 = 2558356;
    goto LABEL_24;
  }
  if ( *(_WORD *)a2 == 32 )
  {
    a1 = *(unsigned __int16 **)(a2 + 8);
    goto LABEL_4;
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 2558308;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
  }
  return 3221225485LL;
}
