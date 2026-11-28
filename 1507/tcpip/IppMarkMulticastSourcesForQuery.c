/*
 * XREFs of IppMarkMulticastSourcesForQuery @ 0x1C01680F8
 * Callers:
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C00568B8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     IppFindLocalMulticastSource @ 0x1C0167FC4 (IppFindLocalMulticastSource.c)
 */

__int64 __fastcall IppMarkMulticastSourcesForQuery(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // r15
  unsigned int v4; // ebp
  unsigned int v7; // eax
  _QWORD *v8; // r13
  unsigned int v9; // r14d
  const void *v10; // r12
  _QWORD *LocalMulticastSource; // rbx
  _QWORD *PoolWithTagPriority; // rax
  _QWORD *v13; // rax
  __int64 v15; // [rsp+60h] [rbp+8h]
  unsigned int Size; // [rsp+68h] [rbp+10h]
  __int64 v17; // [rsp+70h] [rbp+18h]

  v17 = a3;
  v3 = 0;
  v4 = 0;
  v15 = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL);
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL);
  Size = v7;
  if ( a2 )
  {
    v8 = (_QWORD *)(a1 + 104);
    v9 = 0;
    while ( 1 )
    {
      v10 = (const void *)(a3 + v9);
      LocalMulticastSource = IppFindLocalMulticastSource(v8, v10, v7);
      if ( !LocalMulticastSource )
      {
        if ( !*(_DWORD *)(a1 + 120) )
          goto LABEL_11;
        if ( *(_DWORD *)(a1 + 132) > 0x3E8u )
          return 3221225626LL;
        PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                (POOL_TYPE)512,
                                *(unsigned __int16 *)(v15 + 58),
                                0x676E7049u,
                                LowPoolPriority);
        LocalMulticastSource = PoolWithTagPriority;
        if ( !PoolWithTagPriority )
          return 3221225626LL;
        memset(PoolWithTagPriority, 0, *(unsigned __int16 *)(v15 + 58));
        memmove(LocalMulticastSource + 4, v10, Size);
        v13 = (_QWORD *)v8[1];
        *LocalMulticastSource = v8;
        LocalMulticastSource[1] = v13;
        if ( (_QWORD *)*v13 != v8 )
          __fastfail(3u);
        *v13 = LocalMulticastSource;
        v8[1] = LocalMulticastSource;
      }
      v3 = 1;
      if ( !*((_BYTE *)LocalMulticastSource + 28) )
      {
        *((_BYTE *)LocalMulticastSource + 28) = 1;
        ++*(_DWORD *)(a1 + 132);
      }
LABEL_11:
      v7 = Size;
      ++v4;
      v9 += Size;
      if ( v4 >= a2 )
      {
        if ( !v3 )
          break;
        return 0LL;
      }
      a3 = v17;
    }
  }
  if ( !a2 )
    return 0LL;
  return 3221225473LL;
}
