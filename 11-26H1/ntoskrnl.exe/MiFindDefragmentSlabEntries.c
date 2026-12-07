/*
 * XREFs of MiFindDefragmentSlabEntries
 * Callers:
 *     MiEstablishDefragSlabEntries
 * Callees:
 *     MiEnumerateSlabAllocatorsEx
 */

unsigned __int64 __fastcall MiFindDefragmentSlabEntries(__int64 a1)
{
  char v1; // al
  int v3; // ecx
  unsigned int v4; // ecx
  unsigned int v5; // r9d
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 84);
  v1 = v3;
  v9 = 0LL;
  v4 = v3 & 0xFFFFFF9F;
  *(_DWORD *)(a1 + 84) = v4;
  if ( (v1 & 0x10) == 0 )
  {
    v4 |= 0x20u;
    *(_DWORD *)(a1 + 84) = v4;
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_DWORD *)(a1 + 84) = v4 | 0x40;
  }
  v5 = *(_DWORD *)(a1 + 68);
  v6 = *(_QWORD *)a1;
  if ( *(_DWORD *)(a1 + 72) != 8 )
  {
    MiEnumerateSlabAllocatorsEx(
      v6,
      (__int64)MiCountSlabContextAvailablePagesForDefrag,
      (__int64)&v9,
      v5,
      *(_DWORD *)(a1 + 72));
    result = *(unsigned int *)(a1 + 76);
    if ( v9 < result )
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      return result;
    }
    return MiEnumerateSlabAllocatorsEx(
             *(_QWORD *)a1,
             (__int64)MiFindDefragmentSlabEntriesHelper,
             a1,
             *(_DWORD *)(a1 + 68),
             *(_DWORD *)(a1 + 72));
  }
  result = MiEnumerateSlabAllocatorsEx(v6, (__int64)MiFindDefragmentSlabEntriesHelperByIdentity, a1, v5, 8u);
  v8 = *(_QWORD *)(a1 + 40);
  if ( v8 )
  {
    result = *(_QWORD *)(a1 + 48);
    if ( !result || v8 == result )
    {
      result = *(unsigned int *)(a1 + 84);
      if ( (result & 8) != 0 )
      {
        *(_QWORD *)(a1 + 48) = 0LL;
        *(_DWORD *)(a1 + 84) = result & 0xFFFFFF8F | 0x20;
        return MiEnumerateSlabAllocatorsEx(
                 *(_QWORD *)a1,
                 (__int64)MiFindDefragmentSlabEntriesHelper,
                 a1,
                 *(_DWORD *)(a1 + 68),
                 *(_DWORD *)(a1 + 72));
      }
    }
  }
  return result;
}
