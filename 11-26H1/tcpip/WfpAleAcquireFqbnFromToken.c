/*
 * XREFs of WfpAleAcquireFqbnFromToken @ 0x140264AC4
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x140014B60 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleFree @ 0x1401032D0 (WfpAleFree.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall WfpAleAcquireFqbnFromToken(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  void *v6; // rbx
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF
  void *v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v11 = 0;
  v12 = 0LL;
  if ( !(unsigned __int8)SeSecurityAttributePresent(a1, &AleFqbnAttributeName) )
    return v3;
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)fqbnAttributesLookasideList, &v12);
  if ( !v3 )
  {
    v6 = v12;
    memset(v12, 0, 0x400uLL);
    v8 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v6, 1024, &v11);
    if ( v8 >= 0 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_6;
    }
    if ( v8 != -1073741789 )
    {
      *(_DWORD *)(a2 + 28) |= 2u;
      goto LABEL_20;
    }
    PplFreeToLookasideList((__int64)fqbnAttributesLookasideList, v6);
    v3 = WfpPoolAllocNonPaged(v11, 0x71466C41u, (__int64 *)&v12);
    if ( !v3 )
    {
      v6 = v12;
      v9 = SeQuerySecurityAttributesToken(a1, &AleFqbnAttributeName, 1LL, v12, v11, &v11);
      if ( v9 )
      {
        v8 = v9;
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
        v10 = WfpReportSysErrorAsNtStatus(v7, (int)"WfpAleAcquireFqbnFromToken", -1073741823);
LABEL_21:
        v3 = v10;
LABEL_9:
        if ( !v3 )
          return v3;
        goto LABEL_10;
      }
      WfpAleFree((*(_DWORD *)(a2 + 28) & 2) != 0, (__int64)fqbnAttributesLookasideList, v6);
      v8 = -1073739509;
      *(_QWORD *)(a2 + 144) = 0LL;
LABEL_20:
      v10 = WfpReportSysErrorAsNtStatus(v7, (int)"SeQuerySecurityAttributesToken", v8);
      goto LABEL_21;
    }
  }
  v6 = v12;
LABEL_10:
  if ( v6 )
    WfpAleFree((*(_DWORD *)(a2 + 28) & 2) != 0, (__int64)fqbnAttributesLookasideList, v6);
  return v3;
}
