/*
 * XREFs of KdCopyDataBlock
 * Callers:
 *     IoFillTriageDumpBuffer
 *     IopInitializeInMemoryDumpData
 *     KdDecodeDataBlock
 *     KeCapturePersistentThreadState
 * Callees:
 *     <none>
 */

char *__fastcall KdCopyDataBlock(__int64 a1)
{
  char *v1; // r8
  int v3; // r10d
  __int64 v4; // rdx
  char *result; // rax
  __int64 v6; // rax
  __int128 v7; // xmm1

  v1 = (char *)&KdDebuggerDataBlock;
  if ( KdpDataBlockEncoded )
  {
    v3 = 117;
    do
    {
      v4 = KiWaitNever ^ *(_QWORD *)v1;
      v1 += 8;
      result = &KdpDataBlockEncoded;
      *(_QWORD *)a1 = KiWaitAlways ^ _byteswap_uint64((unsigned __int64)&KdpDataBlockEncoded ^ __ROL8__(v4, KiWaitNever));
      a1 += 8LL;
      --v3;
    }
    while ( v3 );
  }
  else
  {
    v6 = 7LL;
    do
    {
      *(_OWORD *)a1 = *(_OWORD *)v1;
      *(_OWORD *)(a1 + 16) = *((_OWORD *)v1 + 1);
      *(_OWORD *)(a1 + 32) = *((_OWORD *)v1 + 2);
      *(_OWORD *)(a1 + 48) = *((_OWORD *)v1 + 3);
      *(_OWORD *)(a1 + 64) = *((_OWORD *)v1 + 4);
      *(_OWORD *)(a1 + 80) = *((_OWORD *)v1 + 5);
      *(_OWORD *)(a1 + 96) = *((_OWORD *)v1 + 6);
      v7 = *((_OWORD *)v1 + 7);
      v1 += 128;
      *(_OWORD *)(a1 + 112) = v7;
      a1 += 128LL;
      --v6;
    }
    while ( v6 );
    *(_OWORD *)a1 = *(_OWORD *)v1;
    *(_OWORD *)(a1 + 16) = *((_OWORD *)v1 + 1);
    result = (char *)*((_QWORD *)v1 + 4);
    *(_QWORD *)(a1 + 32) = result;
  }
  return result;
}
