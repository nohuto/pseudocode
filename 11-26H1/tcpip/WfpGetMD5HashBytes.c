/*
 * XREFs of WfpGetMD5HashBytes @ 0x1401A2564
 * Callers:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14019C408 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpGetMD5HashBytes(ULONG cbInput, UCHAR *a2, void *a3, _DWORD *a4, UCHAR **a5)
{
  UCHAR *v8; // rdi
  NTSTATUS Property; // eax
  __int64 v10; // rcx
  const char *v11; // rdx
  int v12; // r8d
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  UCHAR *v16; // rsi
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  const char *v19; // rdx
  int v20; // eax
  __int64 v21; // rax
  PUCHAR v23; // [rsp+40h] [rbp-31h] BYREF
  PUCHAR pbHashObject; // [rsp+48h] [rbp-29h] BYREF
  PUCHAR pbInput; // [rsp+50h] [rbp-21h]
  UCHAR v26[4]; // [rsp+58h] [rbp-19h] BYREF
  UCHAR pbOutput[4]; // [rsp+5Ch] [rbp-15h] BYREF
  BCRYPT_HASH_HANDLE phHash; // [rsp+60h] [rbp-11h] BYREF
  ULONG pcbResult; // [rsp+68h] [rbp-9h] BYREF

  pbInput = a2;
  *a4 = 0;
  phHash = 0LL;
  *(_DWORD *)pbOutput = 0;
  pbHashObject = 0LL;
  *(_DWORD *)v26 = 0;
  v23 = 0LL;
  v8 = 0LL;
  pcbResult = 0;
  *a5 = 0LL;
  Property = BCryptGetProperty(a3, L"ObjectLength", pbOutput, 4u, &pcbResult, 0);
  if ( Property )
  {
    v11 = "BCryptGetProperty(L\"ObjectLength\")";
LABEL_3:
    v12 = Property;
LABEL_4:
    v13 = WfpReportSysErrorAsNtStatus(v10, (int)v11, v12);
    goto LABEL_21;
  }
  WfpPoolAllocNonPaged(*(unsigned int *)pbOutput, 0x70707746u, (__int64 *)&pbHashObject);
  v8 = pbHashObject;
  if ( !pbHashObject )
  {
    v12 = -1073741801;
    v11 = "WfpMemAlloc";
    goto LABEL_4;
  }
  Property = BCryptGetProperty(a3, L"HashDigestLength", v26, 4u, &pcbResult, 0);
  if ( Property )
  {
    v11 = "BCryptGetProperty(L\"HashDigestLength\")";
    goto LABEL_3;
  }
  v14 = WfpPoolAllocNonPaged(*(unsigned int *)v26, 0x70707746u, (__int64 *)&v23);
  v16 = v23;
  v13 = v14;
  if ( !v23 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v15, (int)"WfpMemAlloc", -1073741801);
    goto LABEL_21;
  }
  v17 = BCryptCreateHash(a3, &phHash, v8, *(ULONG *)pbOutput, (PUCHAR)"SecurityRealmPolicyHmacKey", 0x1Au, 0);
  if ( v17 )
  {
    v19 = "BCryptCreateHash";
LABEL_13:
    v13 = WfpReportSysErrorAsNtStatus(v18, (int)v19, v17);
    goto LABEL_19;
  }
  v17 = BCryptHashData(phHash, pbInput, cbInput, 0);
  if ( v17 )
  {
    v19 = "BCryptHashData";
    goto LABEL_13;
  }
  v17 = BCryptFinishHash(phHash, v16, *(ULONG *)v26, 0);
  if ( v17 )
  {
    v19 = "BCryptFinishHash";
    goto LABEL_13;
  }
  v20 = *(_DWORD *)v26;
  *a5 = v16;
  v16 = 0LL;
  v23 = 0LL;
  *(_DWORD *)v26 = 0;
  *a4 = v20;
LABEL_19:
  if ( v16 )
    WfpNamedPoolFree(0x70707746u, (PVOID *)&v23);
LABEL_21:
  if ( phHash )
    BCryptDestroyHash(phHash);
  if ( v8 )
  {
    v21 = *(unsigned int *)pbOutput;
    if ( *(_DWORD *)pbOutput )
    {
      do
      {
        *v8++ = 0;
        --v21;
      }
      while ( v21 );
    }
    WfpNamedPoolFree(0x70707746u, (PVOID *)&pbHashObject);
  }
  if ( v13 )
    WfpReportError(v13, "WfpGetMD5HashBytes");
  return v13;
}
