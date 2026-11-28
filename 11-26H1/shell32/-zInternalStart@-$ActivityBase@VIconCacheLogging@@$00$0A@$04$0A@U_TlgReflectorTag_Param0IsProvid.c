/*
 * XREFs of ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180032BFC
 * Callers:
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x1800319B0 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x180031A50 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x180032954 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x180033E44 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x1801D9C20 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180032AAC (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdi

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  v3 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)IconCacheLogging::Provider(a1) > 5u )
    EtwEventActivityIdControl(3u, (LPGUID)(v3 + 8));
  else
    *(_OWORD *)(v3 + 8) = 0LL;
  *(_DWORD *)v3 = 1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
