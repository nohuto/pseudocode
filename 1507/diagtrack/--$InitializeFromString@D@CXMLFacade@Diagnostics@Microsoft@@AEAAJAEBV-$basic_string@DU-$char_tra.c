/*
 * XREFs of ??$InitializeFromString@D@CXMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D7784
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180035470 (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CXMLFacade::InitializeFromString<char>(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  wil *v6; // rcx
  LPSTREAM v7; // r14
  __int64 result; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // esi
  LPSTREAM v12; // r14
  int v13; // eax
  unsigned int v14; // esi
  LPSTREAM v15; // r14
  HRESULT XmlReader; // eax
  unsigned __int32 v17; // r14d
  void *v18; // rsi
  LPSTREAM v19; // rsi
  int v20; // eax
  unsigned int v21; // r14d
  void *v22; // rsi
  LPSTREAM v23; // rsi
  int v24; // eax
  unsigned int v25; // r14d
  void *v26; // rsi
  LPSTREAM v27; // rsi
  int v28; // eax
  unsigned int v29; // r14d
  void *v30; // rsi
  LPSTREAM v31; // rsi
  LPSTREAM v32; // rsi
  LPSTREAM v33; // r14
  __int64 v34; // rbx
  void *v35; // r14
  void *v36; // r12
  void *v37; // rbx
  void *ppvObject[7]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v40; // [rsp+70h] [rbp+18h] BYREF
  LPSTREAM v41; // [rsp+78h] [rbp+20h] BYREF

  ppvObject[1] = (void *)-2LL;
  try
  {
    v41 = 0LL;
    v4 = CreateStreamOnHGlobal(0LL, 1, &v41);
    v5 = v4;
    if ( v4 >= 0 )
    {
      v9 = a2[2];
      if ( a2[3] >= 0x10uLL )
        a2 = (_QWORD *)*a2;
      v10 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD *, _QWORD, unsigned int *))v41->Write)(
              v41,
              a2,
              (unsigned int)(v9 + 1),
              &v40);
      v11 = v10;
      if ( v10 >= 0 )
      {
        v13 = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))v41->Seek)(v41, 0LL, 0LL, 0LL);
        v14 = v13;
        if ( v13 >= 0 )
        {
          ppvObject[0] = 0LL;
          XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, ppvObject, 0LL);
          v17 = XmlReader;
          if ( XmlReader >= 0 )
          {
            v20 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(ppvObject[0], 2LL);
            v21 = v20;
            if ( v20 >= 0 )
            {
              v24 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject[0] + 40LL))(
                      ppvObject[0],
                      1LL,
                      2LL);
              v25 = v24;
              if ( v24 >= 0 )
              {
                v28 = (*(__int64 (__fastcall **)(void *, LPSTREAM))(*(_QWORD *)ppvObject[0] + 24LL))(ppvObject[0], v41);
                v29 = v28;
                if ( v28 >= 0 )
                {
                  std::wstring::assign((void **)(a1 + 24), (char *)L"<string>", 8uLL);
                  v32 = v41;
                  if ( *(LPSTREAM *)(a1 + 8) != v41 )
                  {
                    v33 = v41;
                    if ( v41 )
                    {
                      ((void (__fastcall *)(LPSTREAM))v41->AddRef)(v41);
                      v32 = v41;
                    }
                    v34 = *(_QWORD *)(a1 + 8);
                    *(_QWORD *)(a1 + 8) = v33;
                    if ( v34 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
                      v32 = v41;
                    }
                  }
                  v35 = ppvObject[0];
                  if ( *(void **)a1 != ppvObject[0] )
                  {
                    v36 = ppvObject[0];
                    if ( ppvObject[0] )
                    {
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject[0] + 8LL))(ppvObject[0]);
                      v32 = v41;
                      v35 = ppvObject[0];
                    }
                    v37 = *(void **)a1;
                    *(_QWORD *)a1 = v36;
                    if ( v37 )
                    {
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
                      v32 = v41;
                      v35 = ppvObject[0];
                    }
                  }
                  if ( v35 )
                  {
                    ppvObject[0] = 0LL;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
                    v32 = v41;
                  }
                  if ( v32 )
                  {
                    v41 = 0LL;
                    ((void (__fastcall *)(LPSTREAM))v32->Release)(v32);
                  }
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x7B,
                    (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                    (const char *)(unsigned int)v28);
                  v30 = ppvObject[0];
                  if ( ppvObject[0] )
                  {
                    ppvObject[0] = 0LL;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
                  }
                  v31 = v41;
                  if ( v41 )
                  {
                    v41 = 0LL;
                    ((void (__fastcall *)(LPSTREAM))v31->Release)(v31);
                  }
                  result = v29;
                }
              }
              else
              {
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  (void *)0x7A,
                  (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                  (const char *)(unsigned int)v24);
                v26 = ppvObject[0];
                if ( ppvObject[0] )
                {
                  ppvObject[0] = 0LL;
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
                }
                v27 = v41;
                if ( v41 )
                {
                  v41 = 0LL;
                  ((void (__fastcall *)(LPSTREAM))v27->Release)(v27);
                }
                result = v25;
              }
            }
            else
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x79,
                (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
                (const char *)(unsigned int)v20);
              v22 = ppvObject[0];
              if ( ppvObject[0] )
              {
                ppvObject[0] = 0LL;
                (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
              }
              v23 = v41;
              if ( v41 )
              {
                v41 = 0LL;
                ((void (__fastcall *)(LPSTREAM))v23->Release)(v23);
              }
              result = v21;
            }
          }
          else
          {
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x78,
              (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)XmlReader);
            v18 = ppvObject[0];
            if ( ppvObject[0] )
            {
              ppvObject[0] = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
            }
            v19 = v41;
            if ( v41 )
            {
              v41 = 0LL;
              ((void (__fastcall *)(LPSTREAM))v19->Release)(v19);
            }
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x74,
            (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          v15 = v41;
          if ( v41 )
          {
            v41 = 0LL;
            ((void (__fastcall *)(LPSTREAM))v15->Release)(v15);
          }
          result = v14;
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x6F,
          (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v10);
        v12 = v41;
        if ( v41 )
        {
          v41 = 0LL;
          ((void (__fastcall *)(LPSTREAM))v12->Release)(v12);
        }
        result = v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x6C,
        (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v4);
      v7 = v41;
      if ( v41 )
      {
        v41 = 0LL;
        ((void (__fastcall *)(LPSTREAM))v7->Release)(v7);
      }
      result = v5;
    }
  }
  catch ( ... )
  {
    v40 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x83,
      (__int64)"base\\diagnosis\\diagtrack\\common\\xmlfacade.cpp",
      (const char *)v40);
    return v40;
  }
  return result;
}
