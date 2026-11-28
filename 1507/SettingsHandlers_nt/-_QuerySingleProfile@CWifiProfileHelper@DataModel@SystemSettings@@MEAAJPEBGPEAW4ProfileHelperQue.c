/*
 * XREFs of ?_QuerySingleProfile@CWifiProfileHelper@DataModel@SystemSettings@@MEAAJPEBGPEAW4ProfileHelperQueryStatus@23@@Z @ 0x180095330
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 *     ?InternalClose@?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900E0 (-InternalClose@-$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@.c)
 *     ?_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4ProfileHelperQueryStatus@23@@Z @ 0x1800949D8 (-_ProfileAccessCheck@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@PEBGKPEAW4.c)
 *     WPP_SF_sSd @ 0x180099A4C (WPP_SF_sSd.c)
 *     WPP_SF_s_guid_Sd @ 0x180099CFC (WPP_SF_s_guid_Sd.c)
 *     WPP_SF_sqSq @ 0x180099F38 (WPP_SF_sqSq.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWifiProfileHelper::_QuerySingleProfile(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        enum SystemSettings::DataModel::ProfileHelperQueryStatus *a3)
{
  RTL_SRWLOCK *v5; // r12
  RTL_SRWLOCK *Value; // rbx
  signed int v7; // eax
  signed int v8; // edi
  PVOID *v9; // rcx
  unsigned int v10; // edx
  __int64 v11; // rdx
  int v12; // r14d
  struct _GUID *Ptr; // r15
  struct _GUID *v14; // r12
  int v15; // eax
  PVOID *v16; // r8
  unsigned int v17; // edx
  __int64 v18; // rsi
  int LastError; // eax
  char v21[8]; // [rsp+28h] [rbp-69h]
  enum SystemSettings::DataModel::ProfileHelperQueryStatus *v22; // [rsp+30h] [rbp-61h]
  int v23; // [rsp+48h] [rbp-49h] BYREF
  DWORD v24; // [rsp+4Ch] [rbp-45h] BYREF
  DWORD pdwNegotiatedVersion; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 *v26; // [rsp+58h] [rbp-39h]
  void **v27; // [rsp+60h] [rbp-31h] BYREF
  HANDLE phClientHandle; // [rsp+68h] [rbp-29h] BYREF
  SystemSettings::DataModel::CWifiProfileHelper *v29; // [rsp+70h] [rbp-21h]
  int TlsValue; // [rsp+78h] [rbp-19h] BYREF
  RTL_SRWLOCK *v31[3]; // [rsp+80h] [rbp-11h] BYREF
  struct _GUID v32; // [rsp+98h] [rbp+7h] BYREF

  v31[2] = (RTL_SRWLOCK *)-2LL;
  v26 = a2;
  v5 = this;
  v29 = (SystemSettings::DataModel::CWifiProfileHelper *)this;
  Value = (RTL_SRWLOCK *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  if ( !Value )
  {
    Value = (RTL_SRWLOCK *)&TlsValue;
    TlsValue = 0;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v31[1] = Value;
  if ( Value )
    ++LODWORD(Value->Ptr);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    WPP_SF_sqSq(*((_QWORD *)WPP_GLOBAL_Control + 2), (char)v5, (__int64)a2, (char)a3);
  *(_DWORD *)a3 = 0;
  pdwNegotiatedVersion = 0;
  v27 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  phClientHandle = 0LL;
  v7 = WlanOpenHandle(2u, 0LL, &pdwNegotiatedVersion, &phClientHandle);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    v12 = 3;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(v5 + 27, v31);
    Ptr = (struct _GUID *)v5[28].Ptr;
    v14 = &Ptr[(__int64)v5[29].Ptr];
    if ( Ptr == v14 )
    {
LABEL_30:
      v16 = (PVOID *)WPP_GLOBAL_Control;
LABEL_31:
      if ( v16 != &WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 8) != 0 )
        WPP_SF_sSd((TRACEHANDLE)v16[2], (__int64)v26, v12);
      *(_DWORD *)a3 = v12;
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(v31);
      v9 = (PVOID *)WPP_GLOBAL_Control;
      v5 = (RTL_SRWLOCK *)v29;
      goto LABEL_35;
    }
    while ( 1 )
    {
      v32 = *Ptr;
      v15 = SystemSettings::DataModel::CWifiProfileHelper::_ProfileAccessCheck(
              v29,
              phClientHandle,
              &v32,
              (const WCHAR *)v26,
              0,
              (enum SystemSettings::DataModel::ProfileHelperQueryStatus *)&v23);
      if ( v15 >= 0 )
      {
        if ( v23 == 1 )
        {
          v12 = 1;
          goto LABEL_30;
        }
        if ( v23 == 2 && v12 == 3 )
          v12 = 2;
      }
      else
      {
        v16 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_27;
        WPP_SF_s_guid_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)&v32, (__int64)v26, v15);
      }
      v16 = (PVOID *)WPP_GLOBAL_Control;
LABEL_27:
      if ( ++Ptr == v14 )
        goto LABEL_31;
    }
  }
  v9 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_41;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v10 = 5 * (LODWORD(Value->Ptr) + 1);
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    *(_DWORD *)v21 = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Fu,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v11],
      *(_QWORD *)v21);
    v9 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_35:
  if ( v9 != &WPP_GLOBAL_Control && *((char *)v9 + 28) < 0 )
  {
    v17 = 5 * LODWORD(Value->Ptr);
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v22) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v9[2],
      0x52u,
      &WPP_7e270e540b70192176858806ac391d41_Traceguids,
      &asc_1802DA530[v18],
      v5,
      v22);
  }
LABEL_41:
  v27 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  if ( phClientHandle )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::InternalClose((__int64)&v27) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    phClientHandle = 0LL;
  }
  if ( Value )
    --LODWORD(Value->Ptr);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  return (unsigned int)v8;
}
