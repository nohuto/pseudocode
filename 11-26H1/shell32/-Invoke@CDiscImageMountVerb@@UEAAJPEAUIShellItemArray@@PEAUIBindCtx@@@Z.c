/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180476F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x180410390 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x180475A90 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180476FEC (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x180477158 (-InvokeCommandAsync@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ @ 0x180478BBC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  CDiscImageMountVerb *v3; // rbx
  int v5; // edi
  unsigned int v6; // ebp

  v3 = (CDiscImageMountVerb *)(this - 14);
  IUnknown_Set(this - 1, a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl) )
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
        v5 = CDiscImageMountVerb::CheckSmartScreen((IUnknown **)v3, v6++);
        if ( v6 >= (unsigned int)CExecuteCommandBase::_SelectionCount(v3) )
        {
          if ( v5 < 0 )
            return 0LL;
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      CDiscImageMountVerb::InvokeCommand(v3, (struct IShellItemArray *)a2);
    }
  }
  return 0LL;
}
