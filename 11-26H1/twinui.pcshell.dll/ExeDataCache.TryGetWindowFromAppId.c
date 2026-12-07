/*
 * XREFs of ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callers:
 *     ?GetDisplayName@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetWindowTitle@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0ExeData@@QEAA@AEBU0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ExeData@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ExeDataCache::TryGetWindowFromAppId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  const wchar_t *v7; // r8
  const wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-29h] BYREF
  RTL_SRWLOCK *v12; // [rsp+28h] [rbp-21h] BYREF
  __int64 v13; // [rsp+30h] [rbp-19h]
  _BYTE v14[40]; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v15[4]; // [rsp+60h] [rbp+17h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, (RTL_SRWLOCK *)a1);
  v6 = **(_QWORD **)(a1 + 8);
  v11 = v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    v13 = *(_QWORD *)(v6 + 32);
    ExeData::ExeData((ExeData *)v14, (__int64 **)(v6 + 40));
    v7 = (const wchar_t *)v15;
    if ( v15[3] > 7uLL )
    {
      v7 = (const wchar_t *)v15[0];
    }
    v8 = (const wchar_t *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7uLL )
    {
      v8 = *(const wchar_t **)a3;
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v8, *(_QWORD *)(a3 + 16), v7, v15[2]) )
    {
      *(_QWORD *)a2 = v13;
      *(_BYTE *)(a2 + 8) = 1;
      ExeData::~ExeData((ExeData *)v14);
      goto LABEL_11;
    }
    ExeData::~ExeData((ExeData *)v14);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(
      &v11,
      v9);
    v6 = v11;
  }
  *(_BYTE *)(a2 + 8) = 0;
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  return a2;
}
