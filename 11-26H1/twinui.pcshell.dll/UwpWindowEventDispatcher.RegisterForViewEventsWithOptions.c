/*
 * XREFs of ?RegisterForViewEventsWithOptions@UwpWindowEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ViewEventRegistrationFlags@ViewManagerInterop@Desktop@Shell@Internal@4@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?RegisterForViewEvents@UwpWindowEventDispatcher@@UEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UViewEventRegistration@@@std@@@?$vector@V?$shared_ptr@UViewEventRegistration@@@std@@V?$allocator@V?$shared_ptr@UViewEventRegistration@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UViewEventRegistration@@@1@QEAV21@AEBV21@@Z
 *     ??$make_shared@UViewEventRegistration@@$$V@std@@YA?AV?$shared_ptr@UViewEventRegistration@@@0@XZ
 *     ??$WindowEventDispatcher_RegisterForViewEventsWithOptions@PEBGPEBG@ViewManagerInteropTraceLogging@@SAX$$QEAPEBG0@Z
 *     ??0?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall UwpWindowEventDispatcher::RegisterForViewEventsWithOptions(
        __int64 a1,
        IUnknown *a2,
        HSTRING a3,
        HSTRING a4,
        int a5,
        _QWORD *a6)
{
  const char *v10; // r9
  HSTRING *v11; // rdi
  HRESULT v12; // ebx
  HSTRING v13; // rcx
  __int64 v14; // rdi
  HRESULT v15; // ebx
  HSTRING v16; // rcx
  __int64 v17; // rdi
  HSTRING v18; // rax
  HRESULT AgileReference; // ebx
  HSTRING v20; // rdx
  __int64 v21; // rcx
  HSTRING **v22; // r12
  const WCHAR *v23; // rax
  UINT32 StringLen; // r14d
  const WCHAR *StringRawBuffer; // rsi
  UINT32 v26; // edi
  const WCHAR *v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rcx
  const char *v30; // r9
  __int64 result; // rax
  BOOL bIgnoreCase; // [rsp+20h] [rbp-68h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-68h]
  HSTRING newString; // [rsp+30h] [rbp-58h] BYREF
  const WCHAR *v35[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v36; // [rsp+48h] [rbp-40h] BYREF
  std::_Ref_count_base *v37; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    std::make_shared<ViewEventRegistration,>(&v36);
    v11 = (HSTRING *)v36;
    if ( !v36 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        2073LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        v10);
    }
    newString = 0LL;
    v12 = WindowsDuplicateString(a3, &newString);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2074LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v12,
        bIgnoreCase);
    }
    v13 = *v11;
    *v11 = newString;
    WindowsDeleteString(v13);
    v14 = v36;
    newString = 0LL;
    v15 = WindowsDuplicateString(a4, &newString);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2075LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v15,
        bIgnoreCase);
    }
    v16 = *(HSTRING *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = newString;
    WindowsDeleteString(v16);
    *(_DWORD *)(v36 + 16) = a5;
    v17 = v36;
    v18 = 0LL;
    newString = 0LL;
    AgileReference = 0;
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&newString);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_c1659867_0cf6_5f3b_99df_4f036280926c,
                         a2,
                         (IAgileReference **)&newString);
      v18 = newString;
    }
    v20 = 0LL;
    newString = 0LL;
    v21 = *(_QWORD *)(v17 + 24);
    *(_QWORD *)(v17 + 24) = v18;
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v20 = newString;
    }
    if ( v20 )
    {
      newString = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2077LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)AgileReference,
        bIgnoreCase);
    }
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 464));
    v35[1] = (const WCHAR *)(a1 + 464);
    v22 = *(HSTRING ***)(a1 + 416);
    v23 = *(const WCHAR **)(a1 + 424);
    v35[0] = v23;
    while ( v22 != (HSTRING **)v23 )
    {
      StringLen = WindowsGetStringLen(*(HSTRING *)v36);
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)v36, 0LL);
      v26 = WindowsGetStringLen(**v22);
      v27 = WindowsGetStringRawBuffer(**v22, 0LL);
      if ( CompareStringOrdinal(v27, v26, StringRawBuffer, StringLen, 1) == 2 )
      {
        if ( WindowsIsStringEmpty((*v22)[1])
          || WindowsIsStringEmpty(*(HSTRING *)(v36 + 8))
          || (LODWORD(newString) = 0,
              WindowsCompareStringOrdinal((*v22)[1], *(HSTRING *)(v36 + 8), (INT32 *)&newString),
              !(_DWORD)newString) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2106LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            (const char *)0x80070057LL,
            bIgnoreCasea);
        }
      }
      v22 += 2;
      v23 = v35[0];
    }
    v28 = *(_QWORD *)(a1 + 408);
    *(_QWORD *)(a1 + 408) = v28 + 1;
    *(_QWORD *)(v36 + 32) = v28;
    v29 = *(_QWORD **)(a1 + 424);
    if ( v29 == *(_QWORD **)(a1 + 432) )
    {
      std::vector<std::shared_ptr<ViewEventRegistration>>::_Emplace_reallocate<std::shared_ptr<ViewEventRegistration> const &>(
        a1 + 416,
        *(char **)(a1 + 424),
        &v36);
    }
    else
    {
      std::shared_ptr<KeyboardHosting::TextUIViewInfo>::shared_ptr<KeyboardHosting::TextUIViewInfo>(v29, &v36);
      *(_QWORD *)(a1 + 424) += 16LL;
    }
    *a6 = *(_QWORD *)(v36 + 32);
    v35[0] = WindowsGetStringRawBuffer(a4, 0LL);
    newString = (HSTRING)WindowsGetStringRawBuffer(a3, 0LL);
    ViewManagerInteropTraceLogging::WindowEventDispatcher_RegisterForViewEventsWithOptions<unsigned short const *,unsigned short const *>(
      (const WCHAR **)&newString,
      v35);
    if ( a1 != -464 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 464));
    }
    if ( v37 )
    {
      std::_Ref_count_base::_Decref(v37);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x848,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v30);
  }
  return result;
}
