/*
 * XREFs of ?SetTaskbarLocationInApp@CPenWorkspaceExperienceManager@@AEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CPenWorkspaceExperienceManager::SetTaskbarLocationInApp(
        CPenWorkspaceExperienceManager *a1,
        unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  const unsigned __int16 *v6; // rax
  unsigned int v7; // ebx
  _QWORD v9[2]; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v10[8]; // [rsp+40h] [rbp-128h] BYREF
  _BYTE v11[232]; // [rsp+48h] [rbp-120h] BYREF
  _QWORD v12[4]; // [rsp+130h] [rbp-38h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v9);
  v4 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
         (__int64)v10,
         (__int64)L"LaunchMode=SetTaskbarLocation");
  v5 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v4, (__int64)L"&taskbar=");
  std::basic_ostream<unsigned short>::operator<<(v5, a2);
  std::basic_stringbuf<unsigned short>::str((__int64)v11, (__int64)v12);
  v6 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v12);
  v7 = CPenWorkspaceExperienceManager::ReactivateApp(a1, v6);
  std::wstring::~wstring((__int64)v12);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v9);
  return v7;
}
