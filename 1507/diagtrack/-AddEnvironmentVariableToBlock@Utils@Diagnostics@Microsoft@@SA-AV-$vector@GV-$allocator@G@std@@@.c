/*
 * XREFs of ?AddEnvironmentVariableToBlock@Utils@Diagnostics@Microsoft@@SA?AV?$vector@GV?$allocator@G@std@@@std@@PEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@1@Z @ 0x180016ED4
 * Callers:
 *     ?Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800AF750 (-Execute@CRunExeWithArgsAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?push_back@?$vector@GV?$allocator@G@std@@@std@@QEAAX$$QEAG@Z @ 0x1800180D0 (-push_back@-$vector@GV-$allocator@G@std@@@std@@QEAAX$$QEAG@Z.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x1800184D4 (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 *     ??4?$back_insert_iterator@V?$vector@GV?$allocator@G@std@@@std@@@std@@QEAAAEAV01@AEBG@Z @ 0x18001BB94 (--4-$back_insert_iterator@V-$vector@GV-$allocator@G@std@@@std@@@std@@QEAAAEAV01@AEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::AddEnvironmentVariableToBlock(
        _QWORD *a1,
        char *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v7; // r9
  unsigned int v8; // eax
  __int64 v9; // rcx
  bool v10; // dl
  bool i; // zf
  unsigned int v12; // r13d
  unsigned __int64 v13; // rdx
  unsigned int v14; // r12d
  LPCWSTR *v15; // r14
  const wchar_t *v16; // rbx
  int v17; // eax
  int v18; // edx
  const wchar_t *v19; // rcx
  const wchar_t *v20; // r13
  __int64 v21; // rcx
  const wchar_t *v22; // rdx
  int v23; // eax
  LPCWSTR *v24; // rdx
  LPCWSTR *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // rcx
  _QWORD *v29; // rbx
  char *v30; // rbx
  char *v31; // rdi
  LPCWSTR *v32; // rdx
  LPCWSTR *v33; // rbx
  __int64 v34; // r8
  __int64 v35; // r9
  _QWORD *v36; // rcx
  _QWORD *v37; // rbx
  __int64 v38; // r8
  __int64 v39; // r9
  int v41; // [rsp+20h] [rbp-20h]
  int v42; // [rsp+20h] [rbp-20h]
  int v43; // [rsp+20h] [rbp-20h]
  _QWORD *v44; // [rsp+28h] [rbp-18h] BYREF
  __int64 v45; // [rsp+30h] [rbp-10h]
  __int64 v46; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  unsigned int v48; // [rsp+88h] [rbp+48h]
  _QWORD *v49; // [rsp+90h] [rbp+50h] BYREF

  v49 = (_QWORD *)a3;
  v46 = -2LL;
  v7 = 0LL;
  if ( !a2 )
  {
    v8 = wil::verify_hresult<long>(0x57u);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      5498LL,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)v8);
    __debugbreak();
  }
  LODWORD(v9) = 0;
  v10 = *(_WORD *)a2 == 0;
  for ( i = *((_WORD *)a2 + 1) == 0; !v10 || !i; i = *(_WORD *)&a2[2 * v9 + 2] == 0 )
  {
    v9 = (unsigned int)(v9 + 1);
    v10 = *(_WORD *)&a2[2 * v9] == 0;
  }
  v12 = v9 + 2;
  v48 = v9 + 2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v45 = (unsigned int)(v9 + 2);
  v13 = a4[2] + v45 + qword_180143890 + 2;
  if ( v13 )
  {
    if ( v13 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
    std::vector<unsigned short>::_Reallocate(a1);
    v7 = 0LL;
  }
  v14 = 0;
  v15 = &Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  if ( v12 )
  {
    do
    {
      a3 = 2LL * v14;
      v49 = (_QWORD *)a3;
      v16 = (const wchar_t *)&a2[a3];
      if ( &a2[a3] )
      {
        v17 = wcsnlen((const wchar_t *)&a2[a3], v12 - v14);
        a3 = (__int64)v49;
      }
      else
      {
        v17 = 0;
      }
      v18 = v17 + 1;
      if ( !v17 )
        break;
      v19 = v16;
      LODWORD(v49) = v18 + v14;
      v20 = (const wchar_t *)&a2[2 * v18 + 2 * v14];
      if ( v16 != v20 )
      {
        do
        {
          if ( *v19 == 61 )
            break;
          ++v19;
        }
        while ( v19 != v20 );
      }
      v21 = ((char *)v19 - a3 - a2) >> 1;
      v22 = (const wchar_t *)&Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
      if ( (unsigned __int64)qword_180143898 >= 8 )
        v22 = (const wchar_t *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
      v23 = wcsncmp(v16, v22, (unsigned int)v21);
      v7 = 0LL;
      if ( v23 > 0 )
      {
        v24 = &Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
        if ( (unsigned __int64)qword_180143898 >= 8 )
          v24 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
        v25 = (LPCWSTR *)((char *)v24 + 2 * qword_180143890);
        if ( (unsigned __int64)qword_180143898 >= 8 )
          v15 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
        v49 = a1;
        while ( v15 != v25 )
        {
          std::back_insert_iterator<std::vector<unsigned short>>::operator=(&v49, v15);
          v15 = (LPCWSTR *)((char *)v15 + 2);
        }
        LOWORD(v49) = 61;
        std::vector<unsigned short>::push_back(a1, &v49, a3, v7, 1, v44);
        if ( a4[3] < 8uLL )
          v28 = a4;
        else
          v28 = (_QWORD *)*a4;
        v29 = (_QWORD *)((char *)v28 + 2 * a4[2]);
        if ( a4[3] >= 8uLL )
          a4 = (_QWORD *)*a4;
        v49 = a1;
        while ( a4 != v29 )
        {
          std::back_insert_iterator<std::vector<unsigned short>>::operator=(&v49, a4);
          a4 = (_QWORD *)((char *)a4 + 2);
        }
        LOWORD(v49) = 0;
        std::vector<unsigned short>::push_back(a1, &v49, v26, v27, v41, v44);
        v49 = a1;
        v30 = &a2[2 * v14];
        v31 = &a2[2 * v45];
        while ( v30 != v31 )
        {
          std::back_insert_iterator<std::vector<unsigned short>>::operator=(&v49, v30);
          v30 += 2;
        }
        return a1;
      }
      v44 = a1;
      if ( v16 != v20 )
      {
        do
          std::back_insert_iterator<std::vector<unsigned short>>::operator=(&v44, v16++);
        while ( v16 != v20 );
        v7 = 0LL;
      }
      v14 = (unsigned int)v49;
      v12 = v48;
    }
    while ( (unsigned int)v49 < v48 );
  }
  v32 = &Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  if ( (unsigned __int64)qword_180143898 >= 8 )
    v32 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  v33 = (LPCWSTR *)((char *)v32 + 2 * qword_180143890);
  if ( (unsigned __int64)qword_180143898 >= 8 )
    v15 = (LPCWSTR *)Microsoft::Diagnostics::IAction::k_actionOutputEnvironmentVarName;
  v49 = a1;
  while ( v15 != v33 )
  {
    std::back_insert_iterator<std::vector<unsigned short>>::operator=(&v49, v15);
    v15 = (LPCWSTR *)((char *)v15 + 2);
  }
  LOWORD(v49) = 61;
  std::vector<unsigned short>::push_back(a1, &v49, a3, v7, 1, v44);
  if ( a4[3] < 8uLL )
    v36 = a4;
  else
    v36 = (_QWORD *)*a4;
  v37 = (_QWORD *)((char *)v36 + 2 * a4[2]);
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  v49 = a1;
  while ( a4 != v37 )
  {
    std::back_insert_iterator<std::vector<unsigned short>>::operator=(&v49, a4);
    a4 = (_QWORD *)((char *)a4 + 2);
  }
  LOWORD(v49) = 0;
  std::vector<unsigned short>::push_back(a1, &v49, v34, v35, v42, v44);
  LOWORD(v49) = 0;
  std::vector<unsigned short>::push_back(a1, &v49, v38, v39, v43, v44);
  return a1;
}
