/*
 * XREFs of ?count@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800B50EC
 * Callers:
 *     ?IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B2760 (-IsSatisfied@CDualPropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map@U.c)
 *     ?IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA?AW4EvaluationOutcome@23@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@@Z @ 0x1800B8C90 (-IsSatisfied@CSinglePropertyFilter@Diagnostics@Microsoft@@UEAA-AW4EvaluationOutcome@23@AEBV-$map.c)
 * Callees:
 *     ??R?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@0@Z @ 0x18001DD38 (--R-$less@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_NAEBV-$basic_.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::count(
        __int64 a1,
        _QWORD *a2)
{
  __int64 *v2; // r11
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 *v9; // rax
  __int64 *i; // rcx

  v2 = *(__int64 **)a1;
  v5 = *(__int64 **)a1;
  v6 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( std::less<std::wstring>::operator()(a1, v6 + 4, a2) )
    {
      v6 = (__int64 *)v6[2];
    }
    else
    {
      if ( *((_BYTE *)v5 + 25) && std::less<std::wstring>::operator()(a1, a2, v6 + 4) )
        v5 = v6;
      v2 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( *((_BYTE *)v5 + 25) )
    v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  else
    v7 = (__int64 *)*v5;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( std::less<std::wstring>::operator()(a1, a2, v7 + 4) )
    {
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  v8 = 0LL;
  while ( v2 != v5 )
  {
    ++v8;
    if ( !*((_BYTE *)v2 + 25) )
    {
      v9 = (__int64 *)v2[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v2 = i;
        v2 = i;
      }
      else
      {
        do
        {
          v2 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  return v8;
}
