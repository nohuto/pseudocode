/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 *     ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z
 */

// Hidden C++ exception states: #wind=4
struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *Str)
{
  unsigned __int8 v2; // al
  int v3; // ebx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  void *v6; // rax
  __int64 v7; // rbx
  void *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v11; // rax
  char *v12; // rax
  char *v13; // rsi
  unsigned int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r14
  void *v18; // rax
  void *v19; // rax
  __int64 v20; // rsi

  v2 = TraceLoggingCorrelationVector::ValidateImpl(Str, 1);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( Str[v4] );
  if ( !v4 )
  {
    goto LABEL_20;
  }
  v5 = 64LL;
  if ( (_BYTE)v3 != 1 )
  {
    v5 = 128LL;
  }
  if ( v4 <= v5 && Str[v4 - 1] == 33 )
  {
    if ( v3 == 1 )
    {
      v8 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v8);
      }
      else
      {
        v7 = 0LL;
      }
    }
    else
    {
      if ( v3 != 2 )
      {
        return 0LL;
      }
      v6 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v6);
      }
      else
      {
        v7 = 0LL;
      }
    }
    if ( v7 )
    {
      _o_strncpy_s(v7, 129LL, (__int64)Str, v4 - 1);
      *(_BYTE *)(v7 + 129) = v4 - 1;
      *(_QWORD *)(v7 + 136) = (v4 + 1) << 32;
      v9 = *(_QWORD *)(v7 + 136) | 0x8000000000000000uLL;
LABEL_19:
      *(_QWORD *)(v7 + 136) = v9;
      *(_BYTE *)(*(unsigned __int8 *)(v7 + 129) + v7) = 0;
      return (struct TraceLoggingCorrelationVector *)v7;
    }
  }
  else
  {
LABEL_20:
    v11 = 63LL;
    if ( (_BYTE)v3 != 1 )
    {
      v11 = 127LL;
    }
    if ( v4 > v11 )
    {
      return 0LL;
    }
    v12 = strrchr(Str, 46);
    if ( !v12 )
    {
      return 0LL;
    }
    v13 = v12 + 1;
    _o__set_errno(0LL);
    v14 = strtol(v13, 0LL, 10);
    v17 = v14;
    if ( !v14 && *v13 != 48 && v13[1] )
    {
      return 0LL;
    }
    if ( *(_DWORD *)_o__errno(v16, v15) == 34 )
    {
      return 0LL;
    }
    if ( v3 == 1 )
    {
      v19 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v19 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v19);
      }
      else
      {
        v7 = 0LL;
      }
    }
    else
    {
      if ( v3 != 2 )
      {
        return 0LL;
      }
      v18 = operator new(144LL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v18 )
      {
        v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v18);
      }
      else
      {
        v7 = 0LL;
      }
    }
    if ( v7 )
    {
      v20 = v13 - Str;
      _o_strncpy_s(v7, 129LL, (__int64)Str, v20);
      *(_BYTE *)(v7 + 129) = v20;
      *(_QWORD *)(v7 + 136) = v17 | ((v4 + 1) << 32);
      v9 = *(_QWORD *)(v7 + 136) & 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_19;
    }
  }
  return 0LL;
}
