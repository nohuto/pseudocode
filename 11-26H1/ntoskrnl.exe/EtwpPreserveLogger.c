/*
 * XREFs of EtwpPreserveLogger
 * Callers:
 *     EtwpKsrCallback
 *     EtwpSetSoftRestartInformation
 * Callees:
 *     EtwpAddLogHeader
 *     EtwpAllocateTraceBuffer
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpFreeTraceBuffer
 *     EtwpInitializeBufferHeader
 *     EtwpPreserveMdlList
 *     EtwpResetBufferHeader
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall EtwpPreserveLogger(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rdi
  __int64 v4; // r14
  const void *v5; // r15
  int v6; // r12d
  _DWORD *Pool2; // rbp
  int v8; // esi
  _DWORD *TraceBuffer; // rax
  __int64 v10; // r13
  _QWORD *v11; // r15
  __int128 v12; // xmm6
  __int64 *v13; // r14
  bool v14; // zf
  PVOID *v15; // rcx
  const void *v16; // [rsp+20h] [rbp-68h]
  __int16 v17; // [rsp+90h] [rbp+8h]
  PVOID *v18; // [rsp+90h] [rbp+8h]
  int v19; // [rsp+98h] [rbp+10h]
  PVOID P; // [rsp+A8h] [rbp+20h] BYREF

  v1 = *(_QWORD *)(BugCheckParameter2 + 1352);
  P = 0LL;
  if ( *(_BYTE *)(v1 + 33) )
  {
    return 0LL;
  }
  v4 = *(unsigned int *)(BugCheckParameter2 + 4);
  v5 = *(const void **)(v1 + 24);
  v6 = *(unsigned __int16 *)(v1 + 16);
  v19 = *(_DWORD *)(v1 + 18);
  v17 = *(_WORD *)(v1 + 22);
  v16 = v5;
  if ( (v4 * (unsigned __int64)(unsigned int)(*(_DWORD *)(BugCheckParameter2 + 232) + 1)) >> 12 > 0xFFFFFFFF )
  {
    return 3221225659LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v6 + 18), 'KwtE');
  if ( Pool2 )
  {
    Pool2[2] = *(_DWORD *)(BugCheckParameter2 + 4);
    Pool2[3] = 16;
    memmove(Pool2 + 4, v5, (unsigned int)(v6 + 2));
    TraceBuffer = EtwpAllocateTraceBuffer(BugCheckParameter2, (unsigned int)v4);
    v10 = (__int64)TraceBuffer;
    if ( TraceBuffer )
    {
      v11 = 0LL;
      EtwpInitializeBufferHeader((__int16 *)BugCheckParameter2, TraceBuffer);
      EtwpResetBufferHeader(v10, 4);
      v12 = *(_OWORD *)(BugCheckParameter2 + 152);
      *(_DWORD *)(BugCheckParameter2 + 154) = v19;
      *(_WORD *)(BugCheckParameter2 + 158) = v17;
      *(_QWORD *)(BugCheckParameter2 + 160) = v16;
      *(_WORD *)(BugCheckParameter2 + 152) = v6;
      EtwpAddLogHeader(BugCheckParameter2, v10);
      *(_DWORD *)(v10 + 8) = *(_DWORD *)(v10 + 48);
      *(_OWORD *)(BugCheckParameter2 + 152) = v12;
      v8 = EtwpBuildMdlForTraceBuffer(BugCheckParameter2, (char *)v10, (struct _MDL **)&P);
      if ( v8 < 0 )
      {
        goto LABEL_18;
      }
      ++Pool2[1];
      v13 = *(__int64 **)(BugCheckParameter2 + 80);
      v11 = P;
      v14 = v13 == (__int64 *)(BugCheckParameter2 + 80);
      v18 = (PVOID *)P;
      while ( 1 )
      {
        if ( v14 )
        {
          v13 = 0LL;
        }
        if ( !v13 )
        {
          break;
        }
        v8 = EtwpBuildMdlForTraceBuffer(BugCheckParameter2, (char *)v13[2], (struct _MDL **)&P);
        if ( v8 < 0 )
        {
          goto LABEL_18;
        }
        v15 = v18;
        v18 = (PVOID *)P;
        *v15 = P;
        ++Pool2[1];
        v13 = (__int64 *)*v13;
        v14 = v13 == (__int64 *)(BugCheckParameter2 + 80);
      }
      v8 = EtwpPreserveMdlList(v11, (__int64)Pool2, v6 + 18, v1);
      if ( v8 < 0 )
      {
LABEL_18:
        EtwpFreeTraceBuffer(BugCheckParameter2, (char *)v10);
      }
      else
      {
        *(_QWORD *)(v1 + 8) = v10;
        *(_BYTE *)(v1 + 33) = 1;
      }
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
      }
    }
    else
    {
      v8 = -1073741801;
    }
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
