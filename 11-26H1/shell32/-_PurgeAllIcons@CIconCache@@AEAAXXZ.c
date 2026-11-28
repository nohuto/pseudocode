/*
 * XREFs of ?_PurgeAllIcons@CIconCache@@AEAAXXZ @ 0x180034DC8
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180033CFC (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180034E1C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180034E60 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void __fastcall CIconCache::_PurgeAllIcons(CIconCache *this)
{
  _DWORD *v1; // rdi
  int v2; // ebx

  v1 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v1 )
    LODWORD(v1) = *v1;
  v2 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( ++v2 < (int)v1 )
  {
    if ( !IsExemptFromPurging(v2) )
      _BlindPurgeSystemIcon(v2);
  }
}
