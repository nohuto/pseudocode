/*
 * XREFs of ?ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECE8
 * Callers:
 *     ?ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECE8 (-ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@@Z @ 0x180075E18 (-SerializeTriggerToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_str.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18001834C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x180019F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAXXZ @ 0x180028B88 (-_Tidy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_.c)
 *     ?_Xran@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEBAXXZ @ 0x18004D980 (-_Xran@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@IEAAX_K@Z @ 0x18004DA38 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shar.c)
 *     ?ConvertPropertyIfNullable@CProperty@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18004E9F8 (-ConvertPropertyIfNullable@CProperty@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004ECE8 (-ConvertStructureArrayToDictionaryAndDeleteNullables@CProperty@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ConvertStructureArrayToDictionaryWork@CProperty@Diagnostics@Microsoft@@AEAAXXZ @ 0x18004F074 (-ConvertStructureArrayToDictionaryWork@CProperty@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180050534 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$shared_ptr@.c)
 *     atexit @ 0x1800DD654 (atexit.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CProperty::ConvertStructureArrayToDictionaryAndDeleteNullables(
        Microsoft::Diagnostics::CProperty *this)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdi
  _QWORD *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  _QWORD *v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 *i; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 *v15; // rdx
  unsigned __int64 v16; // rax
  __int64 v17; // r9
  void **v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  void *v22[2]; // [rsp+28h] [rbp-18h] BYREF
  void *v23; // [rsp+38h] [rbp-8h]
  unsigned __int64 v24; // [rsp+60h] [rbp+20h]
  __int64 v25; // [rsp+68h] [rbp+28h]

  if ( *(_DWORD *)this && *((_DWORD *)this + 1) )
  {
    v2 = (__int64 *)*((_QWORD *)this + 4);
    v3 = (__int64 *)*((_QWORD *)this + 5);
    while ( v2 != v3 )
    {
      if ( (v2[1] - *v2) / 48 == 2 && !(unsigned int)std::wstring::compare((_QWORD *)*v2, L"Key") )
      {
        v4 = (_QWORD *)*v2;
        v5 = (v2[1] - *v2) / 48;
        if ( !v5 )
          std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
        v6 = v4[4];
        if ( !*(_DWORD *)v6 && !*(_DWORD *)(v6 + 4) && *(_QWORD *)(v4[4] + 8LL) != *(_QWORD *)(v6 + 16) )
        {
          if ( v5 <= 1 )
            std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
          if ( !(unsigned int)std::wstring::compare(v4 + 6, L"Value") )
          {
            v7 = (_QWORD *)*v2;
            if ( (unsigned __int64)((v2[1] - *v2) / 48) <= 1 )
              std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
            v8 = v7[10];
            if ( !*(_DWORD *)v8 && !*(_DWORD *)(v8 + 4) && *(_QWORD *)(v7[10] + 8LL) != *(_QWORD *)(v8 + 16) )
            {
              Microsoft::Diagnostics::CProperty::ConvertStructureArrayToDictionaryWork(this);
              return;
            }
          }
        }
      }
      v2 += 3;
    }
  }
  if ( *((_DWORD *)this + 1) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 4);
    for ( i = (__int64 *)*((_QWORD *)this + 5); v9 != i; v9 += 3 )
    {
      *(_OWORD *)v22 = 0LL;
      v23 = 0LL;
      v11 = *v9;
      v25 = v9[1];
      if ( *v9 != v25 )
      {
        do
        {
          if ( !Microsoft::Diagnostics::CProperty::ConvertPropertyIfNullable(*(Microsoft::Diagnostics::CProperty **)(v11 + 32))
            || *(_QWORD *)(*(_QWORD *)(v11 + 32) + 8LL) != *(_QWORD *)(*(_QWORD *)(v11 + 32) + 16LL) )
          {
            v12 = *(_QWORD *)(v11 + 32);
            if ( *(_DWORD *)v12 )
              goto LABEL_38;
            if ( *(_DWORD *)(v12 + 4) )
              goto LABEL_38;
            v13 = *(_QWORD *)(v12 + 16);
            if ( *(_QWORD *)(v12 + 8) == v13 )
              goto LABEL_38;
            v14 = *(_QWORD *)(v12 + 8);
            if ( !((v13 - v14) / 40) )
              std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
            if ( *(_DWORD *)(v14 + 32) != 6 )
              goto LABEL_38;
            if ( (dword_180144B80 & 1) == 0 )
            {
              dword_180144B80 |= 1u;
              qword_180144BA0 = 7LL;
              qword_180144B98 = 0LL;
              LOWORD(qword_180144B88) = 0;
              std::wstring::assign((void **)&qword_180144B88, (char *)L".Count", 6uLL);
              atexit(Microsoft::Diagnostics::CProperty::IsPropertyArrayCount_::_5_::_dynamic_atexit_destructor_for__k_arrayCountPropertyNameSuffix__);
            }
            v24 = *(_QWORD *)(v11 + 16);
            if ( v24 <= qword_180144B98 )
              goto LABEL_38;
            v15 = &qword_180144B88;
            if ( (unsigned __int64)qword_180144BA0 >= 8 )
              v15 = (__int64 *)qword_180144B88;
            v16 = std::wstring::rfind((char *)v11, v15, v14, qword_180144B98);
            if ( v16 != v24 - v17 )
            {
LABEL_38:
              v18 = (void **)v22[1];
              if ( v22[1] == v23 )
              {
                std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Reserve(v22);
                v18 = (void **)v22[1];
              }
              if ( v18 )
              {
                v18[3] = (void *)7;
                v18[2] = 0LL;
                *(_WORD *)v18 = 0;
                std::wstring::assign(v18, (void **)v11, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
                v19 = (char *)v22[1] + 32;
                *((_QWORD *)v22[1] + 4) = 0LL;
                v19[1] = 0LL;
                v20 = *(_QWORD *)(v11 + 40);
                v21 = *(_QWORD *)(v11 + 32);
                if ( v20 )
                  _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
                std::_Ptr_base<CHttpRequest>::_Reset0(v19, v21, v20);
                v18 = (void **)v22[1];
              }
              v22[1] = v18 + 6;
              Microsoft::Diagnostics::CProperty::ConvertStructureArrayToDictionaryAndDeleteNullables(*(Microsoft::Diagnostics::CProperty **)(v11 + 32));
            }
          }
          v11 += 48LL;
        }
        while ( v11 != v25 );
      }
      std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::operator=(v9, v22);
      std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Tidy((__int64)v22);
    }
  }
}
