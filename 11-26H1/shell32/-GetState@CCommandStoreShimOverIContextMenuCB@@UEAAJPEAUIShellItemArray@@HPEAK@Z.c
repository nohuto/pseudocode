/*
 * XREFs of ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180181E90
 * Callers:
 *     <none>
 * Callees:
 *     CreateDataObjectFromShellItemArray @ 0x180181F58 (CreateDataObjectFromShellItemArray.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z @ 0x180181FB8 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203636@@@details@wil@@QEAA_NXZ @ 0x1802167C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61203636@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::GetState(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  struct IDataObject *v11; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 1;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203636>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61203636>::GetImpl'::`2'::impl)
    && !a3 )
  {
    return 2147483658LL;
  }
  if ( *((_DWORD *)this + 24) )
  {
    v11 = 0LL;
    v9 = CreateDataObjectFromShellItemArray(a2, v8, &v11);
    if ( v9 >= 0
      && (int)CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
                (CCommandStoreShimOverIContextMenuCB *)((char *)this - 16),
                v11,
                0) >= 0 )
    {
      *a4 = 0;
    }
    if ( v11 )
      ((void (__fastcall *)(struct IDataObject *))v11->lpVtbl->Release)(v11);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v9;
}
