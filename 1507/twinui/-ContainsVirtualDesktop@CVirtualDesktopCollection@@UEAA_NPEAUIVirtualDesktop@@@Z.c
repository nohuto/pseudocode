/*
 * XREFs of ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180042990
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041080 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?QueryIdenityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1805135A8 (-QueryIdenityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CVirtualDesktopCollection::ContainsVirtualDesktop(
        CVirtualDesktopCollection *this,
        struct IUnknown *a2)
{
  struct IUnknown *v2; // rbx
  char v3; // r12
  struct IVirtualDesktop *v4; // rsi
  struct IUnknown v6; // rdi
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  __int64 (__fastcall *v8)(struct IVirtualDesktop *, GUID *, struct IUnknown **); // rbp
  void (__fastcall *v9)(struct IVirtualDesktop *); // rdi
  volatile int *v10; // rdx
  int v11; // ebp
  struct IUnknown *v12; // rsi
  __int64 (__fastcall *Release)(); // rdi
  struct IUnknown *v14; // rsi
  ULONG (__cdecl *v15)(IUnknown *__hidden); // rdi
  unsigned __int8 v16; // si
  __int64 v17; // rbp
  struct IUnknown *v18; // rcx
  int v19; // r14d
  struct IUnknown *v21; // [rsp+60h] [rbp+8h] BYREF
  struct IUnknown *v22; // [rsp+68h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0;
  LODWORD(v21) = 0;
  v4 = (struct IVirtualDesktop *)*((_QWORD *)this + 5);
  if ( !a2 || !v4 )
    goto LABEL_23;
  if ( a2 == (struct IUnknown *)v4 )
  {
LABEL_22:
    v2 = v21;
    v16 = 1;
    goto LABEL_36;
  }
  v6.__vftable = a2->__vftable;
  v22 = 0LL;
  v21 = 0LL;
  if ( (char *)v6.QueryInterface == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    AddRef = v6.AddRef;
    v22 = a2;
    ((void (__fastcall *)(struct IUnknown *))AddRef)(a2);
  }
  else if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))v6.QueryInterface)(
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v22) < 0 )
  {
    goto LABEL_23;
  }
  v8 = **(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, struct IUnknown **))v4;
  if ( (char *)v8 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v9 = *(void (__fastcall **)(struct IVirtualDesktop *))(*(_QWORD *)v4 + 8LL);
    v21 = (struct IUnknown *)v4;
    v9(v4);
    v11 = 0;
  }
  else
  {
    v11 = v8(v4, &GUID_00000000_0000_0000_c000_000000000046, &v21);
    if ( v11 < 0 )
      goto LABEL_15;
  }
  v12 = v21;
  Release = (__int64 (__fastcall *)())v21->Release;
  if ( Release != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    goto LABEL_14;
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
          (Microsoft::WRL::Details *)((char *)&v21[4].__vftable + 4),
          v10) )
  {
    ((void (__fastcall *)(struct IUnknown *, __int64))v12->__vftable[1].Release)(v12, 1LL);
    v12 = (struct IUnknown *)Microsoft::WRL::Details::ModuleBase::module_;
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      Release = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_14:
      ((void (__fastcall *)(struct IUnknown *))Release)(v12);
    }
  }
LABEL_15:
  v14 = v22;
  v15 = v22->Release;
  if ( (char *)v15 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktop,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
LABEL_19:
    ((void (__fastcall *)(struct IUnknown *))v15)(v14);
    goto LABEL_20;
  }
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
          (Microsoft::WRL::Details *)((char *)&v22[4].__vftable + 4),
          v10) )
  {
    ((void (__fastcall *)(struct IUnknown *, __int64))v14->__vftable[1].Release)(v14, 1LL);
    v14 = (struct IUnknown *)Microsoft::WRL::Details::ModuleBase::module_;
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v15 = *(ULONG (__cdecl **)(IUnknown *__hidden))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      goto LABEL_19;
    }
  }
LABEL_20:
  if ( v11 >= 0 && v22 == v21 )
    goto LABEL_22;
LABEL_23:
  if ( v2 )
    ((void (__fastcall *)(struct IUnknown *))v2->AddRef)(v2);
  v3 = 1;
  v17 = 0LL;
  if ( !*((_QWORD *)this + 7) )
    goto LABEL_35;
  while ( 1 )
  {
    v18 = *(struct IUnknown **)(*((_QWORD *)this + 6) + 8 * v17);
    if ( v18 && v2 )
    {
      if ( v18 == v2 )
        break;
      v22 = 0LL;
      v21 = 0LL;
      if ( (int)QueryIdenityIUnknown(v18, &v22) >= 0 )
      {
        v19 = QueryIdenityIUnknown(v2, &v21);
        if ( v19 >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v21->Release)(v21);
        ((void (__fastcall *)(struct IUnknown *))v22->Release)(v22);
        if ( v19 >= 0 && v22 == v21 )
          break;
      }
    }
    if ( (unsigned __int64)++v17 >= *((_QWORD *)this + 7) )
      goto LABEL_35;
  }
  if ( v17 == -1 )
LABEL_35:
    v16 = 0;
  else
    v16 = 1;
LABEL_36:
  if ( (v3 & 1) != 0 && v2 )
    ((void (__fastcall *)(struct IUnknown *))v2->Release)(v2);
  return v16;
}
