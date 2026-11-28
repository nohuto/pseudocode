/*
 * XREFs of IppPendPacket @ 0x1C009E4AC
 * Callers:
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     IppStrongPendPacket @ 0x1C0161A64 (IppStrongPendPacket.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppReferencePath @ 0x1C009E600 (IppReferencePath.c)
 */

__int64 __fastcall IppPendPacket(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int128 *v6; // rax
  __int128 v7; // xmm0
  char v8; // al
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 177) & 1) == 0 )
  {
    result = FsbAllocate(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 192) + 120LL) + 18080LL));
    v3 = result;
    if ( !result )
      return result;
    v4 = result;
    v5 = 2LL;
    v6 = (__int128 *)v1;
    do
    {
      v7 = *v6;
      v6 += 8;
      *(_OWORD *)v4 = v7;
      v4 += 128LL;
      *(_OWORD *)(v4 - 112) = *(v6 - 7);
      *(_OWORD *)(v4 - 96) = *(v6 - 6);
      *(_OWORD *)(v4 - 80) = *(v6 - 5);
      *(_OWORD *)(v4 - 64) = *(v6 - 4);
      *(_OWORD *)(v4 - 48) = *(v6 - 3);
      *(_OWORD *)(v4 - 32) = *(v6 - 2);
      *(_OWORD *)(v4 - 16) = *(v6 - 1);
      --v5;
    }
    while ( v5 );
    *(_OWORD *)v4 = *v6;
    *(_OWORD *)(v4 + 16) = v6[1];
    *(_OWORD *)(v4 + 32) = v6[2];
    *(_OWORD *)(v4 + 48) = v6[3];
    *(_QWORD *)(v4 + 64) = *((_QWORD *)v6 + 8);
    if ( *(_QWORD *)(v1 + 240) == v1 + 224 )
      *(_QWORD *)(v3 + 240) = v3 + 224;
    *(_BYTE *)(v3 + 177) |= 1u;
    v1 = v3;
    *(_QWORD *)v3 = 0LL;
  }
  v8 = *(_BYTE *)(v1 + 176);
  if ( (v8 & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(v1 + 216);
    if ( !v12 || (v8 & 0x40) != 0 )
      goto LABEL_12;
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    goto LABEL_26;
  }
  v9 = *(_QWORD *)(v1 + 200);
  if ( v9 )
  {
    if ( (v8 & 0x20) == 0 )
    {
      IppReferencePath(v9);
      *(_BYTE *)(v1 + 176) |= 0x20u;
    }
    goto LABEL_12;
  }
  v11 = *(_QWORD *)(v1 + 216);
  if ( v11 && (v8 & 0x40) == 0 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 32), 1);
LABEL_26:
    *(_BYTE *)(v1 + 176) |= 0x40u;
  }
LABEL_12:
  v10 = *(_QWORD *)(v1 + 208);
  if ( v10 && *(char *)(v1 + 176) >= 0 )
  {
    if ( *(_DWORD *)v10 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 32), 1);
    }
    else if ( *(_DWORD *)v10 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 4));
    }
    *(_BYTE *)(v1 + 176) |= 0x80u;
  }
  return v1;
}
