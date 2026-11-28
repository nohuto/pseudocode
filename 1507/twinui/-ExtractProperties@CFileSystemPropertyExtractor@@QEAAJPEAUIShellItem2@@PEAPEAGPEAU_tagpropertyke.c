/*
 * XREFs of ?ExtractProperties@CFileSystemPropertyExtractor@@QEAAJPEAUIShellItem2@@PEAPEAGPEAU_tagpropertykey@@PEA_N12@Z @ 0x18036B614
 * Callers:
 *     _lambda_b6a1b293d859f097d5458f3f21e3ff51_::operator() @ 0x180364C68 (_lambda_b6a1b293d859f097d5458f3f21e3ff51_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_CopyPropListToArray@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z @ 0x18036BB50 (-_CopyPropListToArray@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@IPEAU_tag.c)
 *     ?_GetKnownPropList@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BCCC (-_GetKnownPropList@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAPEAUIPropertyDescr.c)
 *     ?_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BDC0 (-_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z.c)
 *     ?_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@IAEBU_tagpropertykey@@PEAPEAGPEAU4@PEAI@Z @ 0x18036BF2C (-_GetNextValue@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescriptionLi.c)
 *     ?_MergePropDescLists@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@0PEAPEAU_tagpropertykey@@PEAI@Z @ 0x18036C470 (-_MergePropDescLists@CFileSystemPropertyExtractor@@AEAAJPEAUIPropertyDescriptionList@@0PEAPEAU_t.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::ExtractProperties(
        CFileSystemPropertyExtractor *this,
        struct IShellItem2 *a2,
        unsigned __int16 **a3,
        struct _tagpropertykey *a4,
        bool *a5,
        unsigned __int16 **a6,
        struct _tagpropertykey *a7)
{
  unsigned __int16 **v7; // rbx
  struct _tagpropertykey *v8; // rsi
  DWORD pid; // r12d
  int MatchingPropsList; // edi
  bool v13; // zf
  CFileSystemPropertyExtractor *v14; // rcx
  __int64 v15; // rdi
  struct _tagpropertykey *v16; // rcx
  size_t v17; // rax
  struct _tagpropertykey *v18; // rax
  CFileSystemPropertyExtractor *v19; // rcx
  struct _tagpropertykey *v20; // rbx
  __int64 v21; // rsi
  int v22; // eax
  int NextValue; // eax
  unsigned int v24; // ebx
  int v25; // eax
  int v26; // eax
  GUID fmtid; // xmm0
  DWORD v28; // eax
  unsigned __int16 *v29; // rax
  GUID v30; // xmm0
  unsigned int v32; // [rsp+40h] [rbp-81h] BYREF
  struct IPropertyDescriptionList *v33; // [rsp+48h] [rbp-79h] BYREF
  struct IPropertyStore *v34; // [rsp+50h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-69h] BYREF
  struct IPropertyDescriptionList *v36; // [rsp+60h] [rbp-61h] BYREF
  unsigned __int16 *v37; // [rsp+68h] [rbp-59h] BYREF
  struct _tagpropertykey *v38; // [rsp+70h] [rbp-51h] BYREF
  unsigned __int16 **v39; // [rsp+78h] [rbp-49h]
  unsigned __int16 **v40; // [rsp+80h] [rbp-41h]
  struct _tagpropertykey v41; // [rsp+88h] [rbp-39h] BYREF
  struct _tagpropertykey v42; // [rsp+A0h] [rbp-21h] BYREF

  v7 = a3;
  v8 = (struct _tagpropertykey *)a5;
  *a3 = 0LL;
  *a6 = 0LL;
  v40 = a6;
  v39 = a3;
  *a4 = PKEY_Null;
  v38 = (struct _tagpropertykey *)a5;
  pv = 0LL;
  *a7 = PKEY_Null;
  *a5 = 0;
  pid = PKEY_Null.pid;
  memset(&v42, 0, sizeof(v42));
  v37 = 0LL;
  memset(&v41, 0, sizeof(v41));
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this, (__int64)a2);
  v33 = 0LL;
  MatchingPropsList = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  if ( CFileSystemPropertyExtractor::_GetKnownPropList(this, &PKEY_PropList_TileInfo, &v33) >= 0 )
  {
    v13 = *((_DWORD *)this + 4) == 7;
    v36 = 0LL;
    v34 = 0LL;
    if ( v13 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
      MatchingPropsList = CFileSystemPropertyExtractor::_GetMatchingPropsList(this, &v36);
      if ( MatchingPropsList < 0 )
      {
LABEL_28:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
        goto LABEL_29;
      }
      v38 = 0LL;
      MatchingPropsList = CFileSystemPropertyExtractor::_MergePropDescLists(v14, v33, v36, &v38, &v32);
      if ( MatchingPropsList >= 0 )
      {
        v15 = *(_QWORD *)this;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
        MatchingPropsList = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v15 + 80LL))(
                              v15,
                              v38,
                              v32,
                              256LL,
                              &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                              &v34);
      }
      v16 = v38;
    }
    else
    {
      v32 = 0;
      MatchingPropsList = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))v33->lpVtbl->GetCount)(
                            v33,
                            &v32);
      if ( MatchingPropsList < 0 )
        goto LABEL_27;
      if ( !v32 )
      {
        MatchingPropsList = -2147418113;
LABEL_18:
        if ( MatchingPropsList >= 0 )
        {
          if ( v36 )
          {
            CoTaskMemFree(pv);
            NextValue = CFileSystemPropertyExtractor::_GetNextValue(
                          this,
                          v34,
                          v36,
                          0,
                          &PKEY_Null,
                          (unsigned __int16 **)&pv,
                          &v42,
                          0LL);
            MatchingPropsList = NextValue;
            if ( !NextValue )
              LOBYTE(v8->fmtid.Data1) = 1;
            v24 = 0;
            v32 = 0;
            if ( NextValue != 1 )
              goto LABEL_25;
          }
          else
          {
            v32 = 0;
          }
          CoTaskMemFree(pv);
          v25 = CFileSystemPropertyExtractor::_GetNextValue(
                  this,
                  v34,
                  v33,
                  0,
                  &PKEY_Null,
                  (unsigned __int16 **)&pv,
                  &v42,
                  &v32);
          v24 = v32;
          MatchingPropsList = v25;
LABEL_25:
          if ( MatchingPropsList >= 0 )
          {
            CoTaskMemFree(v37);
            v26 = CFileSystemPropertyExtractor::_GetNextValue(this, v34, v33, v24, &v42, &v37, &v41, 0LL);
            pid = v41.pid;
            MatchingPropsList = v26;
          }
        }
LABEL_27:
        v7 = v39;
        goto LABEL_28;
      }
      v17 = 20LL * v32;
      if ( !is_mul_ok(v32, 0x14uLL) )
        v17 = -1LL;
      v18 = (struct _tagpropertykey *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
      v20 = v18;
      if ( v18 )
      {
        MatchingPropsList = CFileSystemPropertyExtractor::_CopyPropListToArray(v19, v33, v32, v18);
        if ( MatchingPropsList >= 0 )
        {
          v21 = *(_QWORD *)this;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v34);
          v22 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *, _QWORD, __int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v21 + 80LL))(
                  v21,
                  v20,
                  v32,
                  96LL,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &v34);
          v8 = v38;
          MatchingPropsList = v22;
        }
      }
      else
      {
        MatchingPropsList = -2147024882;
      }
      v16 = v20;
    }
    operator delete[](v16);
    goto LABEL_18;
  }
LABEL_29:
  if ( pv )
  {
    fmtid = v42.fmtid;
    *v7 = (unsigned __int16 *)pv;
    v28 = v42.pid;
    a4->fmtid = fmtid;
    a4->pid = v28;
    pv = 0LL;
  }
  v29 = v37;
  if ( v37 )
  {
    v30 = v41.fmtid;
    v37 = 0LL;
    *v40 = v29;
    a7->fmtid = v30;
    a7->pid = pid;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  CoTaskMemFree(v37);
  CoTaskMemFree(pv);
  return (unsigned int)MatchingPropsList;
}
