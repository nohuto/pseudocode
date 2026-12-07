/*
 * XREFs of ?_ClearClones@CDesktopThumbnailBase@@IEAAXXZ
 * Callers:
 *     ??1CDesktopThumbnailBase@@MEAA@XZ
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CDesktopThumbnailBase::_ClearClones(CDesktopThumbnailBase *this)
{
  unsigned int i; // ebx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx

  for ( i = 0; i < *((_DWORD *)this + 52); ++i )
  {
    v3 = *(CBaseObject **)(*((_QWORD *)this + 23) + 16LL * i + 8);
    if ( v3 )
    {
      CBaseObject::Release(v3);
    }
    v4 = *(CBaseObject **)(*((_QWORD *)this + 23) + 16LL * i);
    if ( v4 )
    {
      CBaseObject::Release(v4);
    }
  }
}
