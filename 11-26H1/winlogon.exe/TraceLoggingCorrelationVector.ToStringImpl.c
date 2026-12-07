/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 * Callers:
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 *     sprintf_s
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(TraceLoggingCorrelationVector *this, __int64 a2, char *a3)
{
  size_t v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rax
  size_t v11; // rdx
  char *v12; // rcx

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
      *(_DWORD *)_o__errno(v8, v7) = 34;
      invalid_parameter_noinfo();
      return 0;
    }
    memcpy_0(a3, this, WORD2(a2));
  }
  if ( a2 < 0 && !(_DWORD)a2 )
  {
    a3[*((unsigned __int8 *)this + 129)] = 33;
    a3[*((unsigned __int8 *)this + 129) + 1] = 0;
    return 1;
  }
  v10 = *((unsigned __int8 *)this + 129);
  v11 = *((unsigned __int8 *)this + 130) - v10;
  v12 = &a3[v10];
  if ( a2 < 0 )
  {
    return sprintf_s(v12, v11, "%u!", a2) != -1;
  }
  return sprintf_s(v12, v11, "%u", a2) != -1;
}
