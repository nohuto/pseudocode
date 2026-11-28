/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18007B0C8
 * Callers:
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1801308DC (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18007B770 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800D3BCC (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18015D6C0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180177DD0 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x180198C18 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0FA4 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GetThumbnailAdornerFromFactory(
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        unsigned __int8 a3,
        struct IImageListImageDecorator **a4)
{
  const struct _GUID *v5; // rcx
  HRESULT Instance; // ebx
  void *v7; // r13
  DWORD v8; // r15d
  volatile signed __int32 *Value; // rax
  CCachedSTAObject *v10; // rsi
  int v11; // edi
  CCachedSTAObject *v12; // rax
  CCachedSTAObject *v13; // rax
  volatile signed __int32 *v14; // r14
  __int64 (__fastcall ***v15)(_QWORD, GUID *, struct IUnknown **); // rcx
  struct IUnknown *v18; // [rsp+38h] [rbp-30h] BYREF
  APTTYPE pAptType; // [rsp+40h] [rbp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+44h] [rbp-24h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-20h] BYREF

  *a4 = 0LL;
  ppvItem = 0LL;
  Instance = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem);
  if ( Instance < 0 )
    goto LABEL_28;
  v7 = ppvItem;
  *a4 = 0LL;
  v8 = g_tlsThumbnailAdornerFactory;
  if ( g_tlsThumbnailAdornerFactory == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsThumbnailAdornerFactory, L"ThumbnailAdornerFactory");
    v8 = g_tlsThumbnailAdornerFactory;
  }
  v18 = 0LL;
  if ( v8 == -1 )
    goto LABEL_16;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_16;
  Value = (volatile signed __int32 *)TlsGetValue(v8);
  v10 = (CCachedSTAObject *)Value;
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      v11 = 1;
      _InterlockedAdd(Value + 2, 1u);
      v18 = 0LL;
      v15 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IUnknown **))*((_QWORD *)Value + 4);
      if ( v15 )
        Instance = (**v15)(v15, &GUID_96d6d103_675d_4158_bd69_fd4021e1224b, &v18);
      else
        Instance = 1;
      goto LABEL_23;
    }
LABEL_16:
    v11 = 0;
    goto LABEL_17;
  }
  v12 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v12 )
    goto LABEL_16;
  v13 = CCachedSTAObject::CCachedSTAObject(v12);
  v14 = (volatile signed __int32 *)v13;
  if ( !v13 )
    goto LABEL_16;
  v10 = 0LL;
  Instance = CCachedSTAObject::InitializeCachedObject(v13, v8);
  v11 = 1;
  if ( Instance >= 0 )
  {
    TlsSetValue(v8, (LPVOID)v14);
    v10 = (CCachedSTAObject *)v14;
    _InterlockedAdd(v14 + 2, 1u);
    Instance = 1;
  }
  CCachedSTAObject::Release((CCachedSTAObject *)v14);
  if ( Instance < 0 )
    goto LABEL_16;
LABEL_23:
  CCachedSTAObject::Release(v10);
  if ( Instance != 1 )
  {
    if ( Instance < 0 )
      goto LABEL_26;
    goto LABEL_25;
  }
LABEL_17:
  Instance = CThumbnailAdornerFactory::CreateInstance(v5, (void **)&v18);
  if ( Instance < 0 )
    goto LABEL_26;
  if ( v11 )
    CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v18);
LABEL_25:
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, void *, _QWORD, struct IImageListImageDecorator **))v18->lpVtbl[1].QueryInterface)(
               v18,
               v7,
               a3,
               a4);
LABEL_26:
  if ( v18 )
    ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
LABEL_28:
  if ( ppvItem )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  return (unsigned int)Instance;
}
