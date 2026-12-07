/*
 * XREFs of ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ?count@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CGlobalRudeWindowManager::HandleFullscreenEnter(CGlobalRudeWindowManager *this, HWND a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  int (__fastcall *v6)(__int64, HWND, __int64 *); // rbx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  float *v13; // rbx
  _BYTE v14[16]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  HWND v16; // [rsp+68h] [rbp+38h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF

  v16 = a2;
  v17 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  v5 = *((_QWORD *)this + 101);
  if ( !v5 )
  {
    goto LABEL_4;
  }
  v6 = *(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v5 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  if ( v6(v5, a2, &v17) < 0
    || (v8 = v17,
        v9 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 264LL),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15),
        v9(v8, &v15) < 0) )
  {
    v4 = v15;
LABEL_4:
    if ( v4 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v7 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 24LL))(v15);
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v10 == 4 )
  {
    v13 = (float *)((char *)this + 656);
LABEL_20:
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
      v13,
      (__int64)v14,
      (unsigned __int8 *)&v16);
    CGlobalRudeWindowManager::RecalculateRudeWindowState((__int64)this, 6, (__int64)v16);
    return;
  }
LABEL_14:
  if ( (*(unsigned int (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 48LL))(*((_QWORD *)this + 100), a2) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 100) + 24LL))(
           *((_QWORD *)this + 100),
           a2) )
    {
      v13 = (float *)((char *)this + 656);
      if ( !std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::count(
              (__int64)this + 656,
              (const unsigned __int8 *)&v16) )
      {
        goto LABEL_20;
      }
    }
  }
}
