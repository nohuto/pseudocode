/*
 * XREFs of MiUpdateTradePagePreCopy
 * Callers:
 *     MiTradePageMarkedActive
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUpdateTradePagePreCopy(__int64 a1)
{
  __int64 result; // rax
  int v2; // r8d
  int v3; // r9d

  result = *(unsigned int *)(a1 + 16);
  if ( (result & 0x20) != 0 )
  {
    return result;
  }
  v2 = *(_DWORD *)(a1 + 56);
  if ( v2 == 2 )
  {
    return result;
  }
  if ( (result & 0x100) != 0 )
  {
LABEL_8:
    result = *(_QWORD *)(a1 + 256);
    _InterlockedAnd64((volatile signed __int64 *)(result + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_BYTE *)(a1 + 156) = 17;
    return result;
  }
  if ( (result & 8) == 0 && !*(_DWORD *)(a1 + 208)
    || (v3 = *(_DWORD *)(a1 + 16) & 0xA, v3 == 10)
    || (result & 0x80u) != 0LL )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 32LL) & 0xFFF8FFFF | 0x50000;
    goto LABEL_8;
  }
  if ( v3 == 8 && !*(_DWORD *)(a1 + 208) || v2 == 3 && (result & 4) != 0 )
  {
    goto LABEL_8;
  }
  return result;
}
