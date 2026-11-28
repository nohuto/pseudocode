/*
 * XREFs of SegLibPvtDeferredChecksumIpv4HeaderNetBuffer @ 0x1401C47E4
 * Callers:
 *     SegLibDeferredChecksumPacket @ 0x1400728E0 (SegLibDeferredChecksumPacket.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     SegLibPvtDeferredChecksumMdlChain @ 0x140072AE4 (SegLibPvtDeferredChecksumMdlChain.c)
 *     SegLibPvtReduceMdlChain @ 0x14011DCDC (SegLibPvtReduceMdlChain.c)
 */

__int64 __fastcall SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v8; // r8
  unsigned int v9; // edx
  __int64 result; // rax
  unsigned int v11; // r9d
  struct _MDL *v12; // r8
  __int64 v13; // [rsp+28h] [rbp-30h]
  struct _MDL *v14; // [rsp+68h] [rbp+10h] BYREF
  int v15; // [rsp+70h] [rbp+18h] BYREF

  v14 = *(struct _MDL **)(a2 + 8);
  v6 = a3;
  v15 = a3 + *(_DWORD *)(a2 + 16);
  SegLibPvtReduceMdlChain((__int64 **)&v14, (unsigned int *)&v15);
  LOBYTE(v8) = 1;
  BLFlushBatchOpContextEx(a1, 0, v8);
  v9 = 4 * (*(_BYTE *)a4 & 0xF);
  if ( v6 + v9 > *(_DWORD *)(a2 + 24) )
    return 2147483653LL;
  v11 = v15;
  v12 = v14;
  *(_WORD *)(a4 + 10) = 0;
  result = SegLibPvtDeferredChecksumMdlChain(a1, 0, v12, v11, v9, v13, (__int16 *)(a4 + 10));
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
