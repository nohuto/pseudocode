/*
 * XREFs of _lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_16e39da7052e4c67737ceb9c18ac8be9___::Run
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUDisplayRegionInfo@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?GetTargetDeviceName@WindowingEnvironmentConfig@@AEAAJPEAUHMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  int v4; // eax
  int v5; // eax
  __int64 v6; // r10
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int128 v15; // xmm6
  __int64 v16; // xmm7_8
  int v17; // r15d
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  WindowingEnvironmentConfig *v22; // rcx
  int v23; // eax
  int v24; // eax
  const char *v25; // r9
  _QWORD *v26; // rbx
  _QWORD *v27; // rdi
  _QWORD *v28; // rax
  _QWORD *v29; // rdx
  _DWORD *v30; // rax
  __int64 result; // rax
  char v32; // r9
  __int64 *v33; // rax
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, HSTRING, _QWORD, _QWORD); // r14
  unsigned __int64 v36; // rdi
  unsigned int v37; // eax
  UINT32 v38; // edx
  HRESULT v39; // eax
  int v40; // eax
  __int64 v41; // rdi
  __int64 (__fastcall *v42)(__int64, _QWORD, __int64 *); // r14
  __int64 v43; // rcx
  int v44; // eax
  void *v45; // rax
  int v46; // [rsp+20h] [rbp-268h]
  unsigned int v47; // [rsp+30h] [rbp-258h] BYREF
  __int64 v48; // [rsp+38h] [rbp-250h] BYREF
  unsigned int v49; // [rsp+40h] [rbp-248h] BYREF
  __int64 v50; // [rsp+48h] [rbp-240h] BYREF
  HMONITOR v51[2]; // [rsp+50h] [rbp-238h] BYREF
  __int128 v52; // [rsp+60h] [rbp-228h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-218h] BYREF
  HSTRING string; // [rsp+88h] [rbp-200h] BYREF
  DISPLAYCONFIG_TARGET_DEVICE_NAME v55; // [rsp+90h] [rbp-1F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  try
  {
    v48 = 0LL;
    v50 = 0LL;
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 80) + 32LL))(*(_QWORD *)(*a1 + 80));
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 48LL);
    v50 = 0LL;
    v4 = v3(v2, &v50);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        187LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v4,
        v46);
    }
    v47 = 0;
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)a1[1] + 24LL))(*(_QWORD *)a1[1], &v47);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        190LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v5,
        v46);
    }
    v6 = *a1;
    v7 = *(_QWORD *)(*a1 + 104);
    v8 = *(_QWORD *)(v7 + 8);
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] = 0;
    v9 = v7;
    while ( !*(_BYTE *)(v8 + 25) )
    {
      if ( *(_DWORD *)(v8 + 28) < v47 )
      {
        v32 = 1;
      }
      else
      {
        v32 = 0;
        v9 = v8;
      }
      v33 = (__int64 *)(v8 + 16);
      if ( !v32 )
      {
        v33 = (__int64 *)v8;
      }
      v8 = *v33;
    }
    if ( v9 == v7 || *(_BYTE *)(v9 + 25) || v47 < *(_DWORD *)(v9 + 28) )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v6 + 80) + 40LL))(*(_QWORD *)(v6 + 80), v47);
      v11 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL);
      v12 = v48;
      v48 = 0LL;
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = v11(v10, &v48);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          195LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v13,
          v46);
      }
      v49 = 0;
      v14 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v48 + 64LL))(v48, &v49);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          198LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v14,
          v46);
      }
      hstringHeader.Reserved.Reserved1 = (PVOID)__PAIR64__(v47, v49);
      *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)a1[2];
      LOBYTE(string) = *(_DWORD *)a1[3] != 0;
      v15 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
      v16 = *(_OWORD *)&_mm_unpackhi_pd(
                          *(__m128d *)&hstringHeader.Reserved.Reserved2[8],
                          *(__m128d *)&hstringHeader.Reserved.Reserved2[8]);
      v17 = (int)string;
    }
    else
    {
      v15 = *(_OWORD *)(v9 + 32);
      *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v15;
      v16 = *(_QWORD *)(v9 + 48);
      v17 = *(_DWORD *)(v9 + 56);
      v41 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 + 80) + 40LL))(*(_QWORD *)(v6 + 80));
      v42 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v41 + 56LL);
      v43 = v48;
      v48 = 0LL;
      if ( v43 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v44 = v42(v41, LODWORD(hstringHeader.Reserved.Reserved1), &v48);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          205LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v44,
          v46);
      }
      v45 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,DisplayRegionInfo>>>::_Extract(
                      (_QWORD *)(*a1 + 104),
                      v9);
      std::_Deallocate<16>(v45, (struct std::nothrow_t *)0x40);
    }
    v52 = *(_OWORD *)a1[4];
    v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v48 + 104LL))(v48, &v52);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        209LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v18,
        v46);
    }
    LOBYTE(v19) = *(_DWORD *)a1[3] != 0;
    v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v48 + 112LL))(v48, v19);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        210LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v20,
        v46);
    }
    v51[0] = 0LL;
    v21 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(**(_QWORD **)a1[1] + 40LL))(*(_QWORD *)a1[1], v51);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        213LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v21,
        v46);
    }
    memset_0(&v55, 0, sizeof(v55));
    if ( WindowingEnvironmentConfig::GetTargetDeviceName(v22, v51[0], &v55) >= 0 )
    {
      v34 = v48;
      v35 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, _QWORD))(*(_QWORD *)v48 + 168LL);
      v36 = -1LL;
      do
      {
        ++v36;
      }
      while ( v55.monitorDevicePath[v36] );
      if ( v36 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
      v37 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v36);
      v38 = v37 - 1;
      if ( (unsigned int)v36 < v37 )
      {
        v38 = v36;
      }
      v39 = WindowsCreateStringReference(v55.monitorDevicePath, v38, &hstringHeader, &string);
      if ( v39 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v39);
        __debugbreak();
      }
      v40 = v35(v34, string, 0LL, 0LL);
      if ( v40 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          219LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v40,
          v46);
      }
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*a1 + 64) + 96LL))(*(_QWORD *)(*a1 + 64), v48);
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        222LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v23,
        v46);
    }
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 56LL))(v50);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        224LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v24,
        v46);
    }
    v26 = (_QWORD *)(*a1 + 104);
    v27 = (_QWORD *)*v26;
    v28 = *(_QWORD **)(*v26 + 8LL);
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = (unsigned __int64)v28;
    v29 = v27;
    while ( !*((_BYTE *)v28 + 25) )
    {
      hstringHeader.Reserved.Reserved1 = v28;
      if ( *((_DWORD *)v28 + 7) < v47 )
      {
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
        v28 += 2;
      }
      else
      {
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 1;
        v29 = v28;
      }
      v28 = (_QWORD *)*v28;
    }
    if ( *((_BYTE *)v29 + 25) || v47 < *((_DWORD *)v29 + 7) )
    {
      if ( v26[1] == 0x3FFFFFFFFFFFFFFLL )
      {
        std::_Throw_tree_length_error();
      }
      v52 = (unsigned __int64)v26;
      v30 = std::_Allocate<16,std::_Default_allocate_traits>(64LL);
      v30[7] = v47;
      *((_OWORD *)v30 + 2) = v15;
      *((_QWORD *)v30 + 6) = v16;
      v30[14] = v17;
      *(_QWORD *)v30 = v27;
      *((_QWORD *)v30 + 1) = v27;
      *((_QWORD *)v30 + 2) = v27;
      *((_WORD *)v30 + 12) = 0;
      v52 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
      std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Insert_node(
        v26,
        (__int64)&v52,
        (__int64)v30);
    }
    if ( v50 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE4,
                           (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
                           v25);
  }
  return result;
}
