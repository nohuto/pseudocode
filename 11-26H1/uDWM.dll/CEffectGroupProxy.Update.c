/*
 * XREFs of ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateAnimated3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EmitBindingCommands@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?SendSetOpacity@CVisual@@IEAAJN@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectGroupProxy::Update(
        CEffectGroupProxy *this,
        double a2,
        __int64 a3,
        const struct CTransform3dGroupProxy *a4)
{
  int v4; // eax

  v4 = 0;
  if ( a4 )
  {
    v4 = *((_DWORD *)a4 + 6);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(**((_QWORD **)this + 2) + 408LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           *((_QWORD *)this + 2),
           0LL,
           v4);
}
