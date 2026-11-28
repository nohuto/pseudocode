/*
 * XREFs of ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18045C46C
 * Callers:
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x1801FDA44 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_180214F50.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x180230658 (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     atexit @ 0x1802AADEC (atexit.c)
 *     _Init_thread_footer @ 0x1802AB02C (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1802AB094 (_Init_thread_header.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_ @ 0x18045BB0C (std--_Tree_std--_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_.c)
 *     std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_ @ 0x18045BB9C (std--_Tree_std--_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--__ea_18045BB9C.c)
 *     std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const_&_ @ 0x18045BBD4 (std--map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_std--allocator_std--.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall ShouldAllowUntrustedPreviewsForHandler(struct _GUID *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  bool v4; // al
  __int64 v5; // rbx
  char v6; // bl
  __int64 v7; // rcx
  _QWORD *v9; // rax
  _QWORD v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  unsigned int v12; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v13[80]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v14[264]; // [rsp+A0h] [rbp-60h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  if ( dword_18072BE58 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_18072BE58);
    if ( dword_18072BE58 == -1 )
    {
      v9 = operator new(0x30uLL);
      *v9 = v9;
      v9[1] = v9;
      v9[2] = v9;
      *((_WORD *)v9 + 12) = 257;
      qword_18072BE60 = (__int64)v9;
      atexit(ShouldAllowUntrustedPreviewsForHandler_::_2_::_dynamic_atexit_destructor_for__cache__);
      Init_thread_footer(&dword_18072BE58);
    }
  }
  AcquireSRWLockShared(&stru_180729BD0);
  std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_(
    v2,
    v10,
    a1);
  v4 = std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_(
         v3,
         v11,
         a1);
  v5 = qword_18072BE60;
  if ( v4 )
    v5 = v11;
  if ( v5 == qword_18072BE60 )
  {
    v6 = 0;
    ReleaseSRWLockShared(&stru_180729BD0);
    memset_0(v13, 0, 0x4EuLL);
    if ( (int)SHStringFromGUIDW(a1, v13, 39LL) >= 0 )
    {
      memset_0(v14, 0, 0x208uLL);
      if ( (int)StringCchPrintfW(v14, 0x104uLL, L"%ws%ws", L"CLSID\\", v13) >= 0 )
      {
        v12 = 0;
        SHRegGetDWORDWithDefault(HKEY_CLASSES_ROOT, v14, L"AutomaticallyPreviewUntrustedFiles", 0, &v12);
        v6 = v12 == 1;
      }
    }
    AcquireSRWLockExclusive(&stru_180729BD0);
    *(_BYTE *)(*(_QWORD *)std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const___(
                            v7,
                            (__int64)v10,
                            a1)
             + 44LL) = v6;
    ReleaseSRWLockExclusive(&stru_180729BD0);
  }
  else
  {
    v6 = *(_BYTE *)(v5 + 44);
    ReleaseSRWLockShared(&stru_180729BD0);
  }
  return v6;
}
