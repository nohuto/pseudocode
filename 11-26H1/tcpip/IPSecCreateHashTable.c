/*
 * XREFs of IPSecCreateHashTable @ 0x14026DB7C
 * Callers:
 *     IPSecInitializeNsConnectionModule @ 0x14026CD08 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x14026DFF0 (IPSecInitializeSaStoreModule.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecDestroyHashTable @ 0x14026DC04 (IPSecDestroyHashTable.c)
 */

__int64 __fastcall IPSecCreateHashTable(int a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v11[7]; // [rsp+20h] [rbp-38h] BYREF

  v11[0] = 0LL;
  v8 = WfpPoolAllocNonPaged(24LL, 0x74687449u, v11);
  if ( v8 )
  {
    IPSecDestroyHashTable(v11);
    WfpReportErrorIPSec(v8, (int)"IPSecCreateHashTable", 147);
  }
  else
  {
    v9 = v11[0];
    *(_DWORD *)v11[0] = a1;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = a3;
    *a4 = v9;
  }
  return v8;
}
