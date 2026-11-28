/*
 * XREFs of ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x18051C360
 * Callers:
 *     ?OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180222860 (-OnGetItemCategory@CDetailCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPR.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18008BE00 (-Create@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBaseCategorizer::AddUnspecifiedValue(CBaseCategorizer *this, const struct tagPROPVARIANT *a2)
{
  HDSA *v2; // rdi
  BOOL v3; // r8d
  int v4; // ebx
  int v6; // eax
  const PROPVARIANT *ItemPtr; // rax
  int v8; // eax
  int appended; // ebx
  PROPVARIANT pvarDest; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HDSA *)((char *)this + 120);
  v3 = 0;
  v4 = 0;
  do
  {
    if ( *v2 )
      v6 = *(_DWORD *)*v2;
    else
      v6 = 0;
    if ( v4 >= v6 )
      break;
    ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(*v2, v4);
    v8 = PropVariantCompareEx(a2, ItemPtr, PVCU_DEFAULT, 0);
    v3 = v8 == 0;
    ++v4;
  }
  while ( v8 );
  appended = 0;
  if ( !v3 )
  {
    appended = -2147024882;
    if ( *v2 || CDSA_Base<GROUP_ITEM_ENTRY>::Create(v2, 8) )
    {
      memset(&pvarDest, 0, sizeof(pvarDest));
      appended = PropVariantCopy(&pvarDest, a2);
      if ( appended >= 0 )
      {
        appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v2, &pvarDest);
        if ( appended >= 0 )
          memset(&pvarDest, 0, sizeof(pvarDest));
        PropVariantClear(&pvarDest);
      }
    }
  }
  return (unsigned int)appended;
}
