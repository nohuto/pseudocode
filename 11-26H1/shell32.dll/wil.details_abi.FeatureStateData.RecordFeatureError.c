/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _OWORD *v6; // rdi
  _OWORD *v7; // rbx
  _QWORD *v8; // r14
  char v9; // bl
  void *v11; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD *v12; // [rsp+38h] [rbp-C8h]
  _QWORD *v13; // [rsp+40h] [rbp-C0h]
  void *v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v17[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v18[8]; // [rsp+160h] [rbp+60h] BYREF

  memset_0(v17, 0, sizeof(v17));
  v6 = v17;
  v14 = 0LL;
  v7 = v17;
  v11 = v17;
  v8 = v18;
  v12 = v17;
  v13 = v18;
  v15 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v15, v17, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v11, v15)
      || (v6 = v11, v8 = v13, !wil::details_abi::SerializedFailure::Serialize(a3, &v15, v11, (char *)v13 - (_BYTE *)v11)) )
    {
      v9 = 0;
      goto LABEL_9;
    }
    v7 = v12;
  }
  if ( (_QWORD *)((char *)v6 + v15) <= v8 )
  {
    v7 = (_OWORD *)((char *)v6 + v15);
  }
  v12 = v7;
  AcquireSRWLockExclusive(SRWLock);
  v16 = a2;
  v9 = wil::details_abi::RawUsageIndex::RecordUsage(
         (wil::details_abi::RawUsageIndex *)&SRWLock[17],
         &v16,
         4uLL,
         v6,
         (char *)v7 - (char *)v6,
         1u);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
LABEL_9:
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v14, 0LL);
  return v9;
}
