/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18007AA70
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory @ 0x18035A090 (SHELL32_GetThumbnailAdornerFromFactory.c)
 * Callees:
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18007B770 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800D3BCC (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18015D6C0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180177DD0 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x180198C18 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E0FA4 (-CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetThumbnailAdornerFromFactory(
        const struct _GUID *a1,
        unsigned __int8 a2,
        struct IImageListImageDecorator **a3)
{
  const struct _GUID *v4; // r13
  DWORD v5; // r15d
  LPVOID Value; // rax
  volatile signed __int32 *v7; // rdi
  int v8; // esi
  CCachedSTAObject *v9; // rax
  CCachedSTAObject *v10; // rax
  volatile signed __int32 *v11; // r14
  int Instance; // ebx
  struct IUnknown *v15; // [rsp+38h] [rbp-18h] BYREF
  APTTYPE pAptType; // [rsp+40h] [rbp-10h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+44h] [rbp-Ch] BYREF

  v4 = a1;
  *a3 = 0LL;
  v5 = g_tlsThumbnailAdornerFactory;
  if ( g_tlsThumbnailAdornerFactory == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsThumbnailAdornerFactory, L"ThumbnailAdornerFactory");
    v5 = g_tlsThumbnailAdornerFactory;
  }
  v15 = 0LL;
  if ( v5 == -1 )
    goto LABEL_15;
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_15;
  Value = TlsGetValue(v5);
  v7 = (volatile signed __int32 *)Value;
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      v8 = 1;
      _InterlockedAdd((volatile signed __int32 *)Value + 2, 1u);
      v15 = 0LL;
      a1 = (const struct _GUID *)*((_QWORD *)Value + 4);
      if ( a1 )
        Instance = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, struct IUnknown **))&a1->Data1)(
                     a1,
                     &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
                     &v15);
      else
        Instance = 1;
      goto LABEL_22;
    }
LABEL_15:
    v8 = 0;
    goto LABEL_16;
  }
  v9 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
    goto LABEL_15;
  v10 = CCachedSTAObject::CCachedSTAObject(v9);
  v11 = (volatile signed __int32 *)v10;
  if ( !v10 )
    goto LABEL_15;
  v7 = 0LL;
  Instance = CCachedSTAObject::InitializeCachedObject(v10, v5);
  v8 = 1;
  if ( Instance >= 0 )
  {
    TlsSetValue(v5, (LPVOID)v11);
    v7 = v11;
    _InterlockedAdd(v11 + 2, 1u);
    Instance = 1;
  }
  CCachedSTAObject::Release((CCachedSTAObject *)v11);
  if ( Instance < 0 )
    goto LABEL_15;
LABEL_22:
  if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    operator delete((void *)v7, (const struct std::nothrow_t *)0x30);
  if ( Instance != 1 )
  {
    if ( Instance < 0 )
      goto LABEL_27;
    goto LABEL_26;
  }
LABEL_16:
  Instance = CThumbnailAdornerFactory::CreateInstance(a1, (void **)&v15);
  if ( Instance < 0 )
    goto LABEL_27;
  if ( v8 )
    CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v15);
LABEL_26:
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, _QWORD, struct IImageListImageDecorator **))v15->lpVtbl[1].QueryInterface)(
               v15,
               v4,
               a2,
               a3);
LABEL_27:
  if ( v15 )
    ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
  return (unsigned int)Instance;
}
