/*
 * XREFs of ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180191480
 * Callers:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x1801B9EF0 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180162D74 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall PropVariantToPropVariantDSA(PROPVARIANT *propvarIn, HDSA *a2)
{
  HRESULT inited; // ebx
  HDSA v5; // rax
  ULONG ElementCount; // r12d
  ULONG i; // ebp
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-48h] BYREF

  if ( (propvarIn->vt & 0x3000) != 0 )
  {
    inited = -2147024882;
    ElementCount = PropVariantGetElementCount(propvarIn);
    if ( CDSA_Base<GROUP_ITEM_ENTRY>::Create(a2, ElementCount) )
    {
      for ( i = 0; ; ++i )
      {
        inited = 0;
        if ( i >= ElementCount )
          break;
        memset(&pvarDest, 0, sizeof(pvarDest));
        inited = InitPropVariantFromPropVariantVectorElem(propvarIn, i, &pvarDest);
        if ( inited < 0 )
          break;
        if ( DSA_InsertItem(*a2, 0x7FFFFFFF, &pvarDest) == -1 )
        {
          inited = -2147024882;
          goto LABEL_15;
        }
      }
    }
  }
  else
  {
    inited = -2147024882;
    v5 = DSA_Create(24, 5);
    *a2 = v5;
    if ( v5 )
    {
      inited = 0;
      if ( propvarIn->vt >= 2u )
      {
        memset(&pvarDest, 0, sizeof(pvarDest));
        inited = PropVariantCopy(&pvarDest, propvarIn);
        if ( inited >= 0 )
        {
          inited = DSA_InsertItem(*a2, 0x7FFFFFFF, &pvarDest);
          if ( inited >= 0 )
            pvarDest.vt = 0;
LABEL_15:
          PropVariantClear(&pvarDest);
        }
      }
    }
  }
  return (unsigned int)inited;
}
