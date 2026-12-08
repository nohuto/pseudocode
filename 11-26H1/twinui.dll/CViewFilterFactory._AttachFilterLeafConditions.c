/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(__int64 a1, int a2, struct IObjectCollection *a3)
{
  int Instance; // ebx
  __int64 *v7; // rax
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  WCHAR *Reserved1; // r14
  PWSTR v14; // rax
  __int64 v15; // r9
  PWSTR v16; // rsi
  WCHAR *v17; // rax
  const struct _GUID *v18; // r9
  __int64 *v19; // rax
  const struct _GUID *v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // esi
  WCHAR *v23; // rax
  __int64 v24; // r9
  const struct _GUID *v25; // r9
  unsigned __int64 i; // rsi
  struct IObjectCollection *v28; // [rsp+30h] [rbp-30h] BYREF
  void *v29; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER pszStart; // [rsp+40h] [rbp-20h] BYREF
  struct IObjectCollection *v31; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING string; // [rsp+B8h] [rbp+58h] BYREF

  Instance = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
  {
    goto LABEL_42;
  }
  v31 = 0LL;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v31);
  Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)v7);
  if ( Instance >= 0 )
  {
    memset(&pszStart, 0, sizeof(pszStart));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
    *(_QWORD *)&pszStart.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&pszStart.Reserved.Reserved2[16] = -1LL;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    Instance = _AllocString<CTCoAllocPolicy>(v12, v11, StringRawBuffer, &pszStart);
    if ( Instance >= 0 )
    {
      Reserved1 = (WCHAR *)pszStart.Reserved.Reserved1;
      do
      {
        v14 = StrChrW(Reserved1, 0x3Bu);
        v16 = v14;
        if ( v14 )
        {
          *v14 = 0;
        }
        string = 0LL;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(
                     (LPVOID *)a1,
                     a2,
                     Reserved1,
                     v15,
                     (void **)&string);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, HSTRING))v31->lpVtbl->AddObject)(v31, string);
        }
        v17 = v16 + 1;
        if ( !v16 )
        {
          v17 = Reserved1;
        }
        Reserved1 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      }
      while ( v16 && Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( !*(_QWORD *)(a1 + 48)
          || (Instance = ((__int64 (__fastcall *)(struct IObjectCollection *))v31->lpVtbl->AddObject)(v31), Instance >= 0) )
        {
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       (LPVOID *)a1,
                       1u,
                       (struct IObjectArray *)v31,
                       v18,
                       (void **)&string);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, HSTRING))a3->lpVtbl->AddObject)(a3, string);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStart);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
  if ( Instance >= 0 )
  {
LABEL_42:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)a1) )
    {
      v28 = 0LL;
      v19 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&v28);
      Instance = CEnumerableObjectCollection::CreateInstance(v21, v20, (void **)v19);
      if ( Instance >= 0 )
      {
        LODWORD(v31) = 0;
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection **))(**(_QWORD **)(a1 + 8) + 56LL))(
                     *(_QWORD *)(a1 + 8),
                     &v31);
        v22 = 0;
        if ( (_DWORD)v31 )
        {
          while ( Instance >= 0 )
          {
            string = 0LL;
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, HSTRING *))(**(_QWORD **)(a1 + 8) + 48LL))(
                         *(_QWORD *)(a1 + 8),
                         v22,
                         &string);
            if ( Instance >= 0 && !WindowsIsStringEmpty(string) )
            {
              v29 = 0LL;
              v23 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition((LPVOID *)a1, a2, v23, v24, &v29);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, void *))v28->lpVtbl->AddObject)(
                             v28,
                             v29);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
            }
            Windows::Internal::String::~String(&string);
            if ( ++v22 >= (unsigned int)v31 )
            {
              goto LABEL_31;
            }
          }
        }
        else
        {
LABEL_31:
          if ( Instance >= 0 )
          {
            string = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         (LPVOID *)a1,
                         1u,
                         (struct IObjectArray *)v28,
                         v25,
                         (void **)&string);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, HSTRING))a3->lpVtbl->AddObject)(
                           a3,
                           string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v28);
    }
  }
  for ( i = 0LL;
        Instance >= 0;
        Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a3->lpVtbl->AddObject)(
                     a3,
                     *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * i++)) )
  {
    if ( i >= *(_QWORD *)(a1 + 24) )
    {
      break;
    }
  }
  return (unsigned int)Instance;
}
