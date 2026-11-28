/*
 * XREFs of ?MetadataInit@reflection@bond@@YA?AUMetadata@2@PEBD0AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@@Z @ 0x180021550
 * Callers:
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x180020230 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800216E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??4?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002170C (--4-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$.c)
 *     ??0?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180021770 (--0-$map@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180021790 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@QEBD@Z @ 0x1801F3418 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@QEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall bond::reflection::MetadataInit(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx

  std::string::string(a1);
  std::string::string(v6 + 32);
  std::map<std::string,std::string>::map<std::string,std::string>(a1 + 16);
  a1[20] = 0;
  *((_QWORD *)a1 + 11) = 0LL;
  *((_QWORD *)a1 + 12) = 0LL;
  *((_QWORD *)a1 + 13) = 0LL;
  std::string::string(a1 + 28);
  std::wstring::wstring(a1 + 36);
  *((_BYTE *)a1 + 176) = 0;
  std::string::operator=(a1);
  std::string::operator=(a1 + 8);
  std::_Tree<std::_Tmap_traits<std::string,std::string,std::less<std::string>,std::allocator<std::pair<std::string const,std::string>>,0>>::operator=(
    a1 + 16,
    a4);
  return a1;
}
