/*
 * XREFs of ?Join@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBG_N@Z
 * Callers:
 *     ??$CreateServer@VDataProviderRegistrarConnection@@@BaseBamoConnection@Bamo@Microsoft@@SAJPEAUIMessageSession@@PEAUIMessagePort@@UMsgScopeID@@PEBGPEAPEAVDataProviderRegistrarConnection@@@Z
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VConnectionIndirector@BamoImpl@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?LeaveLock@BaseBamoConnectionImpl@BamoImpl@Microsoft@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::BamoImpl::BaseBamoConnectionImpl::Join(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 v6; // rcx
  const unsigned __int16 *v8; // rax
  __int64 v10; // r8
  size_t v11; // rdi
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rbx
  HRESULT v14; // eax
  HRESULT v15; // eax
  const char *v16; // r9
  __int128 v17; // xmm0
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  int ConversationHost; // eax
  __int64 (__fastcall *v25)(__int64, __int64); // rdi
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  int v34; // [rsp+20h] [rbp-79h]
  __int64 v35; // [rsp+60h] [rbp-39h] BYREF
  int v36; // [rsp+68h] [rbp-31h]
  int v37[4]; // [rsp+70h] [rbp-29h] BYREF
  unsigned __int16 v38[4]; // [rsp+80h] [rbp-19h] BYREF
  int v39; // [rsp+88h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]

  v39 = *(_DWORD *)L"O";
  v6 = 0x7FFFFFFFLL;
  *(_QWORD *)v38 = *(_QWORD *)L"_BAMO";
  v8 = L"System\\CompositionEngineDataProvider";
  do
  {
    if ( !*v8 )
    {
      break;
    }
    ++v8;
    --v6;
  }
  while ( v6 );
  v10 = (0x7FFFFFFF - v6) & -(__int64)(v6 != 0);
  if ( !v6 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      382LL,
      (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
      (const char *)0x80070057LL,
      v34);
  }
  v11 = v10 + 6;
  v12 = (unsigned __int16 *)operator new[](saturated_mul(v10 + 6, 2uLL));
  v13 = v12;
  if ( v12 )
  {
    v14 = StringCchCopyW(v12, v11, (size_t *)L"System\\CompositionEngineDataProvider");
    if ( v14 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        388LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v14,
        v34);
    }
    v15 = StringCchCatW(v13, v11, v38);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        389LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v15,
        v34);
    }
    Microsoft::BamoImpl::InternalLock::InternalLock(
      (Microsoft::BamoImpl::BamoImplObject **)v38,
      *(struct Microsoft::BamoImpl::ConnectionIndirector **)(a1 + 96));
    if ( *(_QWORD *)(a1 + 64) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        406LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        v16);
    }
    if ( *(_BYTE *)(a1 + 218) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        414LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        v16);
    }
    v17 = *a4;
    v36 = 0;
    v35 = 0LL;
    *(_OWORD *)v37 = v17;
    v18 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 *, __int64))(*(_QWORD *)a2 + 296LL))(
            a2,
            v13,
            L"System\\CompositionEngineDataProvider",
            a3);
    v19 = v18;
    if ( v18 >= 0 )
    {
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(a1 + 80));
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(a1 + 72));
      ConversationHost = CoreUICallCreateConversationHost(a2, v35, a1 + 72, a1 + 80);
      if ( ConversationHost < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          477LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
          (const char *)(unsigned int)ConversationHost,
          (int)v37);
      }
      v25 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 40LL);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)(a1 + 56));
      v26 = v25(a2, a1 + 56);
      if ( v26 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          484LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
          (const char *)(unsigned int)v26,
          (int)v37);
      }
      v27 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), a1 + 24);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          486LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
          (const char *)(unsigned int)v27,
          (int)v37);
      }
      *(_DWORD *)(a1 + 28) = v36;
      v28 = *(_QWORD *)(a1 + 64);
      v29 = v35;
      v35 = 0LL;
      *(_QWORD *)(a1 + 64) = v29;
      if ( v28 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v30 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)(a1 + 48) = a2;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      if ( v30 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v35);
      Microsoft::BamoImpl::InternalLock::~InternalLock((Microsoft::BamoImpl::BamoImplObject **)v38, v31, v32, v33);
      operator delete(v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        436LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
        (const char *)(unsigned int)v18);
      if ( *(_QWORD *)v38 )
      {
        Microsoft::BamoImpl::BaseBamoConnectionImpl::LeaveLock(*(Microsoft::BamoImpl::BaseBamoConnectionImpl **)(*(_QWORD *)v38 + 32LL));
      }
      wil::com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>::~com_ptr_t<Microsoft::BamoImpl::ConnectionIndirector,wil::err_returncode_policy>(
        (Microsoft::BamoImpl::BamoImplObject **)v38,
        v20,
        v21,
        v22);
      operator delete(v13);
      return v19;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      386LL,
      (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoConnection.inl",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
