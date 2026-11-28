/*
 * XREFs of IppInspectFillReceiveIcmpErrorCmsg @ 0x140190678
 * Callers:
 *     IppInternalQueryAncillaryData @ 0x1400ECC48 (IppInternalQueryAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppInspectFillReceiveIcmpErrorCmsg(int a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v6; // r8
  bool v7; // zf
  int v8; // ecx

  if ( *a4 < 0x20u )
    return 3221225507LL;
  v6 = *a3;
  *(_DWORD *)(v6 + 8) = a1;
  *(_DWORD *)(v6 + 12) = 75;
  *(_QWORD *)v6 = 28LL;
  *(_BYTE *)(v6 + 24) = *(_BYTE *)(a2 + 160);
  *(_BYTE *)(v6 + 25) = *(_BYTE *)(a2 + 161);
  if ( a1 )
  {
    *(_DWORD *)(v6 + 16) = 58;
    v7 = *(_BYTE *)(a2 + 160) == 2;
  }
  else
  {
    *(_DWORD *)(v6 + 16) = 1;
    if ( *(_BYTE *)(a2 + 160) != 3 )
    {
LABEL_9:
      v8 = 0;
      goto LABEL_10;
    }
    v7 = *(_BYTE *)(a2 + 161) == 4;
  }
  if ( !v7 )
    goto LABEL_9;
  v8 = (unsigned __int16)__ROR2__(*(_WORD *)(a2 + 166), 8);
LABEL_10:
  *(_DWORD *)(v6 + 20) = v8;
  result = 0LL;
  *a3 += 32LL;
  *a4 -= 32;
  return result;
}
