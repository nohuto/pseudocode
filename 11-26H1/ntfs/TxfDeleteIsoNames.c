/*
 * XREFs of TxfDeleteIsoNames @ 0x1401036A4
 * Callers:
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     TxfRestoreIsoSnapshots @ 0x14028F2CC (TxfRestoreIsoSnapshots.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfDeleteIsoNames(__int64 a1, void *a2, int a3)
{
  _RTL_AVL_TABLE *v3; // rsi
  _WORD *v5; // rax
  _BYTE *v6; // rbx
  signed __int16 *v7; // rdx
  signed __int16 *v8; // rcx
  const signed __int16 *v9; // rax
  bool v10; // zf
  char v11; // al

  v3 = (_RTL_AVL_TABLE *)(a1 + 120);
  v5 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a1 + 120), a2);
  v6 = v5;
  if ( !v5 )
    return (char)v5;
  LOWORD(v5) = *v5 & 3;
  if ( (_WORD)v5 == 1 || (_WORD)v5 == 2 )
    v7 = (signed __int16 *)*((_QWORD *)v6 + 1);
  else
    v7 = 0LL;
  if ( v6[3] || v7 && *((_BYTE *)v7 + 3) )
    return (char)v5;
  if ( a3 || (_WORD)v5 != 2 )
  {
    v9 = (const signed __int16 *)v6;
    v8 = v7;
  }
  else
  {
    v8 = (signed __int16 *)v6;
    v9 = v7;
    if ( !v7 )
    {
LABEL_12:
      LOBYTE(v5) = *v6 & 3;
      if ( (_BYTE)v5 == 1 )
      {
LABEL_15:
        LOBYTE(v5) = RtlDeleteElementGenericTableAvl(v3, v6);
        return (char)v5;
      }
      v10 = v6[32] == 0;
      goto LABEL_14;
    }
  }
  if ( !_bittest16(v9, 8u) )
    *((_QWORD *)v8 + 1) = 0LL;
  --*((_BYTE *)v8 + 32);
  if ( v7 )
  {
    v11 = *(_BYTE *)v7 & 3;
    if ( a3 )
    {
      if ( v11 != 1 )
        goto LABEL_28;
    }
    else if ( v11 != 1 && *((_BYTE *)v7 + 32) )
    {
      goto LABEL_12;
    }
    RtlDeleteElementGenericTableAvl(v3, v7);
  }
  if ( !a3 )
    goto LABEL_12;
LABEL_28:
  LOBYTE(v5) = *v6 & 3;
  v10 = (_BYTE)v5 == 1;
LABEL_14:
  if ( v10 )
    goto LABEL_15;
  return (char)v5;
}
