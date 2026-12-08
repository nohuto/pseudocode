/*
 * XREFs of SegLibPvtDeferredChecksumIpv4HeaderNetBuffer
 * Callers:
 *     SegLibDeferredChecksumPacket
 * Callees:
 *     BLFlushBatchOpContextEx
 *     SegLibPvtDeferredChecksumMdlChain
 *     SegLibPvtReduceMdlChain
 */

__int64 __fastcall SegLibPvtDeferredChecksumIpv4HeaderNetBuffer(
        __int64 a1,
        _NET_BUFFER *a2,
        unsigned __int16 a3,
        __int64 a4)
{
  int v6; // ebx
  __int64 v8; // r8
  unsigned int v9; // edx
  __int64 result; // rax
  unsigned int v11; // r9d
  _MDL *v12; // r8
  __int64 v13; // [rsp+28h] [rbp-30h]
  MDL *CurrentMdl; // [rsp+68h] [rbp+10h] BYREF
  ULONG v15; // [rsp+70h] [rbp+18h] BYREF

  CurrentMdl = a2->CurrentMdl;
  v6 = a3;
  v15 = a3 + a2->CurrentMdlOffset;
  SegLibPvtReduceMdlChain((__int64 **)&CurrentMdl, &v15);
  LOBYTE(v8) = 1;
  BLFlushBatchOpContextEx(a1, 0, v8);
  v9 = 4 * (*(_BYTE *)a4 & 0xF);
  if ( v6 + v9 > a2->DataLength )
  {
    return 2147483653LL;
  }
  v11 = v15;
  v12 = CurrentMdl;
  *(_WORD *)(a4 + 10) = 0;
  result = SegLibPvtDeferredChecksumMdlChain(a1, 0, v12, v11, v9, v13, (__int16 *)(a4 + 10));
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
