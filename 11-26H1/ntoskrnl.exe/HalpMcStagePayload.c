/*
 * XREFs of HalpMcStagePayload
 * Callers:
 *     HalpMcStaging
 *     HalpMcStagingHypervisor
 * Callees:
 *     HalMapIoSpace
 *     HalpMcStagingIssueLoadVerify
 *     HalpUnmapVirtualAddress
 */

void __fastcall HalpMcStagePayload(LARGE_INTEGER a1)
{
  _DWORD *v1; // rax
  _DWORD *v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v1 = HalMapIoSpace(a1, 0x1000uLL, MmNonCached);
  v2 = v1;
  if ( v1 )
  {
    *v1 |= 1u;
    _InterlockedOr(v3, 0);
    while ( (int)HalpMcStagingIssueLoadVerify(v2, &v4) >= 0 && v4 != -1 )
    {
      ;
    }
    HalpUnmapVirtualAddress((unsigned __int64)v2, 1u, 0);
  }
}
