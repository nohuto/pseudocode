/*
 * XREFs of EtwpAcquireLoggerContext
 * Callers:
 *     EtwpFlushTrace
 *     EtwpIncrementTraceFile
 *     EtwpQueryTrace
 *     EtwpStopTrace
 *     EtwpTransitionToRealtime
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpCaptureString
 *     ExFreePool
 */

__int64 __fastcall EtwpAcquireLoggerContext(__int64 a1, __int64 a2, unsigned int **a3)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 result; // rax
  unsigned int *v9; // rax
  wchar_t *Buffer; // rcx
  unsigned int *v11; // rax
  UNICODE_STRING P; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = -1;
  v7 = *(_QWORD *)(a2 + 24) - *(_QWORD *)&SystemTraceControlGuid.Data1;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a2 + 32) - *(_QWORD *)SystemTraceControlGuid.Data4;
  }
  if ( !v7 )
  {
    v6 = *(unsigned __int8 *)(a1 + 4504);
  }
  if ( v6 == *(unsigned __int8 *)(a1 + 4504) || !*(_WORD *)(a2 + 144) )
  {
    if ( v6 != -1 )
    {
      goto LABEL_16;
    }
    v6 = *(unsigned __int8 *)(a1 + 4504);
    if ( *(_WORD *)(a2 + 8) != 0xFFFF )
    {
      v6 = *(unsigned __int16 *)(a2 + 8);
    }
    if ( v6 >= *(_DWORD *)(a1 + 16) )
    {
      return 3221225480LL;
    }
    else
    {
LABEL_16:
      v11 = EtwpAcquireLoggerContextByLoggerId(a1, v6, 1);
      *a3 = v11;
      return v11 == 0LL ? 0xC0000296 : 0;
    }
  }
  else
  {
    P = 0LL;
    result = EtwpCaptureString((unsigned __int16 *)(a2 + 144), &P);
    if ( (int)result >= 0 )
    {
      v9 = EtwpAcquireLoggerContextByLoggerName(a1, &P, 1);
      Buffer = P.Buffer;
      *a3 = v9;
      if ( Buffer )
      {
        ExFreePool(Buffer);
      }
      if ( *a3 )
      {
        return 0LL;
      }
      else
      {
        return 3221226134LL;
      }
    }
  }
  return result;
}
