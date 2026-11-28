/*
 * XREFs of ?_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@IAEBU_tagpropertykey@@PEAPEAGPEAU4@PEAI@Z @ 0x18036BF2C
 * Callers:
 *     ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614 (-ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertyke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z @ 0x18036B5CC (-ArrayContainsPKEY@@YA_NAEBU_tagpropertykey@@PEBU1@_K@Z.c)
 *     ?_SnippetizeText@CFileSystemPropertyExtractor@@AEAAJPEBGPEAUIPropertyDescription@@PEAPEAGH@Z @ 0x18036C5C8 (-_SnippetizeText@CFileSystemPropertyExtractor@@AEAAJPEBGPEAUIPropertyDescription@@PEAPEAGH@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_GetNextValue(
        CFileSystemPropertyExtractor *this,
        struct IPropertyStore *a2,
        struct IPropertyDescriptionList *a3,
        unsigned int a4,
        const struct _tagpropertykey *a5,
        unsigned __int16 **a6,
        struct _tagpropertykey *a7,
        unsigned int *a8)
{
  unsigned int v8; // r14d
  struct IPropertyDescriptionList *v9; // rdi
  int v10; // esi
  struct IPropertyDescriptionListVtbl *lpVtbl; // rax
  struct IPropertyDescription *v12; // rdi
  char v13; // al
  void *v14; // rcx
  DWORD pid; // eax
  LPVOID pv; // [rsp+30h] [rbp-71h] BYREF
  struct IPropertyDescription *v18; // [rsp+38h] [rbp-69h] BYREF
  struct IPropertyDescriptionList *v19; // [rsp+40h] [rbp-61h]
  unsigned int v20; // [rsp+48h] [rbp-59h] BYREF
  CFileSystemPropertyExtractor *v21; // [rsp+50h] [rbp-51h]
  struct IPropertyStore *v22; // [rsp+58h] [rbp-49h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-41h] BYREF
  struct _tagpropertykey v24; // [rsp+78h] [rbp-29h] BYREF

  v8 = a4;
  v9 = a3;
  v19 = a3;
  v22 = a2;
  *a6 = 0LL;
  v21 = this;
  *a7 = PKEY_Null;
  if ( a8 )
    *a8 = a4;
  v10 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))a3->lpVtbl->GetCount)(a3, &v20);
  if ( v10 >= 0 )
  {
    while ( v8 < v20 )
    {
      lpVtbl = v9->lpVtbl;
      v18 = 0LL;
      v10 = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, struct IPropertyDescription **))lpVtbl->GetAt)(
              v9,
              v8,
              &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
              &v18);
      if ( v10 >= 0 )
      {
        if ( ((int (__fastcall *)(struct IPropertyDescription *, struct _tagpropertykey *))v18->lpVtbl->GetPropertyKey)(
               v18,
               &v24) >= 0
          && !(unsigned int)operator==((__int64)&v24, (__int64)a5) )
        {
          pvar.vt = 0;
          v10 = ((__int64 (__fastcall *)(struct IPropertyStore *, struct _tagpropertykey *, PROPVARIANT *))v22->lpVtbl->GetValue)(
                  v22,
                  &v24,
                  &pvar);
          if ( v10 >= 0 )
          {
            v12 = v18;
            pv = 0LL;
            CoTaskMemFree(0LL);
            v10 = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPVARIANT *, _QWORD, LPVOID *))v12->lpVtbl->FormatForDisplay)(
                    v12,
                    &pvar,
                    0LL,
                    &pv);
            if ( !v10 )
            {
              if ( (unsigned int)operator==((__int64)&v24, (__int64)&PKEY_Search_QueryFocusedSummary) )
                goto LABEL_18;
              v13 = ArrayContainsPKEY(&v24, &stru_180729220, 7uLL);
              v10 = CFileSystemPropertyExtractor::_SnippetizeText(
                      v21,
                      (const unsigned __int16 *)pv,
                      v18,
                      a6,
                      v13 != 0 ? 3 : 1);
              if ( v10 )
              {
                v10 = 0;
LABEL_18:
                v14 = 0LL;
                *a6 = (unsigned __int16 *)pv;
                pv = 0LL;
              }
              else
              {
                v14 = pv;
              }
              pid = v24.pid;
              a7->fmtid = v24.fmtid;
              a7->pid = pid;
              if ( a8 )
                *a8 = v8 + 1;
              CoTaskMemFree(v14);
              PropVariantClear(&pvar);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              break;
            }
            CoTaskMemFree(pv);
          }
          PropVariantClear(&pvar);
        }
        v9 = v19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      ++v8;
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    if ( !*a6 )
      return 1;
  }
  return (unsigned int)v10;
}
