/*
 * XREFs of ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateCloned@CFlipToken@@SAJ_K0PEAVCompositionSurfaceObject@@PEBUtagCloneableFlipTokenData@@PEAPEAV1@@Z
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?FromBuffer@CFlipExBuffer@@SAPEAV1@PEAVCCompositionBuffer@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 */

__int64 __fastcall CompositionSurfaceObject::InsertCompletedToken(
        CompositionSurfaceObject *this,
        __int64 a2,
        __int64 a3,
        struct tagCloneableFlipTokenData *a4)
{
  int Buffer; // esi
  struct CCompositionBuffer *v8; // rdi
  struct CFlipExBuffer *v9; // rax
  struct CCompositionBuffer *v10; // rbx
  struct CCompositionBuffer *v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = 0LL;
  Buffer = CFlipToken::CreateCloned(a2, a3, (CompositionSurfaceObject *)((char *)this - 32), a4, &v12);
  if ( Buffer < 0 )
  {
    CompositionSurfaceObject::SignalGpuFence((CompositionSurfaceObject *)((char *)this - 32), a2, a3, 1);
  }
  else
  {
    v8 = v12;
    Buffer = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
    if ( Buffer < 0 )
    {
      goto LABEL_9;
    }
    v12 = 0LL;
    Buffer = CCompositionSurface::FindBuffer((CompositionSurfaceObject *)((char *)this + 8), a2, &v12);
    if ( Buffer >= 0 )
    {
      v9 = CFlipExBuffer::FromBuffer((unsigned __int64)v12);
      if ( a3 )
      {
        *((_QWORD *)v9 + 46) = a3;
      }
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 2);
    if ( Buffer < 0
      || (v12 = 0LL, Buffer = DxgkGetSessionTokenManager(&v12), Buffer < 0)
      || (v10 = v12,
          (*(void (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v12 + 16LL))(v12),
          Buffer = (*(__int64 (__fastcall **)(struct CCompositionBuffer *, struct CCompositionBuffer *))(*(_QWORD *)v10 + 168LL))(
                     v10,
                     v8),
          (*(void (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v10 + 24LL))(v10),
          (*(void (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v10 + 8LL))(v10),
          Buffer < 0) )
    {
LABEL_9:
      if ( v8 )
      {
        (**(void (__fastcall ***)(struct CCompositionBuffer *, __int64))v8)(v8, 1LL);
      }
    }
  }
  return (unsigned int)Buffer;
}
