/*
 * XREFs of ??1CTransitionVisualController@@QEAA@XZ
 * Callers:
 *     ??1CDesktopManager@@EEAA@XZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

void __fastcall CTransitionVisualController::~CTransitionVisualController(void **this)
{
  CBaseObject *v2; // rcx

  *this = &CTransitionVisualController::`vftable';
  CTransitionVisualController::CleanupTransition((CTransitionVisualController *)this);
  v2 = (CBaseObject *)this[1];
  if ( v2 )
  {
    CBaseObject::Release(v2);
    this[1] = 0LL;
  }
  CBitmapSourceArray::~CBitmapSourceArray(this + 19);
  CBitmapSourceArray::~CBitmapSourceArray(this + 14);
  CBitmapSourceArray::~CBitmapSourceArray(this + 7);
  CBitmapSourceArray::~CBitmapSourceArray(this + 3);
}
