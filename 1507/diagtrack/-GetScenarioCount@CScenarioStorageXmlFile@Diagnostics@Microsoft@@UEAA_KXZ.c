/*
 * XREFs of ?GetScenarioCount@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_KXZ @ 0x1800336D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18001BAD4 (--1-$map@U-$pair@W4DataModelType@@_K@std@@HU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 *     ??0?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@1@@Z @ 0x1800369F0 (--0-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@U.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::GetScenarioCount(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  __int64 v3; // r15
  void **v4; // rdi
  void **v5; // rbx
  void **v6; // rax
  void **i; // rdx
  void *v9[3]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-28h]
  void *v11[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v3 = 0LL;
  v4 = (void **)*((_QWORD *)this + 6);
  v5 = (void **)*v4;
  while ( v5 != v4 )
  {
    v10 = 7LL;
    v9[2] = 0LL;
    LOWORD(v9[0]) = 0;
    std::wstring::assign(v9, v5 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>(
      v11,
      v5 + 8);
    v3 += (__int64)v11[1];
    std::map<std::pair<enum DataModelType,unsigned __int64>,int>::~map<std::pair<enum DataModelType,unsigned __int64>,int>(v11);
    if ( v10 >= 8 )
      operator delete(v9[0]);
    if ( !*((_BYTE *)v5 + 25) )
    {
      v6 = (void **)v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (void **)v5[1]; !*((_BYTE *)i + 25) && v5 == i[2]; i = (void **)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        do
        {
          v5 = v6;
          v6 = (void **)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  LeaveCriticalSection(v2);
  return v3;
}
