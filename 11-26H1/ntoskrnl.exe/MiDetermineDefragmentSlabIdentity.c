/*
 * XREFs of MiDetermineDefragmentSlabIdentity
 * Callers:
 *     MiEstablishDefragSlabEntries
 * Callees:
 *     MiEnumerateSlabAllocatorsEx
 */

__int64 __fastcall MiDetermineDefragmentSlabIdentity(__int64 a1)
{
  unsigned __int8 i; // di
  unsigned int v3; // r9d
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int8 v6; // cl
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  __int64 result; // rax
  unsigned int v10; // [rsp+20h] [rbp-18h]

  if ( (*(_DWORD *)(a1 + 84) & 4) == 0 )
  {
    for ( i = 0; i <= 0x40u; ++i )
    {
      v3 = *(_DWORD *)(a1 + 68);
      v4 = *(_QWORD *)a1;
      v10 = *(_DWORD *)(a1 + 72);
      *(_BYTE *)(a1 + 88) = i;
      MiEnumerateSlabAllocatorsEx(v4, (__int64)MiCountSlabContextFreePagesByIdentity, a1, v3, v10);
    }
    *(_DWORD *)(a1 + 84) |= 4u;
  }
  v5 = *(unsigned int *)(a1 + 76);
  v6 = 0;
  *(_BYTE *)(a1 + 88) = -1;
  do
  {
    v7 = *(_QWORD *)(a1 + 8LL * v6 + 96);
    if ( v7 >= v5 )
    {
      v8 = *(unsigned __int8 *)(a1 + 88);
      if ( (_BYTE)v8 == 0xFF || *(_QWORD *)(a1 + 8 * v8 + 96) < v7 )
      {
        *(_BYTE *)(a1 + 88) = v6;
      }
    }
    ++v6;
  }
  while ( v6 <= 0x40u );
  result = *(unsigned __int8 *)(a1 + 88);
  if ( (_BYTE)result == 0xFF )
  {
    if ( *(_QWORD *)(a1 + 608) )
    {
      *(_DWORD *)(a1 + 84) |= 8u;
      *(_QWORD *)(a1 + 608) = 0LL;
      *(_BYTE *)(a1 + 88) = 64;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 8 * result + 96) = 0LL;
  }
  return result;
}
