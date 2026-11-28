/*
 * XREFs of TxfIsoReportChangeFilter @ 0x1C01C1740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall TxfIsoReportChangeFilter(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  char v3; // r8
  __int64 v4; // rax

  v2 = *(_QWORD *)(a1 + 80);
  v3 = 0;
  if ( v2 )
    v4 = *(_QWORD *)(v2 + 56);
  else
    v4 = 0LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    if ( v4 == *(_QWORD *)(a2 + 232) )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0xA) != 2 )
        return 1;
    }
    else
    {
      return (*(_BYTE *)(a2 + 16) & 0xA) == 2;
    }
  }
  return v3;
}
