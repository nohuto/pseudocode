/*
 * XREFs of ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x18005C540
 * Callers:
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x180388560 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001FE74 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180038F78 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x18005C4C0 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ??$As@UIObjectWithPropertyStore@@@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005CA54 (--$As@UIObjectWithPropertyStore@@@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRe.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800B2770 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1802AE4FC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??$SortEx@VExtensionCompare@CExtensionList@@@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVExtensionCompare@CExtensionList@@@Z @ 0x180386F34 (--$SortEx@VExtensionCompare@CExtensionList@@@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL.c)
 *     ??$SortEx@VPWSTRCompare@CExtensionList@@@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJAEBVPWSTRCompare@CExtensionList@@@Z @ 0x180386FD8 (--$SortEx@VPWSTRCompare@CExtensionList@@@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 CExtensionList::_InitializeWithFilterAndSortOptions(
        _QWORD *a1,
        __int64 *a2,
        struct ICondition *a3,
        HSTRING a4,
        int a5,
        unsigned int a6,
        ...)
{
  __int64 *v6; // r14
  unsigned __int64 v7; // rbx
  int ExtensionIdFromExtensionItem; // edi
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // esi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(__int64 *, _QWORD, GUID *, struct IPropertyStore **); // rbx
  int v17; // eax
  PCWSTR StringRawBuffer; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *v21; // r8
  unsigned __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 *v24; // rdx
  unsigned __int64 i; // rsi
  __int64 v26; // rax
  int v27; // r8d
  struct IQueryContinue *v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, __int64 **); // rbx
  int v32; // eax
  PCWSTR v33; // rax
  __int64 v34; // r8
  int v35; // ecx
  PCWSTR v36; // r14
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // r10
  unsigned __int64 v39; // rdx
  char *v40; // rax
  signed __int64 v41; // r9
  unsigned __int16 v42; // cx
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // r14
  __int64 *v46; // rcx
  struct IPropertyStore *v47; // rcx
  unsigned __int64 v48; // rdx
  char v50[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v51; // [rsp+38h] [rbp-48h] BYREF
  struct IPropertyStore *v52; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  int v54; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v56; // [rsp+60h] [rbp-20h]
  __int64 v57; // [rsp+68h] [rbp-18h]
  __int64 v58; // [rsp+70h] [rbp-10h]
  __int64 *v60; // [rsp+E0h] [rbp+60h] BYREF
  va_list va; // [rsp+E0h] [rbp+60h]
  va_list va1; // [rsp+E8h] [rbp+68h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v60 = va_arg(va1, __int64 *);
  v6 = v60;
  v7 = 0LL;
  v50[0] = 0;
  pv = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  ExtensionIdFromExtensionItem = 0;
  v58 = 0LL;
  if ( v60 )
  {
    v12 = *v60;
    v13 = (__int64)v60;
    LODWORD(v60) = 0;
    ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(__int64, __int64 **))(v12 + 24))(v13, (__int64 **)va);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v14 = 0;
      while ( 1 )
      {
        if ( v14 >= (unsigned int)v60 )
        {
          ExtensionIdFromExtensionItem = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::SortEx<CExtensionList::PWSTRCompare>(
                                           &pv,
                                           v50);
          goto LABEL_21;
        }
        v15 = *v6;
        v52 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct IPropertyStore **))(v15 + 32);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
        v17 = v16(v6, v14, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, &v52);
        v7 = 0LL;
        ExtensionIdFromExtensionItem = v17;
        if ( v17 >= 0 )
          break;
LABEL_18:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v52);
        ++v14;
        if ( ExtensionIdFromExtensionItem < 0 )
          goto LABEL_57;
      }
      string = 0LL;
      ExtensionIdFromExtensionItem = _GetExtensionIdFromExtensionItem(
                                       (struct IExtensionListItem *)v52,
                                       (struct Windows::Internal::String *)&string);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_17:
        Windows::Internal::String::~String((Windows::Internal::String *)&string);
        goto LABEL_18;
      }
      v51 = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ExtensionIdFromExtensionItem = _AllocString<CTCoAllocPolicy>(v20, v19, StringRawBuffer, &v51);
      if ( ExtensionIdFromExtensionItem < 0 )
      {
LABEL_16:
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v51);
        goto LABEL_17;
      }
      v22 = v56;
      ExtensionIdFromExtensionItem = 0;
      v23 = v51;
      if ( v56 == v58 )
      {
        ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                         (__int64)&pv,
                                         v56 + 1,
                                         v21);
        if ( ExtensionIdFromExtensionItem < 0 )
        {
LABEL_13:
          if ( ExtensionIdFromExtensionItem >= 0 )
            v23 = 0LL;
          v51 = v23;
          v7 = 0LL;
          goto LABEL_16;
        }
        v22 = v56;
      }
      v56 = v22 + 1;
      v24 = (__int64 *)((char *)pv + 8 * v22);
      if ( v24 )
        *v24 = v23;
      goto LABEL_13;
    }
  }
LABEL_21:
  for ( i = 0LL; ExtensionIdFromExtensionItem >= 0 && i < a2[1]; ++i )
  {
    v26 = *a2;
    v51 = 0LL;
    ExtensionIdFromExtensionItem = Microsoft::WRL::ComPtr<IExtensionListItem>::As<IObjectWithPropertyStore>(
                                     v26 + 8 * i,
                                     &v51);
    if ( ExtensionIdFromExtensionItem >= 0 )
    {
      v52 = 0LL;
      ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(__int64, GUID *, struct IPropertyStore **))(*(_QWORD *)v51 + 24LL))(
                                       v51,
                                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                       &v52);
      if ( ExtensionIdFromExtensionItem >= 0
        && (!a3 || (unsigned int)DoesPropertyStoreMatchCondition(v52, a3, v27, v28)) )
      {
        v29 = *a2;
        string = 0LL;
        v60 = 0LL;
        v30 = *(_QWORD *)(v29 + 8 * i);
        v31 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v30 + 24LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
        v32 = v31(v30, (__int64 **)va);
        v7 = 0LL;
        ExtensionIdFromExtensionItem = v32;
        if ( v32 >= 0 )
          ExtensionIdFromExtensionItem = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(*v60 + 72))(v60, &string);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
        if ( ExtensionIdFromExtensionItem >= 0 )
        {
          v33 = WindowsGetStringRawBuffer(string, 0LL);
          v35 = v56;
          v36 = v33;
          if ( v56 )
          {
            v37 = 0LL;
            v38 = v56 - 1;
            v34 = 0LL;
            v35 = 0;
            while ( (int)v34 >= 0 )
            {
              v39 = (v38 + v37) >> 1;
              v40 = (char *)*((_QWORD *)pv + v39);
              v41 = (char *)v36 - v40;
              while ( 1 )
              {
                v42 = *(_WORD *)v40;
                if ( *(_WORD *)v40 != *(_WORD *)&v40[v41] )
                  break;
                v40 += 2;
                if ( !v42 )
                {
                  v35 = 0;
                  v43 = 0;
                  goto LABEL_38;
                }
              }
              v43 = v42 < *(_WORD *)&v40[v41] ? -1 : 1;
              v35 = 0;
LABEL_38:
              if ( v43 <= 0 )
              {
                if ( v43 >= 0 )
                  goto LABEL_50;
                v37 = v39 + 1;
              }
              else if ( v39 )
              {
                v38 = v39 - 1;
              }
              else
              {
                v34 = 2147647531LL;
              }
              if ( v38 < v37 )
                v34 = 2147647531LL;
            }
          }
          v44 = a1[5];
          ExtensionIdFromExtensionItem = v35;
          v45 = *a2;
          if ( v44 == a1[7]
            && (ExtensionIdFromExtensionItem = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                 (__int64)(a1 + 4),
                                                 v44 + 1,
                                                 (void *)v34),
                ExtensionIdFromExtensionItem < 0) )
          {
LABEL_50:
            v7 = 0LL;
          }
          else
          {
            ++a1[5];
            v7 = 0LL;
            v46 = (__int64 *)(a1[4] + 8 * (a1[5] - 1LL));
            if ( v46 )
            {
              *v46 = *(_QWORD *)(v45 + 8 * i);
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v46);
            }
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
      v47 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        ((void (__fastcall *)(struct IPropertyStore *))v47->lpVtbl->Release)(v47);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
  }
LABEL_57:
  if ( v56 )
  {
    do
      CoTaskMemFree(*((LPVOID *)pv + v7++));
    while ( v7 < v56 );
  }
  if ( ExtensionIdFromExtensionItem >= 0 )
  {
    if ( !a5
      || (string = a4,
          v54 = a5,
          ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::SortEx<CExtensionList::ExtensionCompare>(
                                           a1 + 4,
                                           &string),
          ExtensionIdFromExtensionItem >= 0) )
    {
      do
      {
        v48 = a1[5];
        if ( v48 <= a6 )
          break;
        ExtensionIdFromExtensionItem = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                                         a1 + 4,
                                         v48 - 1);
      }
      while ( ExtensionIdFromExtensionItem >= 0 );
    }
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)ExtensionIdFromExtensionItem;
}
