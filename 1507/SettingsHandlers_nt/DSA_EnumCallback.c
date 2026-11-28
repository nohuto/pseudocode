/*
 * XREFs of DSA_EnumCallback @ 0x1801FEBD4
 * Callers:
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180240C6C (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 * Callees:
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 *     DSA_GetItemPtr @ 0x1801FEC30 (DSA_GetItemPtr.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v3; // ebx
  PROPVARIANT *ItemPtr; // rax

  if ( hdsa )
  {
    v3 = 0;
    if ( CMultipleValues::s_ClearPropVariant )
    {
      if ( *(int *)hdsa > 0 )
      {
        do
        {
          ItemPtr = (PROPVARIANT *)DSA_GetItemPtr(hdsa, v3);
          PropVariantClear_0(ItemPtr);
          ++v3;
        }
        while ( v3 < *(_DWORD *)hdsa );
      }
    }
  }
}
