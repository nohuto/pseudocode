/*
 * XREFs of WfpAleCopyPeerTargetName
 * Callers:
 *     IPsecPopulateAleDiscardState
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleExtractPeerNameFromFilter
 *     WfpAlepSetPeerTarget
 * Callees:
 *     _guard_dispatch_icall
 *     WfpAleFreePeerTargetName
 *     WfpAlepCopyByteBlob
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64),
        const void **a2,
        const void **a3,
        char a4,
        char a5,
        PVOID **a6)
{
  PVOID *v10; // rax
  __int64 v11; // rcx
  PVOID *v12; // rdi
  __int64 v13; // rbx

  v10 = (PVOID *)a1(64LL, 32LL, 1414556737LL);
  v12 = v10;
  if ( v10 )
  {
    v13 = 0LL;
    *(_OWORD *)v10 = 0LL;
    *((_OWORD *)v10 + 1) = 0LL;
    if ( (!*(_DWORD *)a2 || (v13 = WfpAlepCopyByteBlob(a1, a2, a4, a5, (__int64)v10)) == 0)
      && (!*(_DWORD *)a3 || (v13 = WfpAlepCopyByteBlob(a1, a3, a4, a5, (__int64)(v12 + 2))) == 0) )
    {
      *a6 = v12;
      return v13;
    }
  }
  else
  {
    v13 = WfpReportSysErrorAsNtStatus(v11, "peerInfoAllocate", -1073741801);
    if ( !v13 )
    {
      goto LABEL_3;
    }
  }
  WfpAleFreePeerTargetName(v12);
LABEL_3:
  if ( v13 )
  {
    WfpReportError(v13, "WfpAleCopyPeerTargetName");
  }
  return v13;
}
