/*
 * XREFs of WfpGetMD5HashBytes @ 0x1C0176038
 * Callers:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C0171CF0 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 */

__int64 __fastcall WfpGetMD5HashBytes(ULONG a1, UCHAR *a2, void *a3, ULONG *a4, UCHAR **a5)
{
  UCHAR **v5; // r12
  UCHAR *v9; // rsi
  NTSTATUS Property; // eax
  __int64 v11; // rcx
  const char *v12; // rdx
  int v13; // r8d
  __int64 v14; // rbx
  __int64 v15; // rax
  UCHAR *v16; // rdi
  __int64 v17; // rax
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  const char *v20; // rdx
  ULONG v21; // eax
  UCHAR pbOutput[4]; // [rsp+40h] [rbp-20h] BYREF
  ULONG pcbResult; // [rsp+44h] [rbp-1Ch] BYREF
  PUCHAR v25; // [rsp+48h] [rbp-18h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+50h] [rbp-10h] BYREF
  PUCHAR pbHashObject; // [rsp+58h] [rbp-8h] BYREF
  ULONG v29; // [rsp+B8h] [rbp+58h] BYREF

  v5 = a5;
  *a4 = 0;
  phHash = 0LL;
  *(_DWORD *)pbOutput = 0;
  pbHashObject = 0LL;
  v29 = 0;
  v9 = 0LL;
  v25 = 0LL;
  pcbResult = 0;
  *v5 = 0LL;
  Property = BCryptGetProperty(a3, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property )
  {
    v12 = "BCryptGetProperty(L\"ObjectLength\")";
LABEL_3:
    v13 = Property;
LABEL_4:
    v14 = WfpReportSysErrorAsNtStatus(v11, (int)v12, v13);
    goto LABEL_22;
  }
  WfpPoolAllocNonPaged(*(unsigned int *)pbOutput, 0x70707746u, &pbHashObject);
  v9 = pbHashObject;
  if ( !pbHashObject )
    goto LABEL_6;
  Property = BCryptGetProperty(a3, L"HashDigestLength", (PUCHAR)&v29, 4u, &pcbResult, 0);
  if ( Property )
  {
    v12 = "BCryptGetProperty(L\"HashDigestLength\")";
    goto LABEL_3;
  }
  v15 = WfpPoolAllocNonPaged(v29, 0x70707746u, &v25);
  v16 = v25;
  v14 = v15;
  if ( !v25 )
  {
LABEL_6:
    v13 = -1073741801;
    v12 = "WfpMemAlloc";
    goto LABEL_4;
  }
  v17 = -1LL;
  do
    ++v17;
  while ( pbSecret[v17] );
  v18 = BCryptCreateHash(a3, &phHash, v9, *(ULONG *)pbOutput, (PUCHAR)"SecurityRealmPolicyHmacKey", v17, 0);
  if ( v18 )
  {
    v20 = "BCryptCreateHash";
LABEL_14:
    v14 = WfpReportSysErrorAsNtStatus(v19, (int)v20, v18);
    goto LABEL_20;
  }
  v18 = BCryptHashData(phHash, a2, a1, 0);
  if ( v18 )
  {
    v20 = "BCryptHashData";
    goto LABEL_14;
  }
  v18 = BCryptFinishHash(phHash, v16, v29, 0);
  if ( v18 )
  {
    v20 = "BCryptFinishHash";
    goto LABEL_14;
  }
  v21 = v29;
  *v5 = v16;
  v16 = 0LL;
  v29 = 0;
  v25 = 0LL;
  *a4 = v21;
LABEL_20:
  if ( v16 )
    WfpNamedPoolFree(0x70707746u, (PVOID *)&v25);
LABEL_22:
  if ( phHash )
    BCryptDestroyHash(phHash);
  if ( v9 )
  {
    memset(v9, 0, *(unsigned int *)pbOutput);
    WfpNamedPoolFree(0x70707746u, (PVOID *)&pbHashObject);
  }
  if ( v14 )
    WfpReportError(v14, (int)"WfpGetMD5HashBytes");
  return v14;
}
