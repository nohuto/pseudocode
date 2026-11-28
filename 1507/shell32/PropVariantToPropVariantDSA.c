/*
 * XREFs of PropVariantToPropVariantDSA @ 0x18008BD8C
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18008BD68 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18008BE00 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  int inited; // ebx
  __int64 ElementCount; // r15
  ULONG v7; // ebp
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, ElementCount) )
    {
      inited = 0;
      v7 = 0;
      do
      {
        if ( v7 >= (unsigned int)ElementCount )
          break;
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, v7, &ppropvar);
        if ( inited >= 0 )
        {
          inited = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(a2, &ppropvar);
          if ( inited < 0 )
            PropVariantClear(&ppropvar);
        }
        ++v7;
      }
      while ( inited >= 0 );
    }
  }
  else
  {
    inited = -2147024882;
    if ( (unsigned int)CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, 5LL) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
