/*
 * XREFs of ViSwap
 * Callers:
 *     VfBuildScatterGatherList
 *     VfFlushAdapterBuffers
 *     VfGetScatterGatherList
 *     VfMapTransfer
 * Callees:
 *     ViFindMappedRegisterInFile
 *     ViGetMapRegisterFile
 *     ViGetMdlBufferSa
 */

__int64 __fastcall ViSwap(__int64 *a1, ULONG_PTR *a2, _QWORD *a3)
{
  __int64 MapRegisterFile; // rbx
  ULONG_PTR *v7; // r8
  __int64 MdlBufferSa; // rdx
  __int16 v9; // dx
  unsigned int v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0;
  MapRegisterFile = ViGetMapRegisterFile(*a1);
  if ( !MapRegisterFile )
  {
    return 0LL;
  }
  MdlBufferSa = ViGetMdlBufferSa(*a2, *v7);
  if ( !MdlBufferSa || !ViFindMappedRegisterInFile(MapRegisterFile, MdlBufferSa, &v11) )
  {
    return 0LL;
  }
  *a2 = *(_QWORD *)(MapRegisterFile + 56);
  *a3 = *(_QWORD *)(*(_QWORD *)(MapRegisterFile + 56) + 32LL)
      + *(unsigned int *)(*(_QWORD *)(MapRegisterFile + 56) + 44LL)
      + ((v11 << 12) | (unsigned __int64)(v9 & 0xFFF));
  *a1 = *(_QWORD *)(MapRegisterFile + 48);
  return 1LL;
}
