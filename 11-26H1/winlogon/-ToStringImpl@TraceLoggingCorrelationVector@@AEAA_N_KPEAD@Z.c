/*
 * XREFs of ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x14008BB10
 * Callers:
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x14008B000 (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 * Callees:
 *     sprintf_s @ 0x140055FA4 (sprintf_s.c)
 *     _invalid_parameter_noinfo @ 0x1400568D2 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

char __fastcall TraceLoggingCorrelationVector::ToStringImpl(TraceLoggingCorrelationVector *this, __int64 a2, char *a3)
{
  size_t v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v12; // rax
  size_t v13; // rdx
  char *v14; // rcx

  if ( !a3 )
    return 0;
  *a3 = 0;
  if ( WORD2(a2) )
  {
    v6 = *((unsigned __int8 *)this + 130);
    if ( v6 < WORD2(a2) )
    {
      memset_0(a3, 0, v6);
      *(_DWORD *)_o__errno(v8, v7, v9, v10) = 34;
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
  v12 = *((unsigned __int8 *)this + 129);
  v13 = *((unsigned __int8 *)this + 130) - v12;
  v14 = &a3[v12];
  if ( a2 < 0 )
    return sprintf_s(v14, v13, "%u!", a2) != -1;
  return sprintf_s(v14, v13, "%u", a2) != -1;
}
