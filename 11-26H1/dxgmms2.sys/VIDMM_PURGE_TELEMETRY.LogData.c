/*
 * XREFs of ?LogData@VIDMM_PURGE_TELEMETRY@@QEAAXXZ
 * Callers:
 *     ?LogTeardownTelemetry@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?LogBucket@VIDMM_PURGE_TELEMETRY@@AEAAXPEBUVIDMM_PURGE_TELEMETRY_BUCKET@1@_K@Z
 */

void __fastcall VIDMM_PURGE_TELEMETRY::LogData(VIDMM_PURGE_TELEMETRY *this)
{
  char *v2; // rbx
  __int64 v3; // rbp
  char *v4; // rsi
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // r12

  v2 = (char *)this + 3112;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v2, 0);
  _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
  v3 = 0x2000000LL;
  v4 = (char *)this + 1032;
  v5 = 0x160000000LL;
  v6 = 1207959552LL;
  v7 = 32LL;
  do
  {
    VIDMM_PURGE_TELEMETRY::LogBucket(
      this,
      (const struct VIDMM_PURGE_TELEMETRY::VIDMM_PURGE_TELEMETRY_BUCKET *)(v4 - 1024),
      v3);
    VIDMM_PURGE_TELEMETRY::LogBucket(this, (const struct VIDMM_PURGE_TELEMETRY::VIDMM_PURGE_TELEMETRY_BUCKET *)v4, v6);
    VIDMM_PURGE_TELEMETRY::LogBucket(
      this,
      (const struct VIDMM_PURGE_TELEMETRY::VIDMM_PURGE_TELEMETRY_BUCKET *)(v4 + 1024),
      v5);
    v3 += 0x2000000LL;
    v6 += 0x8000000LL;
    v5 += 0x20000000LL;
    v4 += 32;
    --v7;
  }
  while ( v7 );
  VIDMM_PURGE_TELEMETRY::LogBucket(this, (VIDMM_PURGE_TELEMETRY *)((char *)this + 3080), 0LL);
  _InterlockedDecrement((volatile signed __int32 *)v2 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v2, 0);
  KeLeaveCriticalRegion();
}
