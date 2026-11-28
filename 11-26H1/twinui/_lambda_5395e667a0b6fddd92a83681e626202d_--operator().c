/*
 * XREFs of _lambda_5395e667a0b6fddd92a83681e626202d_::operator() @ 0x18022B6EC
 * Callers:
 *     ?SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z @ 0x1802315A0 (-SuppressMenu@CInputDialExperienceManager@@UEAAJ_KE0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$map@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@@std@@QEAAAEA_KAEBQEAUHWND__@@@Z @ 0x18022B6C8 (--A-$map@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAUHWND__@@_K@std@@@3@@st.c)
 *     ?HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z @ 0x18022CC40 (-HandleSuppressMenuEvent@CInputDialExperienceManager@@AEAAJ_N_K@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA_KAEBQEAUHWND__@@@Z @ 0x180231C94 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

__int64 __fastcall lambda_5395e667a0b6fddd92a83681e626202d_::operator()(__int64 **a1)
{
  __int64 **v1; // rbx
  CInputDialExperienceManager **v2; // rdi
  _BYTE **v3; // rsi
  __int64 v4; // r14
  const char *v5; // r9
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  _BYTE **v13; // [rsp+60h] [rbp+18h]
  CInputDialExperienceManager **v14; // [rsp+68h] [rbp+20h]

  try
  {
    v1 = a1;
    v12 = **a1;
    v2 = (CInputDialExperienceManager **)(a1 + 2);
    v14 = (CInputDialExperienceManager **)(a1 + 2);
    v3 = (_BYTE **)(a1 + 1);
    v13 = (_BYTE **)(a1 + 1);
    if ( *(_BYTE *)a1[1] )
    {
      v4 = *a1[3];
      *(_QWORD *)std::map<HWND__ *,unsigned __int64>::operator[]((__int64 *)*v2 + 74, &v12) = v4;
    }
    else
    {
      std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
        (char *)*v2 + 592,
        &v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1D2,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v5);
    v1 = a1;
    v3 = v13;
    v2 = v14;
  }
  v6 = CInputDialExperienceManager::HandleSuppressMenuEvent(*v2, **v3 != 0, *v1[3]);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D4,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
