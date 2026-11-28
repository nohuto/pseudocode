/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18011CA78
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18011BB94 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 * Callees:
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18011CC8C (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18011D63C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18030EAE0 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1, __int64 a2)
{
  unsigned __int8 v3; // al
  int v4; // ebp
  __int64 v5; // r14
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  struct TraceLoggingCorrelationVector *result; // rax
  void *v9; // rax
  TraceLoggingCorrelationVector *v10; // rax
  TraceLoggingCorrelationVector *v11; // rax
  TraceLoggingCorrelationVector *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // r15

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(a1, a2);
  v4 = v3;
  if ( !v3 )
    return 0LL;
  v5 = 65LL;
  if ( v3 != 1 )
    v5 = 129LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  v7 = 64LL;
  if ( (_BYTE)v4 != 1 )
    v7 = 128LL;
  if ( v6 >= v7 && (v6 != v7 || a1[v6 - 1] != 33) )
    return 0LL;
  if ( v4 == 1 )
  {
    v11 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      v10 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v11);
      goto LABEL_34;
    }
LABEL_17:
    v12 = 0LL;
    goto LABEL_18;
  }
  if ( v4 != 2 )
    return 0LL;
  v9 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v9 )
    goto LABEL_17;
  v10 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v9);
LABEL_34:
  v12 = v10;
LABEL_18:
  if ( !v12 )
    return 0LL;
  if ( v6 && a1[v6 - 1] == 33 )
  {
    _o_strncpy_s(v12, 129LL, a1, v6 - 1);
    *((_BYTE *)v12 + 129) = v6 - 1;
    *((_QWORD *)v12 + 17) = (v6 << 32) + 0x100000000LL;
LABEL_30:
    *((_QWORD *)v12 + 17) |= 0x8000000000000000uLL;
    goto LABEL_28;
  }
  v13 = 63LL;
  if ( (_BYTE)v4 != 1 )
    v13 = 127LL;
  if ( v6 == v13 )
  {
    _o_strncpy_s(v12, 129LL, a1, v6);
    *((_BYTE *)v12 + 129) = v6;
LABEL_32:
    *((_QWORD *)v12 + 17) = v5 << 32;
    goto LABEL_30;
  }
  v14 = 62LL;
  if ( (_BYTE)v4 != 1 )
    v14 = 126LL;
  v15 = v6 + 1;
  if ( v6 == v14 )
  {
    _o_strncpy_s(v12, 129LL, a1, v6);
    *((_BYTE *)v12 + v6) = 46;
    *((_BYTE *)v12 + 129) = v15;
    goto LABEL_32;
  }
  _o_strncpy_s(v12, 129LL, a1, v6);
  *((_BYTE *)v12 + v6) = 46;
  *((_BYTE *)v12 + 129) = v15;
  *((_QWORD *)v12 + 17) = (v6 << 32) + 0x300000000LL;
  *((_QWORD *)v12 + 17) &= ~0x8000000000000000uLL;
LABEL_28:
  result = v12;
  *((_BYTE *)v12 + *((unsigned __int8 *)v12 + 129)) = 0;
  return result;
}
