/*
 * XREFs of ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x18003F9E4
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x1800BCD40 (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x180044AE4 (-IsExemptFromPurging@@YAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800B4DE8 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void __fastcall CIconCache::HandleAssociationChanged(CIconCache *this)
{
  CIconCache *v1; // rbx
  int *v2; // rax
  int v3; // edi
  char *ItemPtr; // rax
  int v5; // ecx
  char *v6; // rax
  int *v7; // rax
  int v8; // edi
  int v9; // ebx

  v1 = g_pIconCache;
  v2 = (int *)*((_QWORD *)g_pIconCache + 1);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*((HDSA *)g_pIconCache + 1), 0);
  v5 = v3 - 1;
  if ( v3 - 1 >= 0 )
  {
    v6 = ItemPtr + 6;
    do
    {
      *(_DWORD *)(v6 + 2) = -1;
      --v5;
      *(_WORD *)v6 = 0x8000;
      v6 += 24;
    }
    while ( v5 >= 0 );
  }
  v7 = (int *)*((_QWORD *)v1 + 5);
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( ++v9 < v8 )
  {
    if ( !(unsigned int)IsExemptFromPurging(v9) )
      _BlindPurgeSystemIcon(v9);
  }
}
