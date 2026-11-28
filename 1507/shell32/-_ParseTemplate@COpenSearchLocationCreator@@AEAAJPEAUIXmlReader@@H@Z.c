/*
 * XREFs of ?_ParseTemplate@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@H@Z @ 0x1804C9954
 * Callers:
 *     ?_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z @ 0x1804C971C (-_ParseOpenSearchElement@COpenSearchLocationCreator@@AEAAJPEAUIXmlReader@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall COpenSearchLocationCreator::_ParseTemplate(
        COpenSearchLocationCreator *this,
        struct IXmlReader *a2,
        int a3)
{
  HRESULT v6; // esi
  __int64 v7; // rdi
  __int64 v8; // rdi
  HRESULT v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  _BYTE v14[24]; // [rsp+20h] [rbp-40h] BYREF
  LPCWSTR pszStr2; // [rsp+38h] [rbp-28h] BYREF
  wchar_t *String; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszFirst; // [rsp+48h] [rbp-18h] BYREF

  v6 = -2147023728;
  if ( ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"template",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, PCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszFirst, 0LL) < 0
    || ((unsigned int (__fastcall *)(struct IXmlReader *, const WCHAR *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
         a2,
         L"type",
         0LL)
    || ((int (__fastcall *)(struct IXmlReader *, LPCWSTR *, _QWORD))a2->lpVtbl->GetValue)(a2, &pszStr2, 0LL) < 0 )
  {
    return (unsigned int)v6;
  }
  if ( StrCmpCW(L"application/rss+xml", pszStr2) && StrCmpCW(L"application/atom+xml", pszStr2) )
  {
    if ( !StrCmpCW(L"text/html", pszStr2) )
    {
      v7 = *((_QWORD *)this + 3);
      String = 0LL;
      if ( (*(int (__fastcall **)(__int64, GUID *, wchar_t **))(*(_QWORD *)v7 + 176LL))(
             v7,
             &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
             &String) >= 0 )
      {
        *(_QWORD *)&v14[2] = 0LL;
        *(_WORD *)&v14[16] = 0;
        *(_DWORD *)&v14[18] = 0;
        *(_WORD *)&v14[22] = 0;
        *(_WORD *)v14 = 31;
        *(_QWORD *)&v14[8] = pszFirst;
        v6 = (*(__int64 (__fastcall **)(wchar_t *, const wchar_t *, _BYTE *))(*(_QWORD *)String + 32LL))(
               String,
               L"OpenSearchHTMLRolloverTemplate",
               v14);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&String);
    }
    return (unsigned int)v6;
  }
  if ( a3 )
  {
    if ( !StrStrIW(pszFirst, L"{searchTerms}") && !StrStrIW(pszFirst, L"{searchTerms?}") )
      return (unsigned int)v6;
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_25;
    v8 = *((_QWORD *)this + 4);
    *(_QWORD *)&v14[2] = 0LL;
    *(_WORD *)&v14[16] = 0;
    *(_DWORD *)&v14[18] = 0;
    *(_WORD *)&v14[22] = 0;
    *(_WORD *)v14 = 31;
    *(_QWORD *)&v14[8] = pszFirst;
    v9 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _BYTE *))(*(_QWORD *)v8 + 32LL))(
           v8,
           L"OpenSearchQueryTemplate",
           v14);
  }
  else
  {
    if ( *((_QWORD *)this + 2) )
    {
      v6 = 0;
    }
    else
    {
      v6 = SHStrDupW(pszStr2, (LPWSTR *)this + 2);
      if ( v6 < 0 )
        return (unsigned int)v6;
    }
    if ( StrCmpCW(pszStr2, *((LPCWSTR *)this + 2)) )
      goto LABEL_25;
    v10 = *((_QWORD *)this + 4);
    *(_QWORD *)&v14[2] = 0LL;
    *(_WORD *)&v14[16] = 0;
    *(_DWORD *)&v14[18] = 0;
    *(_WORD *)&v14[22] = 0;
    *(_WORD *)v14 = 31;
    *(_QWORD *)&v14[8] = pszFirst;
    v9 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _BYTE *))(*(_QWORD *)v10 + 32LL))(
           v10,
           L"OpenSearchListTemplate",
           v14);
  }
  v6 = v9;
LABEL_25:
  if ( v6 >= 0 )
  {
    if ( !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"indexOffset",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetValue)(a2, &String, 0LL) >= 0 )
    {
      v11 = *((_QWORD *)this + 4);
      *(_QWORD *)v14 = 19LL;
      *(_OWORD *)&v14[8] = 0uLL;
      *(_DWORD *)&v14[8] = _wtoi(String);
      v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _BYTE *))(*(_QWORD *)v11 + 32LL))(
             v11,
             L"BaseStartIndex",
             v14);
    }
    if ( v6 >= 0
      && !((unsigned int (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
            a2,
            L"pageOffset",
            0LL)
      && ((int (__fastcall *)(struct IXmlReader *, wchar_t **, _QWORD))a2->lpVtbl->GetValue)(a2, &String, 0LL) >= 0 )
    {
      v12 = *((_QWORD *)this + 4);
      *(_QWORD *)v14 = 19LL;
      *(_OWORD *)&v14[8] = 0uLL;
      *(_DWORD *)&v14[8] = _wtoi(String);
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, const wchar_t *, _BYTE *))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             L"BaseStartPage",
                             v14);
    }
  }
  return (unsigned int)v6;
}
