/*
 * XREFs of ?InitializeFromFile@CXMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D58EC
 * Callers:
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180033820 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::InitializeFromFile(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  HRESULT v5; // eax
  unsigned __int32 v6; // edi
  void **v7; // rcx
  IStream *v8; // rsi
  __int64 result; // rax
  HRESULT v10; // eax
  unsigned __int32 v11; // r15d
  void *v12; // rdi
  IStream *v13; // rdi
  int v14; // eax
  unsigned int v15; // r15d
  void *v16; // rdi
  IStream *v17; // rdi
  int v18; // eax
  unsigned int v19; // r15d
  void *v20; // rdi
  IStream *v21; // rdi
  int v22; // eax
  unsigned int v23; // r15d
  void *v24; // rdi
  IStream *v25; // rdi
  IStream *v26; // rdi
  IStream *v27; // rsi
  __int64 v28; // rbx
  void *v29; // rsi
  void *v30; // r15
  void *v31; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IStream *ppstm; // [rsp+68h] [rbp+10h] BYREF
  void *ppvObject; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    ppstm = 0LL;
    if ( *(_QWORD *)(a2 + 24) < 8uLL )
      v4 = (const WCHAR *)a2;
    else
      v4 = *(const WCHAR **)a2;
    v5 = SHCreateStreamOnFileW(v4, 0, &ppstm);
    v6 = v5;
    if ( v5 >= 0 )
    {
      ppvObject = 0LL;
      v10 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL);
        v15 = v14;
        if ( v14 >= 0 )
        {
          v18 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 2LL);
          v19 = v18;
          if ( v18 >= 0 )
          {
            v22 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppstm);
            v23 = v22;
            if ( v22 >= 0 )
            {
              v7 = (void **)(a1 + 24);
              if ( a1 + 24 != a2 )
                std::wstring::assign(v7, (void **)a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
              v26 = ppstm;
              if ( *(IStream **)(a1 + 8) != ppstm )
              {
                v27 = ppstm;
                if ( ppstm )
                {
                  ((void (__fastcall *)(IStream *))ppstm->AddRef)(ppstm);
                  v26 = ppstm;
                }
                v28 = *(_QWORD *)(a1 + 8);
                *(_QWORD *)(a1 + 8) = v27;
                if ( v28 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
                  v26 = ppstm;
                }
              }
              v29 = ppvObject;
              if ( *(void **)a1 != ppvObject )
              {
                v30 = ppvObject;
                if ( ppvObject )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 8LL))(ppvObject);
                  v26 = ppstm;
                  v29 = ppvObject;
                }
                v31 = *(void **)a1;
                *(_QWORD *)a1 = v30;
                if ( v31 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v31 + 16LL))(v31);
                  v26 = ppstm;
                  v29 = ppvObject;
                }
              }
              if ( v29 )
              {
                ppvObject = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
                v26 = ppstm;
              }
              if ( v26 )
              {
                ppstm = 0LL;
                ((void (__fastcall *)(IStream *))v26->Release)(v26);
              }
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x38,
                (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v22);
              v24 = ppvObject;
              if ( ppvObject )
              {
                ppvObject = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
              }
              v25 = ppstm;
              if ( ppstm )
              {
                ppstm = 0LL;
                ((void (__fastcall *)(IStream *))v25->Release)(v25);
              }
              result = v23;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x37,
              (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v18);
            v20 = ppvObject;
            if ( ppvObject )
            {
              ppvObject = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
            }
            v21 = ppstm;
            if ( ppstm )
            {
              ppstm = 0LL;
              ((void (__fastcall *)(IStream *))v21->Release)(v21);
            }
            result = v19;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x36,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v14);
          v16 = ppvObject;
          if ( ppvObject )
          {
            ppvObject = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
          }
          v17 = ppstm;
          if ( ppstm )
          {
            ppstm = 0LL;
            ((void (__fastcall *)(IStream *))v17->Release)(v17);
          }
          result = v15;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x35,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10);
        v12 = ppvObject;
        if ( ppvObject )
        {
          ppvObject = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        v13 = ppstm;
        if ( ppstm )
        {
          ppstm = 0LL;
          ((void (__fastcall *)(IStream *))v13->Release)(v13);
        }
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x31,
        (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v5);
      v8 = ppstm;
      if ( ppstm )
      {
        ppstm = 0LL;
        ((void (__fastcall *)(IStream *))v8->Release)(v8);
      }
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(ppstm) = wil::ResultFromCaughtException((wil *)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)ppstm);
    return (unsigned int)ppstm;
  }
  return result;
}
