/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1800F0CB4
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1800F0818 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z @ 0x1800F0BA4 (-Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801F43A0 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1801F9E50 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801FA144 (-ShowPicker@CSharePickerExperienceManager@@AEAAJXZ.c)
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x1802F0A20 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     sprintf_s @ 0x1801073B0 (sprintf_s.c)
 *     memcpy_s_0 @ 0x1801140E8 (memcpy_s_0.c)
 */

bool __fastcall TraceLoggingCorrelationVector::ToStringImpl(
        TraceLoggingCorrelationVector *this,
        unsigned __int64 a2,
        char *a3)
{
  unsigned __int64 v4; // rbp
  int v5; // ebx
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx

  v4 = a2 >> 63;
  v5 = a2;
  if ( a3 )
  {
    *a3 = 0;
    if ( !memcpy_s_0(a3, *((unsigned __int8 *)this + 130), this, WORD2(a2)) )
    {
      if ( (_BYTE)v4 && !v5 )
      {
        a3[*((unsigned __int8 *)this + 129)] = 33;
        a3[*((unsigned __int8 *)this + 129) + 1] = 0;
        return 1;
      }
      v7 = *((unsigned __int8 *)this + 129);
      v8 = *((unsigned __int8 *)this + 130) - v7;
      v9 = &a3[v7];
      if ( !(_BYTE)v4 )
        return sprintf_s(v9, v8, "%u", v5) != -1;
      if ( sprintf_s(v9, v8, "%u!", v5) != -1 )
        return 1;
    }
  }
  return 0;
}
