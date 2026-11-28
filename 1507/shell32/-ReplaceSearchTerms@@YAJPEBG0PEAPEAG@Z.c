/*
 * XREFs of ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x18022BE88
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z @ 0x18022D194 (-_GetWordWheelText@CTryHarderItemInternet@@AEAAJPEAPEAG@Z.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x180238470 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802263B0 (-IsValidOpenSearchTemplate@@YAHPEBG@Z.c)
 *     FillUrlTemplate @ 0x1804F2684 (FillUrlTemplate.c)
 */

__int64 __fastcall ReplaceSearchTerms(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // esi
  HRESULT v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v12; // eax
  WCHAR *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r8d
  int v18; // r9d
  _QWORD v20[3]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[88]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v5 = (int)a1;
  v6 = -2147467259;
  if ( (unsigned int)IsValidOpenSearchTemplate(a1) )
  {
    ppv = 0LL;
    v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
    if ( v6 >= 0 )
    {
      memset((char *)v20 + 2, 0, 22);
      v7 = *(_QWORD *)ppv;
      v20[1] = a2;
      LOWORD(v20[0]) = 31;
      v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(v7 + 32))(ppv, L"searchTerms", v20);
      if ( v6 >= 0 )
      {
        LOWORD(v20[0]) = 31;
        memset((char *)v20 + 2, 0, 22);
        v8 = *(_QWORD *)ppv;
        v20[1] = L"UTF-8";
        v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(v8 + 32))(ppv, L"inputEncoding", v20);
        if ( v6 >= 0 )
        {
          memset((char *)v20 + 2, 0, 22);
          v9 = *(_QWORD *)ppv;
          LOWORD(v20[0]) = 31;
          v20[1] = L"UTF-8";
          v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(v9 + 32))(ppv, L"outputEncoding", v20);
          if ( v6 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v12 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            LOWORD(v20[0]) = 31;
            memset((char *)v20 + 2, 0, 22);
            if ( v12 )
              v13 = Name;
            else
              v13 = (WCHAR *)L"*";
            v20[1] = v13;
            v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(*(_QWORD *)ppv + 32LL))(
                   ppv,
                   L"language",
                   v20);
            if ( v6 >= 0 )
            {
              v20[0] = 19LL;
              *(_OWORD *)&v20[1] = 0uLL;
              v14 = *(_QWORD *)ppv;
              LODWORD(v20[1]) = 1;
              v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(v14 + 32))(ppv, L"startIndex", v20);
              if ( v6 >= 0 )
              {
                memset(v20, 0, sizeof(v20));
                v15 = *(_QWORD *)ppv;
                LOWORD(v20[0]) = 19;
                LODWORD(v20[1]) = 1;
                v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(v15 + 32))(ppv, L"startPage", v20);
                if ( v6 >= 0 )
                {
                  memset(v20, 0, sizeof(v20));
                  v16 = *(_QWORD *)ppv;
                  LOWORD(v20[0]) = 19;
                  LODWORD(v20[1]) = 10;
                  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, _QWORD *))(v16 + 32))(ppv, L"count", v20);
                  if ( v6 >= 0 )
                    v6 = FillUrlTemplate(v5, (_DWORD)ppv, v17, v18, (__int64)a3);
                }
              }
            }
          }
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
  }
  return (unsigned int)v6;
}
