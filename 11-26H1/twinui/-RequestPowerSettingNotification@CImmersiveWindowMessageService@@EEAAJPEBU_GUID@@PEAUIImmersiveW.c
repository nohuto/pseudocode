/*
 * XREFs of ?RequestPowerSettingNotification@CImmersiveWindowMessageService@@EEAAJPEBU_GUID@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800B0EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x180027278 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UPowerSettingRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x1800BD464 (-_EnsureCapacity@-$CTSimpleArray@UPowerSettingRegistration@CImmersiveWindowMessageService@@$0PPP.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowMessageService::RequestPowerSettingNotification(
        HANDLE *this,
        const struct _GUID *a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  int v9; // r15d
  int v10; // r14d
  HPOWERNOTIFY v11; // rax
  char *v12; // rdx
  __m256i *v13; // rdx
  __m256i v15; // [rsp+40h] [rbp-38h] OVERLAPPED

  v8 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 7) & -(__int64)(this != (HANDLE *)104));
  v9 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  v10 = (*((__int64 (__fastcall **)(HANDLE *, __int64, struct IImmersiveWindowMessageNotification *, unsigned int *))*this
         + 3))(
          this,
          536LL,
          a3,
          a4);
  if ( v10 >= 0 )
  {
    v11 = RegisterPowerSettingNotification(this[18], a2, 0);
    if ( v11 )
    {
      v15.m256i_i32[0] = *a4;
      *(struct _GUID *)((char *)v15.m256i_i64 + 4) = *a2;
      v15.m256i_i64[3] = (__int64)v11;
      v12 = (char *)this[28];
      if ( v12 != this[30]
        || (int)CTSimpleArray<CImmersiveWindowMessageService::PowerSettingRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::PowerSettingRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::PowerSettingRegistration>>::_EnsureCapacity(
                  this + 27,
                  v12 + 1) >= 0 )
      {
        this[28] = (char *)this[28] + 1;
        v13 = (__m256i *)((char *)this[27] + 32 * (_QWORD)this[28] - 32);
        if ( v13 )
          *v13 = v15;
      }
    }
  }
  if ( v9 >= 0 )
    LeaveCriticalSection(v8);
  return (unsigned int)v10;
}
