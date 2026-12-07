/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 * Callers:
 *     ?GenerateCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 *     ?ToString@TelemetryCorrelationVectorServiceProvider@@UEAAJPEAPEAD@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 *     sprintf_s
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(TraceLoggingCorrelationVector *this, __int64 a2, char *a3)
{
  size_t v6; // r8
  __int64 v7; // rax
  size_t v8; // rdx
  char *v9; // rcx
  __int64 v11; // rcx

  if ( !a3 )
  {
    return 0;
  }
  *a3 = 0;
  if ( WORD2(a2) )
  {
    v6 = *((unsigned __int8 *)this + 130);
    if ( v6 < WORD2(a2) )
    {
      memset_0(a3, 0, v6);
      *(_DWORD *)_o__errno(v11) = 34;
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
    {
      return sprintf_s(v9, v8, "%u", a2) != -1;
    }
    return sprintf_s(v9, v8, "%u!", a2) != -1;
  }
  a3[*((unsigned __int8 *)this + 129)] = 33;
  a3[*((unsigned __int8 *)this + 129) + 1] = 0;
  return 1;
}
