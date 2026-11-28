/*
 * XREFs of ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x180206868
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801AF968 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1801B01A0 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x180206ADC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$_Optional_destruct_base@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x18023A7CC (--1-$_Optional_destruct_base@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P_ea_18023A7CC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$?4V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@?$optional@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1805A6D6C (--$-4V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-Relea.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
        __int64 a1,
        WCHAR *a2,
        int a3,
        unsigned __int16 *a4,
        __int64 a5,
        _QWORD *a6,
        unsigned __int16 *a7)
{
  __int64 v9; // rsi
  unsigned int v10; // ebx
  int *v11; // rax
  int v12; // r12d
  int i; // ebp
  char *Ptr; // rsi
  unsigned __int16 *v15; // r15
  __int64 v16; // rax
  __int64 v17; // rax
  RTL_SRWLOCK *v20; // [rsp+28h] [rbp-60h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h]
  _BYTE v22[16]; // [rsp+38h] [rbp-50h] BYREF

  v9 = a1;
  v21 = a1;
  *a6 = 0LL;
  *a4 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
    && a7 )
  {
    StringCchCopyW(a4, 0x104uLL, a7);
  }
  v10 = 1;
  v22[8] = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockShared(&v20, (RTL_SRWLOCK *)(v9 + 840));
    std::optional<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>::operator=<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,0>(
      v22,
      &v20);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
  }
  v11 = *(int **)(v9 + 832);
  if ( v11 )
  {
    v12 = *v11;
    for ( i = 0; i < v12; v9 = v21 )
    {
      if ( *a6 )
        break;
      Ptr = (char *)DPA_GetPtr(*(HDPA *)(v9 + 832), i);
      v15 = (unsigned __int16 *)(Ptr + 520);
      if ( (unsigned int)PathIsEqualOrSubFolder(Ptr + 520, a2) )
      {
        if ( (unsigned int)PathIsEqualOrSubFolder(a2, Ptr) )
        {
          v16 = *((_QWORD *)Ptr + 130);
          *a6 = v16;
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 48));
          StringCchCopyW(a4, 0x104uLL, v15);
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
            ++*((_DWORD *)Ptr + 262);
        }
        else
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
            && !*a4
            && !GetVolumePathNameW(a2, a4, 0x104u)
            && ResultFromKnownLastError() < 0
            || StrCmpIW(a4, v15) )
          {
            goto LABEL_22;
          }
          v17 = *((_QWORD *)Ptr + 130);
          *a6 = v17;
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 48));
          if ( a3 == 1
            && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
          {
            StringCchCopyW((unsigned __int16 *)Ptr, 0x104uLL, a2);
          }
        }
        v10 = 0;
      }
LABEL_22:
      ++i;
    }
  }
  std::_Optional_destruct_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,0>::~_Optional_destruct_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,0>(v22);
  if ( !*a4 && !GetVolumePathNameW(a2, a4, 0x104u) )
    return (unsigned int)ResultFromKnownLastError();
  return v10;
}
