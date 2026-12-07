/*
 * XREFs of WfpAleAcquireFqbnFromToken
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken
 * Callees:
 *     memset
 *     PplFreeToLookasideList
 *     WfpAleFree
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *v6; // rbx
  __int64 v7; // rcx
  int SecurityAttributesToken; // r8d
  int v9; // eax
  __int64 v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+20h] [rbp-28h]
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp+18h] BYREF
  void *v14; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v14 = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, (__int64)&AleFqbnAttributeName) )
  {
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)fqbnAttributesLookasideList, &v14);
  if ( !v3 )
  {
    v6 = v14;
    memset(v14, 0, 0x400uLL);
    LODWORD(v11) = 1024;
    SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                a1,
                                (__int64)&AleFqbnAttributeName,
                                1LL,
                                (__int64)v6,
                                v11,
                                (__int64)&NumberOfBytes);
    if ( SecurityAttributesToken >= 0 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_6;
    }
    if ( SecurityAttributesToken != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_20;
    }
    PplFreeToLookasideList((__int64)fqbnAttributesLookasideList, v6);
    v3 = WfpPoolAllocNonPaged((unsigned int)NumberOfBytes, 'qFlA', &v14);
    if ( !v3 )
    {
      v6 = v14;
      LODWORD(v12) = NumberOfBytes;
      v9 = SeQuerySecurityAttributesToken(
             a1,
             (__int64)&AleFqbnAttributeName,
             1LL,
             (__int64)v14,
             v12,
             (__int64)&NumberOfBytes);
      if ( v9 )
      {
        SecurityAttributesToken = v9;
        goto LABEL_20;
      }
LABEL_6:
      if ( *((_DWORD *)v6 + 1) )
      {
        if ( *(_WORD *)(*((_QWORD *)v6 + 1) + 16LL) == 4 )
        {
          *(_QWORD *)(a2 + 144) = v6;
          goto LABEL_9;
        }
        v10 = WfpReportSysErrorAsNtStatus(v7, "WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_21:
        v3 = v10;
LABEL_9:
        if ( !v3 )
        {
          return v3;
        }
        goto LABEL_10;
      }
      WfpAleFree((*(_DWORD *)(a2 + 28) & 2) != 0, (__int64)fqbnAttributesLookasideList, v6);
      SecurityAttributesToken = -1073739509;
      *(_QWORD *)(a2 + 144) = 0LL;
LABEL_20:
      v10 = WfpReportSysErrorAsNtStatus(v7, "SeQuerySecurityAttributesToken", SecurityAttributesToken);
      goto LABEL_21;
    }
  }
  v6 = v14;
LABEL_10:
  if ( v6 )
  {
    WfpAleFree((*(_DWORD *)(a2 + 28) & 2) != 0, (__int64)fqbnAttributesLookasideList, v6);
  }
  return v3;
}
