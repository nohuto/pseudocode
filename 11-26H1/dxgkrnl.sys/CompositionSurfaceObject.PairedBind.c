/*
 * XREFs of ?PairedBind@CompositionSurfaceObject@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall CompositionSurfaceObject::PairedBind(
        CompositionSurfaceObject *this,
        struct CSM_BUFFER_INFO *a2,
        char a3,
        unsigned __int64 *a4)
{
  int v8; // ebx
  bool v10; // [rsp+20h] [rbp-58h]

  v8 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
  if ( v8 >= 0 )
  {
    v8 = CCompositionSurface::Bind((CompositionSurfaceObject *)((char *)this + 8), a2, a3, 0, v10, 1, a4);
    CPushLock::ReleaseLock((PULONG_PTR)this + 2);
  }
  return (unsigned int)v8;
}
