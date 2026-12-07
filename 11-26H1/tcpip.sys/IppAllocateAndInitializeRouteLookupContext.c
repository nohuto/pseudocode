/*
 * XREFs of IppAllocateAndInitializeRouteLookupContext
 * Callers:
 *     IppEvaluateSortInformationEx
 *     IppIpsFindNextHopWithRestrictions
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

char *IppAllocateAndInitializeRouteLookupContext()
{
  char *Pool2; // rax
  __int64 v1; // r8
  char *v2; // rcx
  _QWORD *v3; // rax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x528uLL, 'gnpI');
  v2 = Pool2;
  if ( Pool2 )
  {
    Pool2[20] |= 4u;
    *((_DWORD *)Pool2 + 4) = -1;
    *(_WORD *)Pool2 = -1;
    v3 = Pool2 + 24;
    *((_QWORD *)v2 + 4) = v3;
    *v3 = v3;
    return v2;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"route lookup context (IPNG)");
    }
    return 0LL;
  }
}
