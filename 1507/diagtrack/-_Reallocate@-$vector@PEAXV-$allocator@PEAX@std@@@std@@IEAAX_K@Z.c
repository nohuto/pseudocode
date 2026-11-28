/*
 * XREFs of ?_Reallocate@?$vector@PEAXV?$allocator@PEAX@std@@@std@@IEAAX_K@Z @ 0x180007618
 * Callers:
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007210 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?_Reserve@?$vector@PEAVIExtension@Diagnostics@Microsoft@@V?$allocator@PEAVIExtension@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800075A0 (-_Reserve@-$vector@PEAVIExtension@Diagnostics@Microsoft@@V-$allocator@PEAVIExtension@Diagnostics.c)
 *     ?UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z @ 0x18002E090 (-UpdateTriggerLimits@TriggerBufferThrottleData@CThrottleMonitor@Diagnostics@Microsoft@@QEAAXI@Z.c)
 *     ??0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003DDF4 (--0CScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003F840 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800DCE68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<void *>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  char *result; // rax
  void *v8; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL || (v4 = (char *)operator new(8 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    memmove(v4, *(const void **)a1, (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<unsigned short>>::deallocate(v5, v8);
    throw;
  }
  v6 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( *(_QWORD *)a1 )
    operator delete(*(void **)a1);
  *(_QWORD *)(a1 + 16) = &v4[8 * a2];
  result = &v4[8 * v6];
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
