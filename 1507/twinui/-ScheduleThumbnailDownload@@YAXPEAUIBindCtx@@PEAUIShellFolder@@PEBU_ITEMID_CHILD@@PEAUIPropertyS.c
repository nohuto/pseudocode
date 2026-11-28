/*
 * XREFs of ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x180534F00
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D1038 (-_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_ @ 0x18046B1B0 (_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_--_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_.c)
 *     IPropertyStore_GetString @ 0x180519CF8 (IPropertyStore_GetString.c)
 *     ??$CreateMarshaledInterface@UIStreamReferencePrivate@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIStreamReferencePrivate@@@@@@@WRL@Microsoft@@PEAUIStreamReferencePrivate@@@Z @ 0x1805349A8 (--$CreateMarshaledInterface@UIStreamReferencePrivate@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CM.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PEAX@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@XZ @ 0x180534A30 (--$CreateRefCountedObj@V-$CAutoHandle@PEAX@@@@YA-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandle@.c)
 *     ??$CreateRefCountedObj@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@@@WRL@Microsoft@@XZ @ 0x180534A88 (--$CreateRefCountedObj@V-$CMemString@UCMemString_PolicyCoTaskMem@@@@@@YA-AV-$ComPtr@V-$CRefCount.c)
 *     ??$QueueTask@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@Z @ 0x180534AD4 (--$QueueTask@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_ @ 0x180534BBC (_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_--__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_.c)
 *     ?_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z @ 0x1805351C4 (-_GetSyncEventForDownload@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEBG_NPEAPEAX@Z.c)
 */

void __fastcall ScheduleThumbnailDownload(
        struct IBindCtx *a1,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IPropertyStore *a4)
{
  __int64 v8; // rbx
  HANDLE *v9; // r15
  PWSTR *v10; // rdi
  int String; // r14d
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  __int64 v18[4]; // [rsp+50h] [rbp-20h] BYREF
  struct IShellItem *ppvItem; // [rsp+A0h] [rbp+30h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  if ( ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, __int64 *))a1->GetObjectParam)(
         a1,
         L"ApplicationFileThumbnail",
         &v14) >= 0 )
  {
    ppvItem = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
    if ( SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>>(&v16);
      v8 = v16;
      if ( v16 )
      {
        v9 = (HANDLE *)(v16 + 8);
        if ( _GetSyncEventForDownload(ppvItem, &PKEY_ImageParsingName, L"ImageSync", 1, (void **)(v16 + 8)) < 0 )
          goto LABEL_12;
        CreateRefCountedObj<CMemString<CMemString_PolicyCoTaskMem>>(&v17);
        v10 = (PWSTR *)v17;
        if ( !v17 )
          goto LABEL_12;
        CoTaskMemFree(*(LPVOID *)(v17 + 8));
        String = IPropertyStore_GetString((__int64)a4, (__int64)&PKEY_ImageParsingName, v10 + 1);
        if ( String >= 0 )
        {
          CreateMarshaledInterface<IStreamReferencePrivate>(&v15, v14);
          if ( v15 )
          {
            v12 = lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_(
                    v18,
                    &v17,
                    &v15,
                    &v16);
            String = Windows::Internal::ComTaskPool::QueueTask<_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_>(
                       v13,
                       (__int64)v12);
            lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_(v18);
          }
          else
          {
            String = -2147024882;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
        (*((void (__fastcall **)(PWSTR *))*v10 + 2))(v10);
        if ( String < 0 )
LABEL_12:
          SetEvent(*v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
}
