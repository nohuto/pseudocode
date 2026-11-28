/*
 * XREFs of ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1800258E8
 * Callers:
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ @ 0x18007BB90 (-DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ.c)
 * Callees:
 *     ?s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z @ 0x180025844 (-s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z @ 0x180025B58 (-GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetExtensionRegistration@CExtensionListItem@@UEAAJPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x1800263C0 (-GetExtensionRegistration@CExtensionListItem@@UEAAJPEAPEAUIExtensionRegistration@Foundation@Wind.c)
 *     ?GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180026C90 (-GetAt@CExtensionList@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4 (-IsEmpty@-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall s_GetExtensionRegistrationByAppId(
        PCWSTR pszItem,
        struct Windows::Foundation::IExtensionRegistration **a2)
{
  const struct _tagpropertykey *v4; // rdx
  unsigned __int16 *v5; // rdx
  int Instance; // esi
  CExtensionList *v7; // rbx
  unsigned int v8; // r14d
  __int64 (__fastcall *v9)(CExtensionList *__hidden, unsigned int, const struct _GUID *, void **); // rdi
  int v10; // eax
  int AppIdForExtensionListItem; // eax
  void *v12; // rdi
  unsigned __int16 *v13; // rax
  int v14; // r8d
  int v15; // ecx
  __int64 (__fastcall *v16)(CExtensionListItem *__hidden, struct Windows::Foundation::IExtensionRegistration **); // rsi
  int ExtensionRegistration; // eax
  unsigned __int16 *v19; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+78h] [rbp+48h] BYREF
  CExtensionListItem *v22; // [rsp+80h] [rbp+50h] BYREF
  CExtensionList *v23; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  CoTaskMemFree(0LL);
  s_GetAppStringProperty(pszItem, v4, &v19);
  v23 = 0LL;
  if ( (unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(&v19) )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    v5 = 0LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
    v5 = v19;
  }
  Instance = CExtensionList::CreateInstance(
               L"Windows.Search",
               v5,
               &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
               (void **)&v23);
  if ( Instance < 0 )
    goto LABEL_17;
  v7 = v23;
  Instance = (*(__int64 (__fastcall **)(CExtensionList *, unsigned int *))(*(_QWORD *)v23 + 24LL))(v23, &v21);
  if ( Instance < 0 )
    goto LABEL_17;
  v8 = 0;
  Instance = -2147467259;
  if ( !v21 )
    goto LABEL_17;
  while ( 1 )
  {
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v22);
    v9 = *(__int64 (__fastcall **)(CExtensionList *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v7 + 32LL);
    if ( v9 == CExtensionList::GetAt )
      v10 = CExtensionList::GetAt(v7, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&v22);
    else
      v10 = v9(v7, v8, &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4, (void **)&v22);
    if ( v10 < 0 )
      goto LABEL_21;
    pv = 0LL;
    CoTaskMemFree(0LL);
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v22, (unsigned __int16 **)&pv);
    v12 = pv;
    if ( AppIdForExtensionListItem >= 0 )
    {
      v13 = (unsigned __int16 *)pv;
      do
      {
        v14 = *(unsigned __int16 *)((char *)v13 + (char *)pszItem - (_BYTE *)pv);
        v15 = *v13 - v14;
        if ( v15 )
          break;
        ++v13;
      }
      while ( v14 );
      if ( !v15 )
        break;
    }
    CoTaskMemFree(pv);
LABEL_21:
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v22);
    if ( ++v8 >= v21 )
      goto LABEL_17;
  }
  v16 = *(__int64 (__fastcall **)(CExtensionListItem *__hidden, struct Windows::Foundation::IExtensionRegistration **))(*(_QWORD *)v22 + 24LL);
  if ( v16 == CExtensionListItem::GetExtensionRegistration )
    ExtensionRegistration = CExtensionListItem::GetExtensionRegistration(v22, a2);
  else
    ExtensionRegistration = v16(v22, a2);
  Instance = ExtensionRegistration;
  CoTaskMemFree(v12);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v22);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  CoTaskMemFree(v19);
  return (unsigned int)Instance;
}
