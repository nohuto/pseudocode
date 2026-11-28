/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x140270C10
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x140268668 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpPoolAllocQualified @ 0x1401337A4 (WfpPoolAllocQualified.c)
 *     IPSecIsOperationAesGcm @ 0x14027E210 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  int IsOperationAesGcm; // eax
  ULONG dwFlags; // ecx
  UCHAR *v9; // r8
  ULONG v10; // r10d
  ULONG cbSecret; // edx
  NTSTATUS v12; // eax
  __int64 v13; // rcx
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1);
  v15 = 0LL;
  phKey = 0LL;
  v3 = *((_DWORD *)&unk_14022C640 + 12 * v1 + 10);
  v4 = (void *)*((_QWORD *)&unk_14022C640 + 6 * v1 + 4);
  v5 = WfpPoolAllocQualified(v3, 64LL, 1332038473LL, &v15);
  v6 = v5;
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, (int)"IPSecCreateKeyObject", 1293);
LABEL_7:
    WfpReportErrorIPSec(v6, (int)"IPSecSetupCryptoInfoOnSAConfInfo", 987);
    return v6;
  }
  *(_QWORD *)(a1 + 32) = v15;
  IsOperationAesGcm = IPSecIsOperationAesGcm(0LL, a1);
  cbSecret = v10 - 4;
  if ( !IsOperationAesGcm )
    cbSecret = v10;
  v12 = BCryptGenerateSymmetricKey(v4, &phKey, v9, v3, *(PUCHAR *)(a1 + 16), cbSecret, dwFlags);
  if ( !v12 )
  {
    *(_QWORD *)(a1 + 40) = phKey;
    return v6;
  }
  v6 = WfpReportSysErrorAsNtStatus(v13, (int)"BCryptGenerateSymmetricKey", v12);
  if ( v6 )
    goto LABEL_7;
  return v6;
}
