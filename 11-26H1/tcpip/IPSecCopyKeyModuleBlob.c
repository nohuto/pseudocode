/*
 * XREFs of IPSecCopyKeyModuleBlob @ 0x14027DD00
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027D9F4 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027DB54 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecReleaseOwnerShipKeyModuleBlob @ 0x140275774 (IPSecReleaseOwnerShipKeyModuleBlob.c)
 */

__int64 __fastcall IPSecCopyKeyModuleBlob(void **a1, PVOID **a2)
{
  __int64 v2; // rbx
  PVOID *v6; // rsi
  PVOID *v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  if ( *a2 )
    IPSecReleaseOwnerShipKeyModuleBlob(a2);
  if ( a1 )
  {
    if ( *(_DWORD *)a1 )
    {
      if ( *(_DWORD *)a1 > 0x400u )
        goto LABEL_14;
    }
    else if ( !*((_DWORD *)a1 + 4) )
    {
      return v2;
    }
    if ( *((_DWORD *)a1 + 4) <= 0x400u )
    {
      v2 = WfpPoolAllocNonPaged(32LL, 0x626D6B49u, (__int64 *)&v7);
      if ( !v2 )
      {
        v6 = v7;
        *(_OWORD *)v7 = 0LL;
        *((_OWORD *)v6 + 1) = 0LL;
        v2 = WfpBufferCopy(a1[1], *(unsigned int *)a1, 0x626D6B49u, v6 + 1);
        if ( !v2 )
        {
          *(_DWORD *)v6 = *(_DWORD *)a1;
          v2 = WfpBufferCopy(a1[3], *((unsigned int *)a1 + 4), 0x626D6B49u, v6 + 3);
          if ( !v2 )
          {
            *((_DWORD *)v6 + 4) = *((_DWORD *)a1 + 4);
            *a2 = v6;
            return v2;
          }
        }
      }
      goto LABEL_15;
    }
LABEL_14:
    v2 = WfpReportSysErrorAsNtStatus(1024LL, (int)"IPSecCopyKeyModuleBlob", -2147483643);
    if ( !v2 )
      return v2;
LABEL_15:
    IPSecReleaseOwnerShipKeyModuleBlob(&v7);
    WfpReportErrorIPSec(v2, (int)"IPSecCopyKeyModuleBlob", 276);
  }
  return v2;
}
