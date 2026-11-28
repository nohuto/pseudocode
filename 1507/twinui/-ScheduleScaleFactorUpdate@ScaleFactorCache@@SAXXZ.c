/*
 * XREFs of ?ScheduleScaleFactorUpdate@ScaleFactorCache@@SAXXZ @ 0x1800A84F0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@XU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAXXZ @ 0x1800A91F0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_40837411ba211844071880190c9fb0bb_@@$0A@@wistd@@.c)
 * Callees:
 *     ?GetScaleFactors@ScaleFactorInfo@@IEAAXXZ @ 0x1800E5E68 (-GetScaleFactors@ScaleFactorInfo@@IEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void ScaleFactorCache::ScheduleScaleFactorUpdate(void)
{
  HANDLE *v0; // rdi
  _QWORD *v1; // rax
  _QWORD *v2; // rbx

  v0 = (HANDLE *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v0 )
  {
    v1 = operator new(0x180uLL, (const struct std::nothrow_t *)&std::nothrow);
    v2 = v1;
    if ( v1 )
    {
      *(_DWORD *)v1 = 0;
      v1[44] = 0LL;
      *((_BYTE *)v1 + 360) = 0;
      ScaleFactorInfo::GetScaleFactors((ScaleFactorInfo *)v1);
    }
    else
    {
      v2 = 0LL;
    }
    *v0 = v2;
    if ( v2 )
    {
      if ( CreateTimerQueueTimer(v0 + 1, 0LL, ScaleFactorCache::UpdateScaleFactorTimerCallback, v0, 0x3E8u, 0, 8u) )
        return;
      operator delete(*v0);
    }
    operator delete(v0);
  }
}
