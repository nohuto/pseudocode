/*
 * XREFs of ?AddUnBindToken@CTokenManager@@UEAAJPEAVCompositionSurfaceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?CreateUnBindToken@CToken@@SAJPEAVCompositionSurfaceObject@@PEAPEAV1@@Z
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::AddUnBindToken(CTokenManager *this, struct CompositionSurfaceObject *a2)
{
  int v3; // edi
  struct CToken *v4; // rbx
  struct CToken *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = CToken::CreateUnBindToken(a2, &v6);
  if ( v3 >= 0 )
  {
    CTokenManager::AcquireTokenManagerLock(this);
    v4 = v6;
    v3 = CTokenManager::AddTokenToQueue(this, (struct CompositionSurfaceObject **)v6);
    if ( v3 < 0 )
    {
      (*(void (__fastcall **)(struct CToken *))(*(_QWORD *)v4 + 56LL))(v4);
      if ( v4 )
      {
        (**(void (__fastcall ***)(struct CToken *, __int64))v4)(v4, 1LL);
      }
    }
    CTokenManager::ReleaseTokenManagerLock(this);
  }
  return (unsigned int)v3;
}
