/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x18001216C
 * Callers:
 *     ?UpdateScaleContext@@YAXXZ @ 0x1800120DC (-UpdateScaleContext@@YAXXZ.c)
 * Callees:
 *     ??0ScaleFactorInfo@@QEAA@PEBG@Z @ 0x180012240 (--0ScaleFactorInfo@@QEAA@PEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAX_KW4align_val_t@std@@@Z @ 0x1801105BC (--3@YAXPEAX_KW4align_val_t@std@@@Z.c)
 *     ??2@YAPEAX_KW4align_val_t@std@@AEBUnothrow_t@1@@Z @ 0x1801105CC (--2@YAPEAX_KW4align_val_t@std@@AEBUnothrow_t@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void ScaleFactorCache::ScheduleScaleFactorUpdate(void)
{
  HANDLE *v0; // rbx
  ScaleFactorInfo *v1; // rax
  const unsigned __int16 *v2; // rdx
  ScaleFactorInfo *v3; // rdi

  v0 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v1 = (ScaleFactorInfo *)operator new(384LL, 32LL, &std::nothrow);
    v3 = v1;
    if ( v1 )
      ScaleFactorInfo::ScaleFactorInfo(v1, v2);
    else
      v3 = 0LL;
    *v0 = v3;
    if ( v3 )
    {
      if ( CreateTimerQueueTimer(v0 + 1, 0LL, ScaleFactorCache::UpdateScaleFactorTimerCallback, v0, 0x3E8u, 0, 8u) )
        return;
      operator delete(*v0, 384LL, 32LL);
    }
    operator delete(v0, (const struct std::nothrow_t *)0x10);
  }
}
