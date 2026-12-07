/*
 * XREFs of ?OnAnimationComplete@CThumbnailTransition@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopAnimation@CThumbnailTransition@@QEAAXXZ
 */

__int64 __fastcall CThumbnailTransition::OnAnimationComplete(CThumbnailTransition *this, int a2)
{
  CBaseObject *v2; // rbx
  CThumbnailTransition *v4; // rcx

  v2 = (CThumbnailTransition *)((char *)this - 16);
  if ( *((_DWORD *)this + 4) == a2 )
  {
    CBaseObject::AddRef((CThumbnailTransition *)((char *)this - 16));
    CThumbnailTransition::StopAnimation(v4);
    *((_DWORD *)this + 4) = -1;
    CBaseObject::Release(v2);
  }
  return 0LL;
}
