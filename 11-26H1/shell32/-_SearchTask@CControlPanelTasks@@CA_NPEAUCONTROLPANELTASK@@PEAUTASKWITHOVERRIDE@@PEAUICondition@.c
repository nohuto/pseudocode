/*
 * XREFs of ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8
 * Callers:
 *     ?_CreateEnum@CControlPanelTasks@@AEAAJPEAV?$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4TASKMATCH@@PEAPEAVCControlPanelTaskEnum@@@Z @ 0x18028F6D0 (-_CreateEnum@CControlPanelTasks@@AEAAJPEAV-$CDSA@UTASKWITHOVERRIDE@@@@PEAUICondition@@PEBGPEAW4T.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E478 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x18009B4E4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180171AB4 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x180371D3C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 *     ?CPL_StrStrI@@YAPEBGPEBG0@Z @ 0x1803720A8 (-CPL_StrStrI@@YAPEBGPEBG0@Z.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x180482BD8 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z @ 0x18054722C (-IsWordPrefixLeafCondition@@YA_NPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall CControlPanelTasks::_SearchTask(
        struct CONTROLPANELTASK *a1,
        struct TASKWITHOVERRIDE *a2,
        struct ICondition *a3,
        const unsigned __int16 *a4,
        enum TASKMATCH *a5)
{
  struct ICondition *v6; // r15
  struct CONTROLPANELTASK *v8; // rsi
  const unsigned __int16 *v9; // rcx
  wchar_t *i; // rcx
  wchar_t *v11; // rax
  const WCHAR *v12; // rbx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rcx
  unsigned int v16; // ebx
  LCID ThreadLocale; // eax
  char v18; // r14
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  int v20; // eax
  __int64 *p_String; // rcx
  HRESULT (__stdcall *v22)(ICondition *, const IID *const, void **); // rbx
  int v23; // eax
  int v24; // eax
  const unsigned __int16 *v25; // rax
  wchar_t *Context; // [rsp+40h] [rbp-31h] BYREF
  wchar_t *String; // [rsp+48h] [rbp-29h] BYREF
  int v29; // [rsp+50h] [rbp-21h] BYREF
  int v30; // [rsp+54h] [rbp-1Dh] BYREF
  PROPVARIANT propvarIn; // [rsp+58h] [rbp-19h] BYREF

  v6 = a3;
  v8 = a1;
  *(_DWORD *)a5 = 0;
  if ( a3 )
  {
    v30 = 0;
    if ( ((int (__fastcall *)(struct ICondition *, int *))a3->lpVtbl->GetConditionType)(a3, &v30) >= 0 )
    {
      v18 = 1;
      if ( v30 == 1 )
      {
        String = 0LL;
        GetSubConditions = v6->lpVtbl->GetSubConditions;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&String);
        v20 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, wchar_t **))GetSubConditions)(
                v6,
                &GUID_00000100_0000_0000_c000_000000000046,
                &String);
        LODWORD(v6) = 0;
        if ( v20 >= 0 )
        {
          Context = 0LL;
          while ( *(int *)a5 < 8 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Context);
            if ( (int)SHNextObjectFromEnumUnknown(
                        (struct IEnumUnknown *)String,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&Context) < 0 )
              break;
            v29 = 0;
            if ( CControlPanelTasks::_SearchTask(v8, a2, (struct ICondition *)Context, a4, (enum TASKMATCH *)&v29)
              && *(_DWORD *)a5 < v29 )
            {
              *(_DWORD *)a5 = v29;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Context);
        }
        p_String = (__int64 *)&String;
LABEL_63:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_String);
        return *(_DWORD *)a5 != (_DWORD)v6;
      }
      if ( !v30 )
      {
        Context = 0LL;
        v22 = v6->lpVtbl->GetSubConditions;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Context);
        v23 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, wchar_t **))v22)(
                v6,
                &GUID_00000100_0000_0000_c000_000000000046,
                &Context);
        LODWORD(v6) = 0;
        if ( v23 >= 0 )
        {
          String = 0LL;
          while ( *(_DWORD *)a5 || v18 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&String);
            if ( (int)SHNextObjectFromEnumUnknown(
                        (struct IEnumUnknown *)Context,
                        &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                        (void **)&String) < 0 )
              break;
            v29 = 0;
            if ( CControlPanelTasks::_SearchTask(v8, a2, (struct ICondition *)String, a4, (enum TASKMATCH *)&v29) )
            {
              if ( v18 || v29 < *(_DWORD *)a5 )
                *(_DWORD *)a5 = v29;
            }
            else
            {
              *(_DWORD *)a5 = 0;
            }
            v18 = 0;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&String);
        }
        p_String = (__int64 *)&Context;
        goto LABEL_63;
      }
      if ( v30 == 3 && IsWordPrefixLeafCondition(v6) )
      {
        propvarIn.vt = 0;
        v24 = SHGetComparisonInfo(v6, 0LL, 0LL, &propvarIn);
        LODWORD(v6) = 0;
        if ( v24 >= 0 )
        {
          v25 = PropVariantToStringWithDefault(&propvarIn, 0LL);
          if ( v25 )
          {
            if ( *v25 )
              CControlPanelTasks::_SearchTask(v8, a2, 0LL, v25, a5);
          }
        }
        PropVariantClear(&propvarIn);
        return *(_DWORD *)a5 != (_DWORD)v6;
      }
    }
    LODWORD(v6) = 0;
    return *(_DWORD *)a5 != (_DWORD)v6;
  }
  if ( !*((_BYTE *)a1 + 72) )
  {
    v9 = (const unsigned __int16 *)*((_QWORD *)a1 + 4);
    if ( v9 )
      CPL_MakeSearchTextTokens(v9, 0, (LPVOID *)v8 + 10);
    a1 = (struct CONTROLPANELTASK *)*((_QWORD *)v8 + 5);
    if ( a1 )
      CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (LPVOID *)v8 + 11);
    *((_BYTE *)v8 + 72) = 1;
  }
  if ( !*((_BYTE *)a2 + 24) )
  {
    a1 = (struct CONTROLPANELTASK *)*((_QWORD *)a2 + 2);
    if ( a1 )
      CPL_MakeSearchTextTokens((const unsigned __int16 *)a1, 0, (LPVOID *)a2 + 4);
    *((_BYTE *)a2 + 24) = 1;
  }
  String = 0LL;
  if ( (int)_AllocString<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a4, &String) >= 0 )
  {
    Context = 0LL;
    for ( i = String; ; i = 0LL )
    {
      v11 = wcstok_s(i, asc_180678600, &Context);
      v12 = v11;
      if ( !v11 )
        break;
      if ( StrCmpW(v11, L"AND") && StrCmpW(v12, L"OR") )
      {
        v13 = (const WCHAR *)*((_QWORD *)v8 + 10);
        if ( !v13 )
          v13 = (const WCHAR *)*((_QWORD *)v8 + 4);
        if ( CPL_StrStrI(v13, v12) )
          goto LABEL_29;
        v14 = (const WCHAR *)*((_QWORD *)a2 + 2);
        if ( !v14 )
          goto LABEL_24;
        if ( *((_QWORD *)a2 + 4) )
          v14 = (const WCHAR *)*((_QWORD *)a2 + 4);
        if ( CPL_StrStrI(v14, v12) )
        {
LABEL_29:
          *(_DWORD *)a5 |= 4u;
        }
        else
        {
LABEL_24:
          v15 = (const WCHAR *)*((_QWORD *)v8 + 5);
          if ( !v15 )
            goto LABEL_31;
          if ( *((_QWORD *)v8 + 11) )
            v15 = (const WCHAR *)*((_QWORD *)v8 + 11);
          if ( !CPL_StrStrI(v15, v12) )
          {
LABEL_31:
            *(_DWORD *)a5 = 0;
            break;
          }
          *(_DWORD *)a5 |= 1u;
        }
      }
    }
    CoTaskMemFree(String);
  }
  if ( (*(_BYTE *)a5 & 5) == 5 )
  {
    *(_DWORD *)a5 = 2;
  }
  else if ( *(_DWORD *)a5 == 4 )
  {
    v16 = GetSystemDiacriticSensitivity() ? 0xFFFFFFE0 : 0;
    ThreadLocale = GetThreadLocale();
    if ( !FindNLSString(ThreadLocale, v16 + 135462945, *((LPCWSTR *)v8 + 4), -1, a4, -1, 0LL) )
      *(_DWORD *)a5 = 8;
  }
  return *(_DWORD *)a5 != (_DWORD)v6;
}
