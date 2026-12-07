/*
 * XREFs of MiCheckPteReserve
 * Callers:
 *     MiReservePtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCheckPteReserve(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  const signed __int64 *v4; // r9
  unsigned __int64 v5; // r11
  volatile signed __int32 *v6; // r9
  __int64 result; // rax
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  __int64 v10; // rbx
  ULONG_PTR v11; // rax
  unsigned __int64 i; // r8
  int v13; // r8d

  if ( !a3 )
  {
    KeBugCheckEx(0xDAu, 0x200uLL, a2 << 25 >> 16, 0LL, 0LL);
  }
  LOBYTE(v8) = 2;
  v9 = (unsigned int)((a2 - *(_QWORD *)(a1 + 32)) >> 3) >> (4 * (*(_BYTE *)(a1 + 40) & 1));
  v10 = (unsigned int)v9;
  v11 = (unsigned int)v9 + (a3 >> (4 * (*(_BYTE *)(a1 + 40) & 1u)));
  for ( i = 2 * v9; ; i += 2LL )
  {
    v4 = *(const signed __int64 **)(a1 + 24);
    if ( i >= 2 * v11 - 2 )
    {
      break;
    }
    if ( !_bittest64(v4, i) )
    {
      KeBugCheckEx(
        0xDAu,
        0x201uLL,
        a2 << 25 >> 16,
        (a2 << 25 >> 16) + (((i << 11) - (v10 << 12)) & 0xFFFFFFFFFFFFF000uLL),
        a3);
    }
    _InterlockedAnd((volatile signed __int32 *)v4 + (i >> 5), ~(1 << i));
  }
  v5 = i & 0x1F;
  v6 = (volatile signed __int32 *)v4 + (i >> 5);
  if ( v5 + 2 <= 0x20 )
  {
    result = (unsigned int)~(3 << v5);
LABEL_6:
    _InterlockedAnd(v6, result);
    return result;
  }
  if ( (i & 0x1F) == 0 )
  {
    goto LABEL_9;
  }
  v13 = i & 0x1F;
  result = (unsigned int)~(((1 << (32 - v13)) - 1) << v5);
  _InterlockedAnd(v6, result);
  v8 = 2LL - (unsigned int)(32 - v13);
  ++v6;
  while ( v8 >= 0x20 )
  {
    *v6++ = 0;
    v8 -= 32LL;
  }
  if ( v8 )
  {
LABEL_9:
    result = (unsigned int)(-1 << v8);
    goto LABEL_6;
  }
  return result;
}
