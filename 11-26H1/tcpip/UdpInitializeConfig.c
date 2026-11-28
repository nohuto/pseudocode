/*
 * XREFs of UdpInitializeConfig @ 0x14016B388
 * Callers:
 *     UdpInitializeAf @ 0x14016D5C0 (UdpInitializeAf.c)
 * Callees:
 *     UdpUpdateGlobalParameters @ 0x14016B5E4 (UdpUpdateGlobalParameters.c)
 *     UdpOffloadSetUro @ 0x14016B978 (UdpOffloadSetUro.c)
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int16 v7; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+10h] BYREF

  v8 = 0;
  v7 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(64LL, (unsigned __int64)MaximumProcessorCount << 7, 1315988565LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  LOBYTE(v4) = 1;
  v8 = *(_WORD *)(a1 + 24);
  v6 = v8;
  *(_WORD *)(a1 + 136) = 0;
  UdpOffloadSetUro(v6, v4);
  v7 = -1;
  if ( (int)NsiGetAllParameters(0LL, qword_140235608, 0LL, &v8, 2, &v7, 2, 0LL, 0, 0LL, 0) >= 0 )
    UdpUpdateGlobalParameters(a1, &v7);
  return 0LL;
}
