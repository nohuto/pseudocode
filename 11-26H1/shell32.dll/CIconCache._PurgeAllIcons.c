/*
 * XREFs of ?_PurgeAllIcons@CIconCache@@AEAAXXZ
 * Callers:
 *     IconCacheHandleAssociationChanged
 * Callees:
 *     ?_BlindPurgeSystemIcon@@YAXH@Z
 *     ?IsExemptFromPurging@@YA_NH@Z
 */

void __fastcall CIconCache::_PurgeAllIcons(CIconCache *this)
{
  _DWORD *v1; // rdi
  unsigned int v2; // ebx

  v1 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v1 )
  {
    LODWORD(v1) = *v1;
  }
  v2 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( (int)++v2 < (int)v1 )
  {
    if ( !IsExemptFromPurging(v2) )
    {
      _BlindPurgeSystemIcon(v2);
    }
  }
}
