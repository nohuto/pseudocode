/*
 * XREFs of ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 * Callers:
 *     SHELL32_GetThumbnailAdornerFromFactory
 * Callees:
 *     ??0CCachedSTAObject@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?CreateInstance@CThumbnailAdornerFactory@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z
 *     ?Release@CCachedSTAObject@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  ULARGE_INTEGER *v10; // rax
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
  {
    goto LABEL_15;
  }
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
  {
    goto LABEL_15;
  }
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
      {
        Instance = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, struct IUnknown **))&a1->Data1)(
                     a1,
                     &GUID_96d6d103_675d_4158_bd69_fd4021e1224b,
                     &v15);
      }
      else
      {
        Instance = 1;
      }
      goto LABEL_22;
    }
LABEL_15:
    v8 = 0;
    goto LABEL_16;
  }
  v9 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
  {
    goto LABEL_15;
  }
  v10 = (ULARGE_INTEGER *)CCachedSTAObject::CCachedSTAObject(v9);
  v11 = (volatile signed __int32 *)v10;
  if ( !v10 )
  {
    goto LABEL_15;
  }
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
  {
    goto LABEL_15;
  }
LABEL_22:
  if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    operator delete((void *)v7, (const struct std::nothrow_t *)0x30);
  }
  if ( Instance != 1 )
  {
    if ( Instance < 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_26;
  }
LABEL_16:
  Instance = CThumbnailAdornerFactory::CreateInstance(a1, (void **)&v15);
  if ( Instance < 0 )
  {
    goto LABEL_27;
  }
  if ( v8 )
  {
    CachedSTAObject_SetObject(g_tlsThumbnailAdornerFactory, v15);
  }
LABEL_26:
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, _QWORD, struct IImageListImageDecorator **))v15->lpVtbl[1].QueryInterface)(
               v15,
               v4,
               a2,
               a3);
LABEL_27:
  if ( v15 )
  {
    ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)Instance;
}
