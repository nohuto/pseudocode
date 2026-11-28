/*
 * XREFs of ?GetChildren@CMultitaskingViewElementBase@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180084B00
 * Callers:
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18007C0E0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C1E0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::GetChildren(
        CMultitaskingViewElementBase *this,
        struct IObjectArray **a2)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  int Instance; // eax
  IMalloc *v7; // r8
  unsigned int v8; // ebx
  struct IUnknown **v9; // rdi
  struct IUnknown **v10; // rsi
  __int64 (__fastcall *v11)(CEnumerableObjectCollection *, struct IUnknown *, IMalloc *); // rbp
  int v12; // eax
  HRESULT (__fastcall *v13)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rdi
  HRESULT Interface; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEnumerableObjectCollection *v19; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v19);
  Instance = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&v19);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v16 = (unsigned int)Instance;
    v17 = 49LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)v16);
  }
  else
  {
    v9 = (struct IUnknown **)*((_QWORD *)this + 1);
    v10 = &v9[*((_QWORD *)this + 2)];
    while ( v9 != v10 )
    {
      v11 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *, IMalloc *))(*(_QWORD *)v19 + 40LL);
      if ( v11 == CEnumerableObjectCollection::AddObject )
        v12 = CEnumerableObjectCollection::AddObject(v19, *v9, v7);
      else
        v12 = ((__int64 (__fastcall *)(CEnumerableObjectCollection *, struct IUnknown *))v11)(v19, *v9);
      v8 = v12;
      if ( v12 < 0 )
      {
        v17 = 53LL;
LABEL_17:
        v16 = v8;
        goto LABEL_18;
      }
      ++v9;
    }
    v13 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v19;
    if ( v13 == CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface(
                    v19,
                    &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                    (void **)a2);
    else
      Interface = v13(v19, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
    v8 = Interface;
    if ( Interface < 0 )
    {
      v17 = 55LL;
      goto LABEL_17;
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v19);
  return v8;
}
