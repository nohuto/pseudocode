/*
 * XREFs of ?StartActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAAXXZ @ 0x180557D68
 * Callers:
 *     ??$?0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1805566E4 (--$-0$$$V@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x1800742C8 (-zInternalStart@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800D7438 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::StartActivity(
        TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  const struct _TlgProvider_t *v5; // rdi
  const GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<0,0,5>::zInternalStart((__int64)this);
  v5 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v5 > 5u )
  {
    v11 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v10 = 4;
    v6 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v5, &unk_18062EBD5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this, v2, v3, v4);
}
