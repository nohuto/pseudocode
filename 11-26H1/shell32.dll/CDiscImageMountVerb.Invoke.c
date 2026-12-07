/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  CDiscImageMountVerb *v3; // rbx
  int v5; // edi
  unsigned int v6; // ebp
  __int64 v7; // r8

  v3 = (CDiscImageMountVerb *)(this - 14);
  IUnknown_Set(this - 1, a2);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
  {
    CDiscImageMountVerb::InvokeCommandAsync(v3, (struct IShellItemArray *)a2);
  }
  else
  {
    v5 = 0;
    v6 = 0;
    if ( (unsigned int)CExecuteCommandBase::_SelectionCount(v3) )
    {
      while ( v5 >= 0 )
      {
        v5 = CDiscImageMountVerb::CheckSmartScreen(v3, v6++);
        if ( v6 >= (unsigned int)CExecuteCommandBase::_SelectionCount(v3) )
        {
          if ( v5 < 0 )
          {
            return 0LL;
          }
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      CDiscImageMountVerb::InvokeCommand((CDummyUnknown **)v3, (struct IShellItemArray *)a2, v7);
    }
  }
  return 0LL;
}
