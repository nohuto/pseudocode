/*
 * XREFs of TxfGenericCCORCTableMatchColumns @ 0x1401EFE88
 * Callers:
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfGenericCCORCTableMatchColumns(__int64 a1, unsigned int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v4; // r10d
  int v5; // esi
  int v7; // r11d
  unsigned int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // r10d
  int v12; // ecx
  char v13; // r11
  unsigned int v14; // r9d
  __int64 v15; // r8
  unsigned __int16 *v16; // rdx
  int v17; // eax

  v4 = *(_DWORD *)(a1 + 8) - 1;
  v5 = a3;
  v7 = 0;
  while ( v4 >= v7 )
  {
    v9 = (v4 - v7) / 2 + v7;
    v10 = (int)(12 * v9);
    if ( *(_DWORD *)(v10 + *(_QWORD *)a1) >= a2 )
    {
      if ( *(_DWORD *)(v10 + *(_QWORD *)a1) <= a2 )
        goto LABEL_8;
      v4 = v9 - 1;
    }
    else
    {
      v7 = v9 + 1;
    }
  }
  v9 = v7;
LABEL_8:
  v11 = 8;
  v12 = a4;
  v13 = 0;
  v14 = 0;
  v15 = 4LL;
  v16 = (unsigned __int16 *)(*(_QWORD *)a1 + 12LL * v9 + 4);
  do
  {
    v17 = *v16;
    if ( (_WORD)v17 == 1 )
    {
      if ( !v13 )
      {
        if ( v14 )
          goto LABEL_19;
        v13 = 1;
        goto LABEL_17;
      }
LABEL_18:
      v14 |= v11;
      goto LABEL_19;
    }
    if ( (_WORD)v17 && ((v12 | ((v5 << 8) - (v12 << 8))) & v17) == v17 )
    {
      if ( v13 )
      {
        v13 = 0;
LABEL_17:
        v14 = v11;
        goto LABEL_19;
      }
      goto LABEL_18;
    }
LABEL_19:
    v11 >>= 1;
    ++v16;
    --v15;
  }
  while ( v15 );
  return v14;
}
