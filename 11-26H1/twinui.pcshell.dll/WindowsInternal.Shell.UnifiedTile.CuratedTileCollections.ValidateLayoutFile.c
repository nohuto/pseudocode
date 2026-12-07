/*
 * XREFs of ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 * Callers:
 *     ?ValidateDefaultLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 * Callees:
 *     ??0?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ?_com_issue_error@@YAXJ@Z
 *     ?_Free@_bstr_t@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetAddress@_bstr_t@@QEAAPEAPEAGXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadSchema@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAPEAUIXMLDOMSchemaCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile(
        void **a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  const wchar_t *v4; // rsi
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, VARIANTARG *); // rdi
  HRESULT v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  const struct std::nothrow_t *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int16 *v21; // rcx
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64, unsigned __int16 **); // rdi
  unsigned __int16 **Address; // rax
  const struct std::nothrow_t *v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 *v28; // [rsp+20h] [rbp-50h] BYREF
  const wchar_t **v29; // [rsp+28h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-40h] BYREF
  VARIANTARG v31; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 v33; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+48h] BYREF

  v4 = 0LL;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v5 = (__int64 *)std::vector<std::pair<unsigned short const *,unsigned short const *>>::vector<std::pair<unsigned short const *,unsigned short const *>>(
                    (void **)&v31,
                    a1);
  v6 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::LoadSchema(v5, &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)(unsigned int)v6);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    goto LABEL_20;
  }
  v33 = 0LL;
  v8 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v9 = v8(a2, &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60, &v33);
  v7 = v9;
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 62LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    goto LABEL_27;
  }
  v12 = v33;
  v13 = *(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v33 + 624LL);
  pvarg.vt = 9;
  pvarg.llVal = (LONGLONG)v28;
  if ( v28 )
  {
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v28 + 8LL))(v28);
  }
  v31 = pvarg;
  v7 = v13(v12, &v31);
  v14 = VariantClear(&pvarg);
  if ( v14 < 0 )
  {
    _com_issue_error((char *)(unsigned int)v14);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    v10 = v7;
    v11 = 63LL;
    goto LABEL_5;
  }
  v34 = 0LL;
  v15 = v33;
  v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 632LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v17 = v16(v15, &v34);
  v7 = v17;
  if ( v17 >= 0 )
  {
    if ( v17 == 1 )
    {
      v29 = 0LL;
      v23 = v34;
      v24 = *(void (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v34 + 72LL);
      Address = _bstr_t::GetAddress((_bstr_t *)&v29, v18);
      v24(v23, Address);
      if ( (Microsoft_Windows_ShellCommon_StartLayoutPopulationEnableBits & 4) != 0 )
      {
        if ( v29 )
        {
          v4 = *v29;
        }
        McTemplateU0z_EventWriteTransfer(v27, (__int64)v26, v4);
      }
      _bstr_t::_Free((_bstr_t *)&v29, v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      v7 = -2147023431;
      goto LABEL_27;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      66LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)(unsigned int)v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)v7);
  }
  v19 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  v21 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v21 + 16LL))(v21);
  }
LABEL_20:
  std::vector<winrt::Windows::Foundation::Rect>::~vector<winrt::Windows::Foundation::Rect>((__int64)a1);
  return v7;
}
