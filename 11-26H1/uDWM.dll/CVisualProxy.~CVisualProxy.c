/*
 * XREFs of ??1CVisualProxy@@UEAA@XZ
 * Callers:
 *     ??1CSpriteVisualProxy@@UEAA@XZ
 *     ??_GCContainerVisualProxy@@UEAAPEAXI@Z
 *     _CSpriteVisualProxy::CSpriteVisualProxy_::_1_::dtor$0
 * Callees:
 *     ??1CResourceProxy@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CVisualProxy::~CVisualProxy(CVisualProxy *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  CResourceProxy::~CResourceProxy(this);
}
