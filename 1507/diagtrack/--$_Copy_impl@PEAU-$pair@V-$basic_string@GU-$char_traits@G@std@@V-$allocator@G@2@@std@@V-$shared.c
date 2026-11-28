/*
 * XREFs of ??$_Copy_impl@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@0@PEAU10@00@Z @ 0x180050964
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180050534 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

void **__fastcall std::_Copy_impl<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *,std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>> *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  void **v3; // rdi
  __int64 *v5; // rsi
  __int64 v6; // rbx
  void **v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int128 v13; // [rsp+20h] [rbp-18h] BYREF

  v3 = (void **)a3;
  if ( a1 != a2 )
  {
    v5 = (__int64 *)(a3 + 40);
    v6 = (__int64)a1 - a3;
    do
    {
      v7 = (void **)((char *)v5 + v6 - 40);
      if ( v3 != v7 )
        std::wstring::assign(v3, v7, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v8 = *(__int64 *)((char *)v5 + v6);
      v9 = *(__int64 *)((char *)v5 + v6 - 8);
      v13 = 0LL;
      if ( v8 )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v13, v9, v8);
      v10 = *v5;
      v11 = v13;
      *v5 = *((_QWORD *)&v13 + 1);
      *(_QWORD *)&v13 = *(v5 - 1);
      *((_QWORD *)&v13 + 1) = v10;
      *(v5 - 1) = v11;
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v13);
      v5 += 6;
      v3 += 6;
    }
    while ( (__int64 *)((char *)v5 + v6 - 40) != a2 );
  }
  return v3;
}
