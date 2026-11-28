/*
 * XREFs of ?ConvertPropertyIfNullable@CProperty@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004E9F8
 * Callers:
 *     ?ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECE8 (-ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 *     ?_Xran@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEBAXXZ @ 0x18004D980 (-_Xran@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E3D0 (-AddValue@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

bool __fastcall Microsoft::Diagnostics::CProperty::ConvertPropertyIfNullable(Microsoft::Diagnostics::CProperty *this)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbp
  __int64 i; // rdi
  __int64 v9; // rax
  _QWORD *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 j; // rdi
  bool result; // al
  void *v16[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_DWORD *)this )
    return 0;
  if ( !*((_DWORD *)this + 1) )
    return 0;
  if ( *((_QWORD *)this + 4) == *((_QWORD *)this + 5) )
    return 0;
  v2 = (_QWORD *)*((_QWORD *)this + 4);
  if ( (v2[1] - *v2) / 48LL != 2 || (unsigned int)std::wstring::compare((_QWORD *)*v2, L"HasValue") )
    return 0;
  v3 = (_QWORD *)*v2;
  v4 = (v2[1] - *v2) / 48LL;
  if ( !v4 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
  v5 = v3[4];
  if ( *(_DWORD *)v5 || *(_DWORD *)(v5 + 4) || *(_QWORD *)(v5 + 8) == *(_QWORD *)(v5 + 16) )
    return 0;
  if ( v4 <= 1 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
  if ( (unsigned int)std::wstring::compare(v3 + 6, L"Value") )
    return 0;
  if ( (unsigned __int64)((v2[1] - *v2) / 48LL) <= 1 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
  v6 = *(_QWORD *)(*v2 + 80LL);
  if ( *(_DWORD *)v6 || *(_DWORD *)(v6 + 4) || *(_QWORD *)(v6 + 8) == *(_QWORD *)(v6 + 16) )
    return 0;
  *(_QWORD *)this = 0LL;
  v7 = *((_QWORD *)this + 2);
  for ( i = *((_QWORD *)this + 1); i != v7; i += 40LL )
  {
    if ( *(_QWORD *)(i + 24) >= 8uLL )
      operator delete(*(void **)i);
    *(_QWORD *)(i + 24) = 7LL;
    *(_QWORD *)(i + 16) = 0LL;
    *(_WORD *)i = 0;
  }
  *((_QWORD *)this + 2) = *((_QWORD *)this + 1);
  if ( !((v2[1] - *v2) / 48LL) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
  v9 = *(_QWORD *)(*v2 + 32LL);
  v10 = *(_QWORD **)(v9 + 8);
  if ( !((*(_QWORD *)(v9 + 16) - (_QWORD)v10) / 40LL) )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
  if ( (unsigned int)std::wstring::compare(v10, L"0") )
  {
    if ( (unsigned __int64)((v2[1] - *v2) / 48LL) <= 1 )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
    v11 = *(_QWORD *)(*v2 + 80LL);
    v12 = *(_QWORD *)(v11 + 8);
    if ( !((*(_QWORD *)(v11 + 16) - v12) / 40) )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
    v16[3] = (void *)7;
    v16[2] = 0LL;
    LOWORD(v16[0]) = 0;
    std::wstring::assign(v16, (void **)v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::CProperty::AddValue((__int64)this, (__int64)v16, *(_DWORD *)(v12 + 32));
  }
  v13 = *((_QWORD *)this + 5);
  for ( j = *((_QWORD *)this + 4); j != v13; j += 24LL )
    std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy(j);
  result = 1;
  *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
  return result;
}
