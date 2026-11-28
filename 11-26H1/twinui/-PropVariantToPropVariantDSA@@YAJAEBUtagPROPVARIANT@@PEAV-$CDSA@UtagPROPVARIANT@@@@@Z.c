/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1800C247C
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x180297440 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x18008B450 (DSA_InsertItem.c)
 *     ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z @ 0x180102D5C (-Create@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *pvarSrc, HDSA *a2)
{
  HRESULT inited; // ebx
  __int64 ElementCount; // r15
  ULONG i; // ebp
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  if ( (pvarSrc->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(pvarSrc);
    if ( (unsigned int)CDSA_Base<tagPROPVARIANT>::Create(a2, ElementCount) )
    {
      for ( i = 0; ; ++i )
      {
        inited = 0;
        if ( i >= (unsigned int)ElementCount )
          break;
        memset(&ppropvar, 0, sizeof(ppropvar));
        inited = InitPropVariantFromPropVariantVectorElem(pvarSrc, i, &ppropvar);
        if ( inited < 0 )
          break;
        if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar) == -1 )
        {
          inited = -2147024882;
          goto LABEL_14;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
    if ( (unsigned int)CDSA_Base<tagPROPVARIANT>::Create(a2, 5LL) )
    {
      inited = 0;
      if ( pvarSrc->vt >= 2u )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        inited = PropVariantCopy(&ppropvar, pvarSrc);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &ppropvar);
          if ( inited >= 0 )
            ppropvar.vt = 0;
LABEL_14:
          PropVariantClear(&ppropvar);
        }
      }
    }
  }
  return (unsigned int)inited;
}
