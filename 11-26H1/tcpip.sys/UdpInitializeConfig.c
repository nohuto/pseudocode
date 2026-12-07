/*
 * XREFs of UdpInitializeConfig
 * Callers:
 *     UdpInitializeAf
 * Callees:
 *     UdpOffloadSetUro
 *     UdpUpdateGlobalParameters
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  ULONG MaximumProcessorCount; // eax
  PVOID Pool2; // rax
  __int16 v5; // cx
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+50h] [rbp-18h]
  __int16 v11; // [rsp+70h] [rbp+8h] BYREF
  __int16 v12; // [rsp+78h] [rbp+10h] BYREF

  v12 = 0;
  v11 = 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int64)MaximumProcessorCount << 7, 'NpdU');
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v12 = *(_WORD *)(a1 + 24);
  v5 = v12;
  *(_WORD *)(a1 + 136) = 0;
  UdpOffloadSetUro(v5, 1);
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  v11 = -1;
  LODWORD(v8) = 2;
  LODWORD(v7) = 2;
  if ( (int)NsiGetAllParameters(0LL, qword_140235608, 0LL, (__int64)&v12, v7, (__int64)&v11, v8, 0LL, v9, 0LL, v10) >= 0 )
  {
    UdpUpdateGlobalParameters(a1, &v11, v6);
  }
  return 0LL;
}
