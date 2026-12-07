/*
 * XREFs of MiGetLargeVadMappingIndex
 * Callers:
 *     MiInPagePageTable
 * Callees:
 *     MiGetProtoPteAddress
 */

__int64 __fastcall MiGetLargeVadMappingIndex(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // rbp
  __int64 ProtoPteAddress; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(unsigned int *)(a1 + 24);
  v4 = (unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32;
  v5 = (a2 >> 12) & 0xFFFFFFFFC0000LL;
  v10 = 0LL;
  v11 = 0LL;
  v6 = 1;
  if ( v5 >= (v2 | v4)
    && (v5 | 0x3FFFF) <= (*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) )
  {
    MiGetProtoPteAddress(a1, a2 >> 12, 12, &v10);
    v7 = v10;
    if ( *(_DWORD *)(v10 + 48) >> 30 == 2 )
    {
      ProtoPteAddress = MiGetProtoPteAddress(a1, v5, 4, &v11);
      if ( v11 == v7 && ProtoPteAddress == *(_QWORD *)(v11 + 8) )
      {
        return 2;
      }
    }
  }
  return v6;
}
