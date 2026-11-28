/*
 * XREFs of ConvertFieldToAddr @ 0x140042A30
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1400422F4 (IndicateAleSuccessAudit.c)
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 * Callees:
 *     LayerToAddressFamily @ 0x140042B00 (LayerToAddressFamily.c)
 */

__int64 __fastcall ConvertFieldToAddr(unsigned __int16 a1, unsigned __int16 a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // edx
  __int128 v9; // xmm0
  __int16 v10; // r8
  __int64 v11; // rcx

  if ( a2 == 0xFFFF )
    goto LABEL_7;
  v6 = *(_QWORD *)(a3 + 8);
  result = 2LL * a2;
  v8 = *(_DWORD *)(v6 + 16LL * a2);
  switch ( v8 )
  {
    case 3:
      *(_WORD *)a5 = 2;
      *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
      *(_DWORD *)(a5 + 4) = _byteswap_ulong(*(_DWORD *)(v6 + 8 * result + 8));
      return result;
    case 0:
LABEL_7:
      if ( (unsigned __int16)LayerToAddressFamily(a1) == 2 )
        v10 = 2;
      else
        v10 = 23;
      result = a5;
      *(_WORD *)a5 = v10;
      break;
    case 11:
      *(_WORD *)a5 = 23;
      v9 = *(_OWORD *)*(_QWORD *)(v6 + 8 * result + 8);
      *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
      *(_OWORD *)(a5 + 8) = v9;
      break;
    default:
      *(_WORD *)a5 = 33;
      v11 = *(_QWORD *)(v6 + 8 * result + 8);
      *(_DWORD *)(a5 + 2) = *(_DWORD *)v11;
      result = *(unsigned __int16 *)(v11 + 4);
      *(_WORD *)(a5 + 6) = result;
      break;
  }
  return result;
}
