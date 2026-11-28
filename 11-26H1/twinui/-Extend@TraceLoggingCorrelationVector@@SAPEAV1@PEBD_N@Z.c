/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1801F41AC
 * Callers:
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801F43A0 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800C7B10 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x1801F2E24 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1801F2E94 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1)
{
  char v2; // al
  __int64 v3; // rbp
  unsigned __int64 v4; // rdi
  void *v5; // rax
  __int64 v6; // rbx
  void *v7; // rax
  _BYTE *v8; // rsi
  char v9; // r15

  v2 = TraceLoggingCorrelationVector::ValidateImpl(a1, 1);
  if ( !v2 )
    return 0LL;
  v3 = 65LL;
  if ( v2 != 1 )
    v3 = 129LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 >= v3 - 1 && (v4 != v3 - 1 || a1[v4 - 1] != 33) )
    return 0LL;
  if ( v2 == 1 )
  {
    v7 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
      v6 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v7);
    else
      v6 = 0LL;
  }
  else
  {
    if ( v2 != 2 )
      return 0LL;
    v5 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v6 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v5);
    else
      v6 = 0LL;
  }
  if ( v6 )
  {
    if ( v4 && a1[v4 - 1] == 33 )
    {
      _o_strncpy_s(v6, 129LL, a1, v4 - 1);
      v8 = (_BYTE *)(v6 + 129);
      *(_BYTE *)(v6 + 129) = v4 - 1;
      *(_QWORD *)(v6 + 136) = (v4 + 1) << 32;
    }
    else
    {
      v8 = (_BYTE *)(v6 + 129);
      if ( v4 == v3 - 2 )
      {
        _o_strncpy_s(v6, 129LL, a1, v4);
        *v8 = v4;
      }
      else
      {
        v9 = v4 + 1;
        if ( v4 != v3 - 3 )
        {
          _o_strncpy_s(v6, 129LL, a1, v4);
          *(_BYTE *)(v4 + v6) = 46;
          *v8 = v9;
          *(_QWORD *)(v6 + 136) = (v4 + 3) << 32;
          *(_QWORD *)(v6 + 136) &= ~0x8000000000000000uLL;
          goto LABEL_28;
        }
        _o_strncpy_s(v6, 129LL, a1, v4);
        *(_BYTE *)(v4 + v6) = 46;
        *v8 = v9;
      }
      *(_QWORD *)(v6 + 136) = v3 << 32;
    }
    *(_QWORD *)(v6 + 136) |= 0x8000000000000000uLL;
LABEL_28:
    *(_BYTE *)((unsigned __int8)*v8 + v6) = 0;
    return (struct TraceLoggingCorrelationVector *)v6;
  }
  return 0LL;
}
