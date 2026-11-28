/*
 * XREFs of ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x180521914
 * Callers:
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x180521498 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x180521C88 (-_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180521D00 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@.c)
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ @ 0x180521F0C (-_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_AttachFilterLeafConditions(__int64 a1, unsigned int a2, __int64 a3)
{
  int Instance; // ebx
  const struct _GUID *v7; // rdx
  __int64 v8; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  const WCHAR *v12; // r15
  PWSTR v13; // rax
  PWSTR v14; // r14
  const struct _GUID *v15; // r9
  const struct _GUID *v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // r14d
  PCWSTR v19; // rax
  const struct _GUID *v20; // r9
  unsigned __int64 v21; // r14
  int v22; // eax
  void **v24; // [rsp+20h] [rbp-20h]
  PCWSTR pszStart; // [rsp+30h] [rbp-10h] BYREF
  __int64 v26; // [rsp+38h] [rbp-8h] BYREF
  struct IObjectCollection *v27; // [rsp+80h] [rbp+40h] BYREF
  struct IObjectCollection *v28; // [rsp+98h] [rbp+58h] BYREF

  Instance = 0;
  if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 56)) )
    goto LABEL_45;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  Instance = CEnumerableObjectCollection::CreateInstance(v8, v7, (void **)&v27);
  if ( Instance >= 0 )
  {
    pszStart = 0LL;
    CoTaskMemFree(0LL);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 56), 0LL);
    v11 = -1LL;
    do
      ++v11;
    while ( StringRawBuffer[v11] );
    Instance = _AllocStringWorker<CTCoAllocPolicy>(
                 (__int64)&pszStart,
                 v10,
                 StringRawBuffer,
                 v11,
                 (__int64)v24,
                 (unsigned __int16 **)&pszStart);
    if ( Instance >= 0 )
    {
      v12 = pszStart;
      do
      {
        v13 = StrChrW(v12, 59);
        v14 = v13;
        if ( v13 )
          *v13 = 0;
        v28 = 0LL;
        Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v12);
        if ( Instance >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, struct IObjectCollection *))v27->lpVtbl->AddObject)(
                       v27,
                       v28);
        if ( v14 )
          v12 = v14 + 1;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
      }
      while ( v14 && Instance >= 0 );
      if ( Instance >= 0 )
      {
        if ( *(_QWORD *)(a1 + 48) )
          Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))v27->lpVtbl->AddObject)(
                       v27,
                       *(_QWORD *)(a1 + 48));
        if ( Instance >= 0 )
        {
          v28 = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
          Instance = CViewFilterFactory::_CreateAndOrCondition(
                       (CViewFilterFactory *)a1,
                       CT_OR_CONDITION,
                       v27,
                       v15,
                       (void **)&v28);
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, struct IObjectCollection *))(*(_QWORD *)a3 + 40LL))(a3, v28);
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v28);
        }
      }
    }
    CoTaskMemFree((LPVOID)pszStart);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v27);
  if ( Instance >= 0 )
  {
LABEL_45:
    if ( CViewFilterFactory::_ShouldGenerateCallerSpecifiedFilterLeafConditions((CViewFilterFactory *)a1) )
    {
      v28 = 0LL;
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
      Instance = CEnumerableObjectCollection::CreateInstance(v17, v16, (void **)&v28);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, struct IObjectCollection **))(**(_QWORD **)(a1 + 8) + 56LL))(
                     *(_QWORD *)(a1 + 8),
                     &v27);
        v18 = 0;
        if ( (_DWORD)v27 )
        {
          while ( Instance >= 0 )
          {
            pszStart = 0LL;
            Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PCWSTR *))(**(_QWORD **)(a1 + 8) + 48LL))(
                         *(_QWORD *)(a1 + 8),
                         v18,
                         &pszStart);
            if ( Instance >= 0 && !WindowsIsStringEmpty((HSTRING)pszStart) )
            {
              v26 = 0LL;
              v19 = WindowsGetStringRawBuffer((HSTRING)pszStart, 0LL);
              Instance = CViewFilterFactory::_CreateFileExtensionLeafCondition(a1, a2, v19);
              if ( Instance >= 0 )
                Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))v28->lpVtbl->AddObject)(
                             v28,
                             v26);
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v26);
            }
            Windows::Internal::String::~String((HSTRING *)&pszStart);
            if ( ++v18 >= (unsigned int)v27 )
              goto LABEL_34;
          }
        }
        else
        {
LABEL_34:
          if ( Instance >= 0 )
          {
            pszStart = 0LL;
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&pszStart);
            Instance = CViewFilterFactory::_CreateAndOrCondition(
                         (CViewFilterFactory *)a1,
                         CT_OR_CONDITION,
                         v28,
                         v20,
                         (void **)&pszStart);
            if ( Instance >= 0 )
              Instance = (*(__int64 (__fastcall **)(__int64, PCWSTR))(*(_QWORD *)a3 + 40LL))(a3, pszStart);
            Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&pszStart);
          }
        }
      }
      Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v28);
    }
  }
  v21 = 0LL;
  if ( Instance >= 0 )
  {
    do
    {
      if ( v21 >= *(_QWORD *)(a1 + 24) )
        break;
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 40LL))(
              a3,
              *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v21++));
      Instance = v22;
    }
    while ( v22 >= 0 );
  }
  return (unsigned int)Instance;
}
