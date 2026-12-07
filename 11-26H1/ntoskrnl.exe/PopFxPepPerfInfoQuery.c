/*
 * XREFs of PopFxPepPerfInfoQuery
 * Callers:
 *     PopFxRegisterComponentPerfStates
 * Callees:
 *     ExAllocatePool2
 *     PopFxBugCheck
 *     PopFxPepPerfInfoFree
 *     PopPluginQueryComponentPerfCapabilities
 *     PopPluginQueryComponentPerfSet
 *     PopPluginQueryComponentPerfSetName
 *     PopPluginQueryComponentPerfStates
 *     RtlULongLongMult
 */

__int64 __fastcall PopFxPepPerfInfoQuery(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, _QWORD *a3)
{
  ULONG_PTR v3; // r15
  _QWORD *v5; // rdi
  NTSTATUS v6; // ebx
  unsigned int v8; // r12d
  _DWORD *Pool2; // rax
  unsigned int i; // ebp
  __int64 v11; // rsi
  unsigned int v12; // eax
  PVOID v13; // rax
  unsigned __int16 *v14; // r13
  __int16 v15; // cx
  SIZE_T v16; // rdx
  PVOID v17; // rax
  ULONGLONG pullResult[9]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+A8h] [rbp+20h] BYREF

  v3 = (unsigned int)BugCheckParameter4;
  v20 = 0;
  pullResult[0] = 0LL;
  if ( PopPluginQueryComponentPerfCapabilities(BugCheckParameter3, BugCheckParameter4, &v20) )
  {
    v8 = v20;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (int)(48 * v20) + 8LL, 'MXFP');
    v5 = Pool2;
    if ( Pool2 )
    {
      v6 = 0;
      *Pool2 = v8;
      for ( i = 0; i < v8; ++i )
      {
        v11 = 6LL * i;
        PopPluginQueryComponentPerfSet(
          BugCheckParameter3,
          v3,
          i,
          &v5[v11 + 4],
          (_DWORD *)&v5[v11 + 4] + 1,
          &v5[v11 + 5],
          &v5[v11 + 5],
          &v5[v11 + 6]);
        if ( !HIDWORD(v5[v11 + 4]) )
        {
          v12 = v5[v11 + 5];
          if ( !v12 )
          {
            PopFxBugCheck(0x61AuLL, *(_QWORD *)(BugCheckParameter3 + 64), BugCheckParameter3, v3);
          }
          v6 = RtlULongLongMult(v12, 0x10uLL, pullResult);
          v13 = ExAllocatePool2(POOL_FLAG_PAGED, pullResult[0], 'MXFP');
          v5[v11 + 6] = v13;
          if ( !v13 )
          {
            goto LABEL_6;
          }
          PopPluginQueryComponentPerfStates(BugCheckParameter3, v3, i, (__int64)v13);
        }
        v14 = (unsigned __int16 *)&v5[v11];
        PopPluginQueryComponentPerfSetName(BugCheckParameter3, v3, i, (unsigned __int16 *)&v5[v11 + 1] + 1, 0LL);
        v15 = WORD1(v5[v11 + 1]);
        if ( v15 )
        {
          v16 = v14[5];
          LOWORD(v5[v11 + 1]) = v15 - 2;
          v17 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'MXFP');
          v5[v11 + 2] = v17;
          if ( !v17 )
          {
            goto LABEL_6;
          }
          PopPluginQueryComponentPerfSetName(BugCheckParameter3, v3, i, v14 + 5, (__int64)v17);
        }
        else
        {
          LOWORD(v5[v11 + 1]) = 0;
          v5[v11 + 2] = 0LL;
        }
      }
      if ( v6 >= 0 )
      {
        *a3 = v5;
        return (unsigned int)v6;
      }
    }
    else
    {
LABEL_6:
      v6 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v5 = 0LL;
    v6 = STATUS_NOT_IMPLEMENTED;
  }
  PopFxPepPerfInfoFree(v5);
  return (unsigned int)v6;
}
