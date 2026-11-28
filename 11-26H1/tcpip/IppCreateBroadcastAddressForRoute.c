/*
 * XREFs of IppCreateBroadcastAddressForRoute @ 0x14011EFB8
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 * Callees:
 *     IppFindOrCreateLocalAddress @ 0x140097C60 (IppFindOrCreateLocalAddress.c)
 *     IppMorphNeighborAtDpc @ 0x14011F178 (IppMorphNeighborAtDpc.c)
 *     IppDereferenceLocalBroadcastAddress @ 0x14011F22C (IppDereferenceLocalBroadcastAddress.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCreateBroadcastAddressForRoute(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  char *v4; // rdi
  __int64 v5; // rbx
  int v7; // ebx
  __int64 v8; // r11
  int v9; // r9d
  __int64 v10; // r10
  __int64 v11; // r8
  char v12; // cl
  char v13; // al
  char v14; // dl
  char v15; // al
  int v16; // ebx
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF
  __int64 v18; // [rsp+78h] [rbp-8h] BYREF
  unsigned __int8 v19; // [rsp+A0h] [rbp+20h] BYREF
  int v20; // [rsp+A8h] [rbp+28h] BYREF

  v3 = *(_QWORD *)(a3 + 160) == 0LL;
  v4 = *(char **)(a3 + 56);
  v5 = *(_QWORD *)(*(_QWORD *)v4 + 40LL);
  v18 = 0LL;
  v20 = 0;
  v17 = 0LL;
  v19 = 0;
  if ( !v3 )
    return 0LL;
  if ( *(_WORD *)(*(_QWORD *)(v5 + 16) + 4LL) != 2 )
    return 0LL;
  (*(void (__fastcall **)(__int64, __int64, __int64 *, unsigned __int8 *, _QWORD, _QWORD))(v5 + 192))(
    a1,
    a2,
    &v17,
    &v19,
    0LL,
    0LL);
  if ( !v19
    || v19 == 8 * *(unsigned __int16 *)(*(_QWORD *)(v5 + 16) + 6LL)
    || (*(unsigned int (__fastcall **)(__int64))(v5 + 176))(v17) == 3 )
  {
    return 0LL;
  }
  v7 = v4[393];
  v8 = v17;
  v9 = v19 & 7;
  v10 = v19 >> 3;
  v11 = 0LL;
  do
  {
    if ( (unsigned int)v11 < (unsigned int)v10 )
      v12 = *(_BYTE *)(v8 + v11);
    else
      v12 = ((v7 >> 31) & 1) - 1;
    *((_BYTE *)&v20 + v11) = v12;
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < 4 );
  if ( v9 )
  {
    v13 = *(_BYTE *)(v10 + v8);
    v14 = -1 << (8 - v9);
    if ( (v7 & 0x80u) != 0 )
      v15 = v14 & v13;
    else
      v15 = ~v14 | v13;
    *((_BYTE *)&v20 + v10) = v15;
  }
  v16 = IppFindOrCreateLocalAddress(
          *(_QWORD *)(*(_QWORD *)v4 + 40LL),
          &v20,
          4u,
          (__int64)v4,
          17,
          -1,
          -1,
          8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 16LL) + 6LL),
          0,
          0LL,
          1,
          0LL,
          (__int64 **)&v18);
  if ( v16 >= 0 )
    IppDereferenceLocalBroadcastAddress(v18);
  IppMorphNeighborAtDpc(v4, &v20, 4LL);
  return (unsigned int)v16;
}
