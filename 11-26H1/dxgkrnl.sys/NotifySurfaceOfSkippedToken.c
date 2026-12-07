/*
 * XREFs of ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateFlipToken@CToken@@CAJ_KPEAVCompositionSurfaceObject@@AEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEAPEAV1@@Z
 *     ?NotifyTokenInFrame@CCompositionSurface@@IEAAJAEBVCToken@@PEA_N_K@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall NotifySurfaceOfSkippedToken(const struct _D3DKMT_PRESENTHISTORYTOKEN *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  unsigned __int64 *v5; // rsi
  UINT64 CompositionBindingId; // rcx
  bool v7; // zf
  struct CToken *v8; // rbx
  struct CToken *v10; // [rsp+40h] [rbp+8h] BYREF
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  Object = 0LL;
  v4 = CompositionSurfaceObject::ResolveHandle(
         (void *)a1->Token.Flip.hLogicalSurface,
         2u,
         a3,
         (struct CompositionSurfaceObject **)&Object);
  if ( v4 >= 0 )
  {
    v5 = (unsigned __int64 *)Object;
    CompositionBindingId = a1->CompositionBindingId;
    v10 = 0LL;
    v4 = CToken::CreateFlipToken(CompositionBindingId, (struct CompositionSurfaceObject *)Object, &a1->Token.Flip, &v10);
    if ( v4 >= 0 )
    {
      v7 = (a1->Token.Flip.Flags.Value & 0x2000000) == 0;
      v8 = v10;
      if ( v7 )
      {
        *((_BYTE *)v10 + 64) = 1;
      }
      else
      {
        *((_BYTE *)v10 + 65) = 1;
      }
      *((_DWORD *)v8 + 6) = 3;
      LOBYTE(v10) = 0;
      v4 = CPushLock::AcquireLockExclusive(v5 + 6);
      if ( v4 >= 0 )
      {
        v4 = CCompositionSurface::NotifyTokenInFrame((CCompositionSurface *)(v5 + 5), v8, (bool *)&v10);
        CPushLock::ReleaseLock(v5 + 6);
      }
      if ( v8 )
      {
        (**(void (__fastcall ***)(struct CToken *, __int64))v8)(v8, 1LL);
      }
    }
    ObfDereferenceObject(v5);
  }
  return (unsigned int)v4;
}
