/*
 * XREFs of RtlpHpPerHeapStackTraceCleanup
 * Callers:
 *     RtlpHpStackTraceHeapDestroy
 *     RtlpHpStackTraceHeapDisable
 * Callees:
 *     RtlpHpMetadataFree
 *     RtlRunOnceBeginInitialize
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpPerHeapStackTraceCleanup(_RTL_RUN_ONCE *a1, int a2, int a3)
{
  unsigned int *v6; // rbx
  _QWORD **v7; // rsi
  _QWORD **i; // rdi
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  _OWORD v12[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  if ( RtlRunOnceBeginInitialize(a1, 1u, (PVOID *)&v13) >= 0 )
  {
    v6 = v13;
    v7 = (_QWORD **)*((_QWORD *)v13 + 3);
    i = v7;
    while ( i )
    {
      v9 = *i;
      if ( ((unsigned __int8)*i & 1) != 0 )
      {
        break;
      }
LABEL_9:
      if ( !v9 )
      {
        goto LABEL_17;
      }
      for ( i = v7; ((unsigned __int8)*i & 1) == 0; i = (_QWORD **)*i )
      {
        if ( *i == v9 )
        {
          v10 = (unsigned __int64)v9;
          *i = (_QWORD *)*v9;
          --v6[4];
          *v9 |= 0x8000000000000002uLL;
          goto LABEL_16;
        }
      }
      i = (_QWORD **)v9;
      v10 = 0LL;
LABEL_16:
      RtlStackDbStackRemove((__int64)&qword_1801C48D0, *(_QWORD *)(v10 + 16));
      v12[0] = RtlpHpEnvHandle;
      RtlpHpMetadataFree(v10, (__int64)v12);
    }
    for ( ++v7; (unsigned __int64)v7 < *((_QWORD *)v6 + 3) + 8 * ((unsigned __int64)v6[5] >> 5); ++v7 )
    {
      v9 = *v7;
      if ( ((unsigned __int8)*v7 & 1) == 0 )
      {
        goto LABEL_9;
      }
    }
LABEL_17:
    v11 = *((_QWORD *)v6 + 3);
    if ( v11 )
    {
      v12[0] = RtlpHpEnvHandle;
      RtlpHpMetadataFree(v11, (__int64)v12);
    }
    if ( a2 )
    {
      v6[4] = 0;
      *((_QWORD *)v6 + 3) = 0LL;
      v6[5] = 0;
    }
    else
    {
      v12[0] = RtlpHpEnvHandle;
      RtlpHpMetadataFree((unsigned __int64)v6, (__int64)v12);
      if ( a3 )
      {
        a1->Value = 0LL;
      }
    }
  }
}
