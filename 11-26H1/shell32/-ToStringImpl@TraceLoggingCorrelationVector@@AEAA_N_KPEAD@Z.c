/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18011D454
 * Callers:
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x1800FBA30 (-ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18011D1C0 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z @ 0x18011D2D0 (-Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z.c)
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180494834 (-GenerateCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 * Callees:
 *     sprintf_s @ 0x1802AB1AC (sprintf_s.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(TraceLoggingCorrelationVector *this, __int64 a2, char *a3)
{
  size_t v6; // r8
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  if ( !a3 )
    return 0;
  *a3 = 0;
  if ( WORD2(a2) )
  {
    v6 = *((unsigned __int8 *)this + 130);
    if ( v6 < WORD2(a2) )
    {
      memset_0(a3, 0, v6);
      *(_DWORD *)_o__errno(v12, v11, v13) = 34;
      invalid_parameter_noinfo();
      return 0;
    }
    memcpy_0(a3, this, WORD2(a2));
  }
  if ( a2 >= 0 || (_DWORD)a2 )
  {
    v7 = *((unsigned __int8 *)this + 129);
    v8 = *((unsigned __int8 *)this + 130) - v7;
    v9 = &a3[v7];
    if ( a2 >= 0 )
      return sprintf_s(v9, v8, "%u", a2) != -1;
    return sprintf_s(v9, v8, "%u!", a2) != -1;
  }
  a3[*((unsigned __int8 *)this + 129)] = 33;
  a3[*((unsigned __int8 *)this + 129) + 1] = 0;
  return 1;
}
