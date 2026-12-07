/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *a1)
{
  unsigned __int8 v2; // al
  int v3; // ebp
  __int64 v4; // r14
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax
  struct TraceLoggingCorrelationVector *result; // rax
  LPVOID v8; // rax
  TraceLoggingCorrelationVector *v9; // rax
  TraceLoggingCorrelationVector *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // r15

  v2 = TraceLoggingCorrelationVector::ValidateImpl(a1, 1);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = 65LL;
  if ( v2 != 1 )
  {
    v4 = 129LL;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( a1[v5] );
  v6 = 64LL;
  if ( (_BYTE)v3 != 1 )
  {
    v6 = 128LL;
  }
  if ( v5 >= v6 && (v5 != v6 || a1[v5 - 1] != 33) )
  {
    return 0LL;
  }
  if ( v3 == 1 )
  {
    v10 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v9 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v10);
      goto LABEL_34;
    }
LABEL_17:
    v11 = 0LL;
    goto LABEL_18;
  }
  if ( v3 != 2 )
  {
    return 0LL;
  }
  v8 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8 )
  {
    goto LABEL_17;
  }
  v9 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v8);
LABEL_34:
  v11 = (__int64)v9;
LABEL_18:
  if ( !v11 )
  {
    return 0LL;
  }
  if ( v5 && a1[v5 - 1] == 33 )
  {
    _o_strncpy_s(v11, 129LL, (__int64)a1, v5 - 1);
    *(_BYTE *)(v11 + 129) = v5 - 1;
    *(_QWORD *)(v11 + 136) = (v5 << 32) + 0x100000000LL;
LABEL_30:
    *(_QWORD *)(v11 + 136) |= 0x8000000000000000uLL;
    goto LABEL_28;
  }
  v12 = 63LL;
  if ( (_BYTE)v3 != 1 )
  {
    v12 = 127LL;
  }
  if ( v5 == v12 )
  {
    _o_strncpy_s(v11, 129LL, (__int64)a1, v5);
    *(_BYTE *)(v11 + 129) = v5;
LABEL_32:
    *(_QWORD *)(v11 + 136) = v4 << 32;
    goto LABEL_30;
  }
  v13 = 62LL;
  if ( (_BYTE)v3 != 1 )
  {
    v13 = 126LL;
  }
  v14 = v5 + 1;
  if ( v5 == v13 )
  {
    _o_strncpy_s(v11, 129LL, (__int64)a1, v5);
    *(_BYTE *)(v11 + v5) = 46;
    *(_BYTE *)(v11 + 129) = v14;
    goto LABEL_32;
  }
  _o_strncpy_s(v11, 129LL, (__int64)a1, v5);
  *(_BYTE *)(v11 + v5) = 46;
  *(_BYTE *)(v11 + 129) = v14;
  *(_QWORD *)(v11 + 136) = (v5 << 32) + 0x300000000LL;
  *(_QWORD *)(v11 + 136) &= ~0x8000000000000000uLL;
LABEL_28:
  result = (struct TraceLoggingCorrelationVector *)v11;
  *(_BYTE *)(*(unsigned __int8 *)(v11 + 129) + v11) = 0;
  return result;
}
