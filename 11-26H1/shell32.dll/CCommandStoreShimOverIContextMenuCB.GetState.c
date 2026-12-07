/*
 * XREFs of ?GetState@CCommandStoreShimOverIContextMenuCB@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61203636@@@details@wil@@QEAA_NXZ
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AEAAJPEAUIDataObject@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateDataObjectFromShellItemArray
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandStoreShimOverIContextMenuCB::GetState(
        CCommandStoreShimOverIContextMenuCB *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  __int64 v8; // rdx
  HRESULT DataObjectFromShellItemArray; // ebx
  struct IDataObject *v11; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61203636>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61203636>::GetImpl'::`2'::impl)
    && !a3 )
  {
    return 2147483658LL;
  }
  if ( *((_DWORD *)this + 24) )
  {
    v11 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, v8, (void **)&v11);
    if ( DataObjectFromShellItemArray >= 0
      && (int)CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
                (CCommandStoreShimOverIContextMenuCB *)((char *)this - 16),
                v11,
                0) >= 0 )
    {
      *a4 = 0;
    }
    if ( v11 )
    {
      ((void (__fastcall *)(struct IDataObject *))v11->lpVtbl->Release)(v11);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
