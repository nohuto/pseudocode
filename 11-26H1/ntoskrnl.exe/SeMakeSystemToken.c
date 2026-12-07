/*
 * XREFs of SeMakeSystemToken
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlpTimeFieldsToTime
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlSetSaclSecurityDescriptor
 *     SepCreateToken
 *     SeSetMandatoryPolicyToken
 */

__int64 SeMakeSystemToken()
{
  PSID v0; // r13
  PSID v1; // rbx
  unsigned __int8 v2; // cl
  unsigned __int8 v3; // dl
  int v4; // r12d
  ULONG v5; // edi
  ACL *Pool2; // rax
  ACL *v7; // r14
  ULONG v9; // edi
  ACL *v10; // rax
  ACL *v11; // rsi
  ACL *v12; // rcx
  PVOID v13; // rax
  void *v14; // r15
  PSID v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdx
  int AceType; // [rsp+20h] [rbp-100h]
  ACCESS_MASK AccessMask; // [rsp+28h] [rbp-F8h]
  unsigned __int8 v20; // [rsp+A0h] [rbp-80h]
  unsigned __int8 v21; // [rsp+A1h] [rbp-7Fh]
  unsigned __int8 v22; // [rsp+A2h] [rbp-7Eh]
  int v23; // [rsp+A4h] [rbp-7Ch] BYREF
  int v24[2]; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v26[2]; // [rsp+B8h] [rbp-68h] BYREF
  int v27[4]; // [rsp+C8h] [rbp-58h] BYREF
  __m256i v28; // [rsp+D8h] [rbp-48h] BYREF
  __m128i si128; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v30; // [rsp+110h] [rbp-10h] BYREF
  int v31; // [rsp+118h] [rbp-8h]
  LUID v32; // [rsp+11Ch] [rbp-4h]
  int v33; // [rsp+124h] [rbp+4h]
  __int64 v34; // [rsp+128h] [rbp+8h]
  int v35; // [rsp+130h] [rbp+10h]
  LUID v36; // [rsp+134h] [rbp+14h]
  int v37; // [rsp+13Ch] [rbp+1Ch]
  LUID v38; // [rsp+140h] [rbp+20h]
  int v39; // [rsp+148h] [rbp+28h]
  LUID v40; // [rsp+14Ch] [rbp+2Ch]
  int v41; // [rsp+154h] [rbp+34h]
  LUID v42; // [rsp+158h] [rbp+38h]
  int v43; // [rsp+160h] [rbp+40h]
  LUID v44; // [rsp+164h] [rbp+44h]
  int v45; // [rsp+16Ch] [rbp+4Ch]
  LUID v46; // [rsp+170h] [rbp+50h]
  int v47; // [rsp+178h] [rbp+58h]
  LUID v48; // [rsp+17Ch] [rbp+5Ch]
  int v49; // [rsp+184h] [rbp+64h]
  __int64 v50; // [rsp+188h] [rbp+68h]
  int v51; // [rsp+190h] [rbp+70h]
  LUID v52; // [rsp+194h] [rbp+74h]
  int v53; // [rsp+19Ch] [rbp+7Ch]
  LUID v54; // [rsp+1A0h] [rbp+80h]
  int v55; // [rsp+1A8h] [rbp+88h]
  __int64 v56; // [rsp+1ACh] [rbp+8Ch]
  int v57; // [rsp+1B4h] [rbp+94h]
  LUID v58; // [rsp+1B8h] [rbp+98h]
  int v59; // [rsp+1C0h] [rbp+A0h]
  LUID v60; // [rsp+1C4h] [rbp+A4h]
  int v61; // [rsp+1CCh] [rbp+ACh]
  LUID v62; // [rsp+1D0h] [rbp+B0h]
  int v63; // [rsp+1D8h] [rbp+B8h]
  LUID v64; // [rsp+1DCh] [rbp+BCh]
  int v65; // [rsp+1E4h] [rbp+C4h]
  LUID v66; // [rsp+1E8h] [rbp+C8h]
  int v67; // [rsp+1F0h] [rbp+D0h]
  LUID v68; // [rsp+1F4h] [rbp+D4h]
  int v69; // [rsp+1FCh] [rbp+DCh]
  __int64 v70; // [rsp+200h] [rbp+E0h]
  int v71; // [rsp+208h] [rbp+E8h]
  __int64 v72; // [rsp+20Ch] [rbp+ECh]
  int v73; // [rsp+214h] [rbp+F4h]
  __int64 v74; // [rsp+218h] [rbp+F8h]
  int v75; // [rsp+220h] [rbp+100h]
  LUID v76; // [rsp+224h] [rbp+104h]
  int v77; // [rsp+22Ch] [rbp+10Ch]
  __int64 v78; // [rsp+230h] [rbp+110h]
  int v79; // [rsp+238h] [rbp+118h]
  __int64 v80; // [rsp+23Ch] [rbp+11Ch]
  int v81; // [rsp+244h] [rbp+124h]
  __int64 v82; // [rsp+248h] [rbp+128h]
  int v83; // [rsp+250h] [rbp+130h]
  LUID v84; // [rsp+254h] [rbp+134h]
  int v85; // [rsp+25Ch] [rbp+13Ch]
  __int64 v86; // [rsp+260h] [rbp+140h]
  int v87; // [rsp+268h] [rbp+148h]
  LUID v88; // [rsp+26Ch] [rbp+14Ch]
  int v89; // [rsp+274h] [rbp+154h]
  __int64 v90; // [rsp+278h] [rbp+158h]
  int v91; // [rsp+280h] [rbp+160h]
  _SID_AND_ATTRIBUTES v92; // [rsp+290h] [rbp+170h] BYREF
  PSID v93; // [rsp+2A0h] [rbp+180h]
  int v94; // [rsp+2A8h] [rbp+188h]
  __int64 v95; // [rsp+2B0h] [rbp+190h]
  int v96; // [rsp+2B8h] [rbp+198h]
  __int64 v97; // [rsp+2C0h] [rbp+1A0h]
  int v98; // [rsp+2C8h] [rbp+1A8h]

  v23 = 1;
  memset(&v28, 0, 28);
  *(_OWORD *)v26 = 0LL;
  *(_QWORD *)v24 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v25 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  RtlpTimeFieldsToTime(si128.m128i_i16, &v25);
  v0 = SeAliasAdminsSid;
  v1 = SeLocalSystemSid;
  v97 = SeSystemMandatorySid;
  v95 = SeAuthenticatedUsersSid;
  v26[0] = (__int64)SeLocalSystemSid;
  LODWORD(v26[1]) = 0;
  v92.Sid = SeAliasAdminsSid;
  v93 = SeWorldSid;
  v92.Attributes = 14;
  v94 = 7;
  v96 = 7;
  v98 = 96;
  v2 = *(_BYTE *)(SeAuthenticatedUsersSid + 1);
  v3 = *((_BYTE *)SeWorldSid + 1);
  v4 = *((unsigned __int8 *)SeAliasAdminsSid + 1);
  v20 = *(_BYTE *)(SeSystemMandatorySid + 1);
  v30 = (__int64)SeTcbPrivilege;
  v32 = SeCreateTokenPrivilege;
  v34 = SeTakeOwnershipPrivilege;
  v36 = SeCreatePagefilePrivilege;
  v38 = SeLockMemoryPrivilege;
  v40 = SeAssignPrimaryTokenPrivilege;
  v42 = SeIncreaseQuotaPrivilege;
  v44 = SeIncreaseBasePriorityPrivilege;
  v46 = SeCreatePermanentPrivilege;
  v48 = SeDebugPrivilege;
  v50 = SeAuditPrivilege;
  v52 = SeSecurityPrivilege;
  v54 = SeSystemEnvironmentPrivilege;
  v21 = v2;
  v56 = SeChangeNotifyPrivilege;
  v22 = v3;
  v31 = 3;
  v33 = 0;
  v35 = 0;
  v37 = 3;
  v39 = 3;
  v41 = 0;
  v43 = 0;
  v45 = 3;
  v47 = 3;
  v49 = 3;
  v51 = 3;
  v53 = 0;
  v55 = 0;
  v57 = 3;
  v58 = SeBackupPrivilege;
  v60 = SeRestorePrivilege;
  v62 = SeShutdownPrivilege;
  v64 = SeLoadDriverPrivilege;
  v66 = SeProfileSingleProcessPrivilege;
  v68 = SeSystemtimePrivilege;
  v70 = SeUndockPrivilege;
  v72 = SeManageVolumePrivilege;
  v74 = SeImpersonatePrivilege;
  v76 = SeCreateGlobalPrivilege;
  v78 = SeTrustedCredManAccessPrivilege;
  v80 = SeRelabelPrivilege;
  v82 = SeIncreaseWorkingSetPrivilege;
  v84 = SeTimeZonePrivilege;
  v86 = SeCreateSymbolicLinkPrivilege;
  v88 = SeSystemProfilePrivilege;
  v67 = 3;
  v75 = 3;
  v77 = 3;
  v83 = 3;
  v85 = 3;
  v87 = 3;
  v89 = 3;
  v91 = 3;
  v90 = SeDelegateSessionUserImpersonatePrivilege;
  v59 = 0;
  v61 = 0;
  v63 = 0;
  v65 = 0;
  v69 = 0;
  v71 = 0;
  v73 = 0;
  v79 = 0;
  v81 = 0;
  v5 = 4 * *((unsigned __int8 *)SeLocalSystemSid + 1) + 24;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v5, 'cAeS');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  RtlCreateAcl(Pool2, v5, 2u);
  v9 = 4 * *((unsigned __int8 *)SeProcTrustWinTcbSid + 1) + 24;
  v10 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'cAeS');
  v11 = v10;
  if ( !v10 )
  {
    v12 = v7;
LABEL_5:
    ExFreePoolWithTag(v12, 0);
    return 0LL;
  }
  RtlCreateAcl(v10, v9, 2u);
  RtlAddAccessAllowedAce(v7, 2u, 0xF01FFu, SeLocalSystemSid);
  RtlAddProcessTrustLabelAce(v11, 2u, 0, SeProcTrustWinTcbSid, 0x14u, 0x20018u);
  v13 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'dSeS');
  v14 = v13;
  if ( !v13 )
  {
    ExFreePoolWithTag(v7, 0);
    v12 = v11;
    goto LABEL_5;
  }
  RtlCreateSecurityDescriptor(v13, 1u);
  RtlSetDaclSecurityDescriptor(v14, 1u, v7, 0);
  RtlSetSaclSecurityDescriptor(v14, 1u, v11, 0);
  v15 = SeAliasAdminsSid;
  RtlSetOwnerSecurityDescriptor(v14, SeAliasAdminsSid, 0);
  RtlSetGroupSecurityDescriptor(v14, v15, 0);
  v27[0] = 48;
  *(_QWORD *)&v27[2] = 0LL;
  v28.m256i_i32[2] = 0;
  v28.m256i_i64[0] = 0LL;
  *(_OWORD *)&v28.m256i_u64[2] = (unsigned __int64)v14;
  v16 = (4 * v20 + 11) & 0xFFFFFFFC;
  v17 = (4 * v21 + 11) & 0xFFFFFFFC;
  SepCreateToken(
    (HANDLE *)v24,
    v17,
    v16,
    v27,
    AceType,
    AccessMask,
    (__int64)&SeSystemAuthenticationId,
    &v25,
    (_SID_AND_ATTRIBUTES *)v26,
    4u,
    &v92,
    v17 + ((4 * v22 + 11) & 0xFFFFFFFC) + ((4 * v4 + 11) & 0xFFFFFFFC) + v16 + 16,
    0x1Fu,
    (__int64)&v30,
    v0,
    v1,
    SeSystemDefaultDacl);
  SeSetMandatoryPolicyToken(*(__int64 *)v24, &v23);
  ExFreePoolWithTag(v7, 0);
  ExFreePoolWithTag(v11, 0);
  ExFreePoolWithTag(v14, 0);
  return *(_QWORD *)v24;
}
