/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180112AD4
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x180112C50 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800610C4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180061D10 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x180113280 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        wil::details_abi::FeatureStateData *this,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  DirectUI *v6; // rdi
  _BYTE *v7; // rbx
  _BYTE *v8; // rsi
  _QWORD *v9; // r14
  void *v10; // rdx
  bool v11; // bl
  void *v12; // rdx
  unsigned __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  void *v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v17; // [rsp+48h] [rbp-B8h]
  _QWORD *v18; // [rsp+50h] [rbp-B0h]
  DirectUI *v19; // [rsp+58h] [rbp-A8h]
  RTL_SRWLOCK *v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v22[8]; // [rsp+170h] [rbp+70h] BYREF

  memset_0(v21, 0, sizeof(v21));
  v6 = 0LL;
  v7 = v21;
  v8 = v21;
  v16 = v21;
  v9 = v22;
  v17 = v21;
  v18 = v22;
  v19 = 0LL;
  v14 = 0LL;
  if ( wil::details_abi::SerializedFailure::Serialize(a3, &v14, v21, 0x100uLL) )
    goto LABEL_5;
  if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v16, v14) )
  {
    v7 = v16;
    v9 = v18;
    if ( wil::details_abi::SerializedFailure::Serialize(a3, &v14, v16, (char *)v18 - (_BYTE *)v16) )
    {
      v6 = v19;
      v8 = v17;
LABEL_5:
      if ( &v7[v14] <= (_BYTE *)v9 )
        v8 = &v7[v14];
      wil::AcquireSRWLockExclusive(v20, (RTL_SRWLOCK *)this);
      v15 = a2;
      v11 = wil::details_abi::RawUsageIndex::RecordUsage((DirectUI **)this + 17, &v15, 4uLL, v7, v8 - v7, 1u);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v20);
      if ( v6 )
        DirectUI::HFree(v6, v12);
      return v11;
    }
  }
  if ( v19 )
    DirectUI::HFree(v19, v10);
  return 0;
}
