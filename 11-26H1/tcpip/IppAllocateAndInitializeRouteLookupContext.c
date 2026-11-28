/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext @ 0x140082BF0
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140082C9C (IppEvaluateSortInformationEx.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 IppAllocateAndInitializeRouteLookupContext()
{
  __int64 Pool2; // rax
  __int64 v1; // r8
  __int64 v2; // rcx
  _QWORD *v3; // rax

  Pool2 = ExAllocatePool2(64LL, 1320LL, 1735290953LL);
  v2 = Pool2;
  if ( Pool2 )
  {
    *(_BYTE *)(Pool2 + 20) |= 4u;
    *(_DWORD *)(Pool2 + 16) = -1;
    *(_WORD *)Pool2 = -1;
    v3 = (_QWORD *)(Pool2 + 24);
    *(_QWORD *)(v2 + 32) = v3;
    *v3 = v3;
    return v2;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"route lookup context (IPNG)");
    return 0LL;
  }
}
