/*
 * XREFs of ?IsScenarioIdValid@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180033E80
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@std@@QEAA@XZ @ 0x18001BAD4 (--1-$map@U-$pair@W4DataModelType@@_K@std@@HU-$less@U-$pair@W4DataModelType@@_K@std@@@2@V-$alloca.c)
 *     ??0?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@QEAA@AEBV01@AEBV?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@1@@Z @ 0x1800369F0 (--0-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@U.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1800DE066 (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CScenarioStorageXmlFile::IsScenarioIdValid(
        Microsoft::Diagnostics::CScenarioStorageXmlFile *this,
        const struct _GUID *a2)
{
  _RTL_CRITICAL_SECTION *v3; // r13
  char v4; // r12
  void **v5; // rdi
  void **v6; // rbx
  char *v7; // r15
  _QWORD *v8; // rsi
  char *v9; // r14
  void **v10; // rax
  void **i; // rax
  void *v14[3]; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+60h] [rbp-20h]
  void *v16[2]; // [rsp+68h] [rbp-18h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v4 = 1;
  v5 = (void **)*((_QWORD *)this + 6);
  v6 = (void **)*v5;
  while ( 1 )
  {
    if ( v6 == v5 )
    {
      v4 = 0;
      goto LABEL_26;
    }
    v15 = 7LL;
    v14[2] = 0LL;
    LOWORD(v14[0]) = 0;
    std::wstring::assign(v14, v6 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>(
      v16,
      v6 + 8);
    v7 = (char *)v16[0];
    v8 = (_QWORD *)*((_QWORD *)v16[0] + 1);
    v9 = (char *)v16[0];
    if ( *((_BYTE *)v8 + 25) )
      goto LABEL_9;
    do
    {
      if ( memcmp_0((char *)v8 + 28, a2, 0x10uLL) >= 0 )
      {
        v9 = (char *)v8;
        v8 = (_QWORD *)*v8;
      }
      else
      {
        v8 = (_QWORD *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v7 = (char *)v16[0];
    if ( v9 == v16[0] || memcmp_0(a2, v9 + 28, 0x10uLL) < 0 )
LABEL_9:
      v9 = v7;
    std::map<std::pair<enum DataModelType,unsigned __int64>,int>::~map<std::pair<enum DataModelType,unsigned __int64>,int>(v16);
    if ( v9 != v7 )
      break;
    if ( v15 >= 8 )
      operator delete(v14[0]);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v10 = (void **)v6[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = (void **)v6[1]; !*((_BYTE *)i + 25) && v6 == i[2]; i = (void **)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v10;
          v10 = (void **)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  if ( v15 >= 8 )
    operator delete(v14[0]);
LABEL_26:
  LeaveCriticalSection(v3);
  return v4;
}
