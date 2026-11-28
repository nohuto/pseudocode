/*
 * XREFs of ?GetAsArray@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180042C90
 * Callers:
 *     ?_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtualDesktop@@@Z @ 0x180042FE0 (-_FindDesktopForView@CVirtualDesktopForegroundPolicy@@AEAAJPEAUIApplicationView@@PEAPEAUIVirtual.c)
 *     ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800AC300 (-GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18007BE00 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x18007C0E0 (-AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C1E0 (-QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopCollection::GetAsArray(
        CVirtualDesktopCollection *this,
        const struct _GUID *a2,
        void **a3)
{
  const struct _GUID *v6; // rdx
  int v7; // ecx
  int Instance; // eax
  unsigned int v9; // ebx
  struct IUnknown **v10; // rdi
  struct IUnknown **v11; // rsi
  __int64 (__fastcall *v12)(CEnumerableObjectCollection *__hidden, struct IUnknown *); // rbp
  int v13; // eax
  __int64 (__fastcall *v14)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CEnumerableObjectCollection *v21; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v21);
  Instance = CEnumerableObjectCollection::CreateInstance(v7, v6, (void **)&v21);
  v9 = Instance;
  if ( Instance < 0 )
  {
    v17 = (unsigned int)Instance;
    v18 = 164LL;
LABEL_18:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)v17,
      v19);
  }
  else
  {
    v10 = (struct IUnknown **)*((_QWORD *)this + 6);
    v11 = &v10[*((_QWORD *)this + 7)];
    while ( v10 != v11 )
    {
      v12 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v21 + 40LL);
      if ( v12 == CEnumerableObjectCollection::AddObject )
        v13 = CEnumerableObjectCollection::AddObject(v21, *v10);
      else
        v13 = v12(v21, *v10);
      v9 = v13;
      if ( v13 < 0 )
      {
        v18 = 167LL;
LABEL_17:
        v17 = v9;
        goto LABEL_18;
      }
      ++v10;
    }
    v14 = **(__int64 (__fastcall ***)(CEnumerableObjectCollection *__hidden, const struct _GUID *, void **))v21;
    if ( v14 == CEnumerableObjectCollection::QueryInterface )
      Interface = CEnumerableObjectCollection::QueryInterface(v21, a2, a3);
    else
      Interface = v14(v21, a2, a3);
    v9 = Interface;
    if ( Interface < 0 )
    {
      v18 = 169LL;
      goto LABEL_17;
    }
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(&v21);
  return v9;
}
