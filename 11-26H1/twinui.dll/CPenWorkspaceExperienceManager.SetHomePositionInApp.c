/*
 * XREFs of ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z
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
__int64 __fastcall CPenWorkspaceExperienceManager::SetHomePositionInApp(
        CPenWorkspaceExperienceManager *this,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  const unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  _QWORD v13[2]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v15[232]; // [rsp+48h] [rbp-130h] BYREF
  _QWORD v16[4]; // [rsp+130h] [rbp-48h] BYREF

  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v13);
  v6 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
         (__int64)v14,
         (__int64)L"LaunchMode=SetHomePosition");
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v6, (__int64)L"&x=");
  v8 = std::basic_ostream<unsigned short>::operator<<(v7, a2);
  v9 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v8, (__int64)L"&y=");
  std::basic_ostream<unsigned short>::operator<<(v9, a3);
  std::basic_stringbuf<unsigned short>::str((__int64)v15, (__int64)v16);
  v10 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v16);
  v11 = CPenWorkspaceExperienceManager::ReactivateApp(this, v10);
  std::wstring::~wstring((__int64)v16);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v13);
  return v11;
}
