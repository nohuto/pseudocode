/*
 * XREFs of ?SetProperty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnIsCursorChanged@CWindowNode@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsClipToDirty@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetIsComposeOnce@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetIsLayoutRTL@?$CWindowNodeGeneratedT@VCWindowNode@@VCVisual@@@@QEAAJ_N@Z
 *     ?SetProperty@CVisual@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

__int64 __fastcall CWindowNodeGeneratedT<CWindowNode,CVisual>::SetProperty(
        CWindowNode *a1,
        unsigned int a2,
        int a3,
        char *a4)
{
  __int64 v5; // rdx
  int IsClipToDirty; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a2 )
  {
    case ':':
      if ( a3 != 17 )
      {
        v5 = 17481LL;
        goto LABEL_21;
      }
      IsClipToDirty = CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsClipToDirty((__int64)a1, *a4);
      if ( IsClipToDirty < 0 )
      {
        v5 = 17482LL;
        goto LABEL_22;
      }
      return 0LL;
    case ';':
      if ( a3 != 17 )
      {
        v5 = 17486LL;
        goto LABEL_21;
      }
      IsClipToDirty = CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsComposeOnce((__int64)a1, *a4);
      if ( IsClipToDirty < 0 )
      {
        v5 = 17487LL;
        goto LABEL_22;
      }
      return 0LL;
    case '<':
      if ( a3 != 17 )
      {
        v5 = 17491LL;
        goto LABEL_21;
      }
      if ( *a4 != *((_BYTE *)a1 + 746) )
      {
        *((_BYTE *)a1 + 746) = *a4;
        CWindowNode::OnIsCursorChanged(a1);
      }
      return 0LL;
  }
  if ( a2 != 61 )
  {
    return CVisual::SetProperty((CVisual **)a1, a2, a3, (unsigned int *)a4);
  }
  if ( a3 != 17 )
  {
    v5 = 17496LL;
LABEL_21:
    IsClipToDirty = -2147024809;
    goto LABEL_22;
  }
  IsClipToDirty = CWindowNodeGeneratedT<CWindowNode,CVisual>::SetIsLayoutRTL(a1, *a4);
  if ( IsClipToDirty >= 0 )
  {
    return 0LL;
  }
  v5 = 17497LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
    (const char *)(unsigned int)IsClipToDirty);
  return (unsigned int)IsClipToDirty;
}
