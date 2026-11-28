/*
 * XREFs of TxfConvertMungedNameToTxfFileId @ 0x1C01BE8D4
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01133B4 (TxfScanForHighestTxfFileId.c)
 *     TxfEnumerateTxfDir @ 0x1C0127D24 (TxfEnumerateTxfDir.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfConvertMungedNameToTxfFileId(unsigned __int16 *a1, __int64 a2, char *a3)
{
  unsigned int v3; // r9d
  int v5; // r8d
  char *v6; // rcx
  int v7; // edx
  unsigned int v8; // r8d
  int v9; // eax
  unsigned int v10; // eax
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( *(_WORD *)a2 != 32 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v5 = 2558355;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v5);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    a1 = *(unsigned __int16 **)(a2 + 8);
  }
  v6 = &v12;
  if ( a3 )
    v6 = a3;
  v7 = 0;
LABEL_9:
  v8 = 0;
  while ( 1 )
  {
    v9 = *a1++;
    v10 = v9 - 48;
    if ( v10 > 9 )
      v10 -= 7;
    if ( v10 > 0xF )
      break;
    ++v8;
    v3 = v10 + 16 * v3;
    if ( v8 >= 8 )
    {
      if ( v7 )
        *(_QWORD *)v6 += v3;
      else
        *(_QWORD *)v6 = (unsigned __int64)v3 << 32;
      if ( (unsigned int)++v7 >= 2 )
        return 0LL;
      goto LABEL_9;
    }
  }
  *(_QWORD *)v6 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v5 = 2558403;
    goto LABEL_21;
  }
  return 3221225485LL;
}
