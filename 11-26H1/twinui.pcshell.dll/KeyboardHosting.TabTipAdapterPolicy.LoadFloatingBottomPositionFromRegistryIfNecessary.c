/*
 * XREFs of ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBI@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBI@1@$$QEAV?$tuple@$$V@1@@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z
 */

void __fastcall KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(
        KeyboardHosting::TabTipAdapterPolicy *this,
        unsigned int a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 i; // rcx
  char v10; // r10
  __int64 *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 j; // rcx
  char v15; // r10
  __int64 *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rsi
  __int64 inserted; // rax
  __int64 v20; // rax
  const WCHAR *v21; // r8
  unsigned __int32 ValueW; // eax
  __int64 v23; // rdx
  int *v24; // rdi
  __int64 v25; // rax
  int *v26; // rsi
  const WCHAR *v27; // r8
  int v28; // ecx
  float v29; // xmm6_4
  float v30; // xmm6_4
  DWORD v31[4]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v32; // [rsp+58h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-9h] BYREF
  void *v34; // [rsp+70h] [rbp-1h]
  __int128 v35; // [rsp+78h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  int pvData; // [rsp+D8h] [rbp+67h] BYREF
  unsigned int v38; // [rsp+E0h] [rbp+6Fh] BYREF
  int v39; // [rsp+E8h] [rbp+77h] BYREF
  DWORD pcbData; // [rsp+F0h] [rbp+7Fh] BYREF

  v38 = a2;
  v2 = (_QWORD *)((char *)this + 584);
  v4 = *((_QWORD *)this + 73);
  v5 = v4;
  v6 = *(_QWORD *)(v4 + 8);
  v35 = (unsigned __int64)v6;
  while ( !*(_BYTE *)(v6 + 25) )
  {
    *(_QWORD *)&v35 = v6;
    if ( *(_DWORD *)(v6 + 28) < a2 )
    {
      DWORD2(v35) = 0;
      v6 += 16LL;
    }
    else
    {
      DWORD2(v35) = 1;
      v5 = v6;
    }
    v6 = *(_QWORD *)v6;
  }
  if ( *(_BYTE *)(v5 + 25) || a2 < *(_DWORD *)(v5 + 28) )
  {
    if ( v2[1] == 0x555555555555555LL )
    {
      std::_Throw_tree_length_error();
    }
    *(_QWORD *)&v32 = &v38;
    v17 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned int const,KeyboardHosting::RelativePositionOnScreen>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned int const,KeyboardHosting::RelativePositionOnScreen>,void *>>>(
            &v33,
            (__int64)v2,
            v4);
    v18 = v17[1];
    v17[1] = 0LL;
    if ( v34 )
    {
      std::_Deallocate<16>(v34, (struct std::nothrow_t *)0x30);
    }
    v32 = v35;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Insert_node(
                 v2,
                 (__int64)&v32,
                 v18);
    a2 = v38;
    v5 = inserted;
  }
  if ( !*(_BYTE *)(v5 + 40) )
  {
    v7 = *((_QWORD *)this + 9);
    HIDWORD(v35) = 0;
    v8 = v7;
    for ( i = *(_QWORD *)(v7 + 8); !*(_BYTE *)(i + 25); i = *v11 )
    {
      if ( *(_DWORD *)(i + 32) < a2 )
      {
        v10 = 1;
      }
      else
      {
        v10 = 0;
        v8 = i;
      }
      v11 = (__int64 *)(i + 16);
      if ( !v10 )
      {
        v11 = (__int64 *)i;
      }
    }
    if ( v8 != v7 && !*(_BYTE *)(v8 + 25) && a2 >= *(_DWORD *)(v8 + 32) )
    {
      goto LABEL_36;
    }
    v12 = *((_QWORD *)this + 11);
    HIDWORD(v35) = 0;
    v13 = v12;
    for ( j = *(_QWORD *)(v12 + 8); !*(_BYTE *)(j + 25); j = *v16 )
    {
      if ( *(_DWORD *)(j + 32) < a2 )
      {
        v15 = 1;
      }
      else
      {
        v15 = 0;
        v13 = j;
      }
      v16 = (__int64 *)(j + 16);
      if ( !v15 )
      {
        v16 = (__int64 *)j;
      }
    }
    if ( v13 != v12 && !*(_BYTE *)(v13 + 25) && a2 >= *(_DWORD *)(v13 + 32) )
    {
LABEL_36:
      pvData = 0;
      pcbData = 4;
      v20 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
              (__int64 *)this + 9,
              (__int64)&v33,
              &v38);
      v21 = (const WCHAR *)(*(_QWORD *)v20 + 40LL);
      if ( *(_QWORD *)(*(_QWORD *)v20 + 64LL) > 7uLL )
      {
        v21 = *(const WCHAR **)v21;
      }
      ValueW = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\TabletTip\\1.7",
                 v21,
                 0x10u,
                 0LL,
                 &pvData,
                 &pcbData);
      if ( ValueW )
      {
        if ( ValueW != 2 )
        {
          v23 = 1450LL;
LABEL_41:
          wil::details::in1diag3::Log_Win32(
            retaddr,
            v23,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
            (const char *)ValueW);
        }
      }
      else
      {
        v24 = (int *)((char *)this + 108);
        if ( (unsigned int)pvData > *((_DWORD *)this + 27) )
        {
          pvData = *((_DWORD *)this + 27);
        }
        v39 = 0;
        v31[0] = 4;
        v25 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
                (__int64 *)this + 11,
                (__int64)&v33,
                &v38);
        v26 = (int *)((char *)this + 108);
        v27 = (const WCHAR *)(*(_QWORD *)v25 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) > 7uLL )
        {
          v27 = *(const WCHAR **)v27;
          v26 = (int *)((char *)this + 108);
        }
        ValueW = RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", v27, 0x10u, 0LL, &v39, v31);
        if ( ValueW )
        {
          if ( ValueW != 2 )
          {
            v23 = 1473LL;
            goto LABEL_41;
          }
        }
        else
        {
          v28 = *v24;
          if ( v39 > (unsigned int)*v24 )
          {
            v39 = *v24;
            v24 = v26;
          }
          v29 = (float)pvData / (float)v28;
          *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                  (__int64 *)this + 73,
                                  (__int64)&v33,
                                  &v38)
                   + 32LL) = v29;
          v30 = (float)v39 / (float)*v24;
          *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                  (__int64 *)this + 73,
                                  (__int64)&v33,
                                  &v38)
                   + 36LL) = v30;
          *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                  (__int64 *)this + 73,
                                  (__int64)&v33,
                                  &v38)
                   + 40LL) = 1;
        }
      }
    }
  }
}
