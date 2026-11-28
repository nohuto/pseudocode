/*
 * XREFs of AlepFreeCloneConnectRedirectLayerData @ 0x1C01437B0
 * Callers:
 *     AlepCleanupModifiedConnectRedirectLayerData @ 0x1C01430B8 (AlepCleanupModifiedConnectRedirectLayerData.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AlepFreeCloneConnectRedirectLayerData(__int64 a1, unsigned __int64 *a2)
{
  volatile signed __int32 *v2; // r9
  signed __int32 v3; // eax
  bool v4; // zf
  unsigned __int64 result; // rax
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(volatile signed __int32 **)(a1 + 272);
  v7 = (void *)a1;
  v6 = v2;
  *a2 = (unsigned __int64)v2 & -(__int64)(*((_QWORD *)v2 + 34) != 0LL);
  v3 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 316), 0xFFFFFFFF);
  v4 = v3 == 1;
  result = (unsigned int)(v3 - 1);
  if ( v4 )
  {
    if ( _InterlockedExchangeAdd(v6 + 79, 0xFFFFFFFF) == 1 )
      WfpPoolFree((void **)&v6);
    return WfpPoolFree(&v7);
  }
  return result;
}
