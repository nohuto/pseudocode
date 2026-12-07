/*
 * XREFs of RtlpHpMetadataAlloc
 * Callers:
 *     RtlpAllocateHeapMetadata
 *     RtlpFlsHeapAlloc
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpHeapAllocate
 *     RtlpHpLargeAlloc
 *     RtlpHpPerHeapStackTraceInitialize
 *     RtlpHpPgContextAllocate
 *     RtlpHpStackDbAllocRoutine
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceEtwCallback
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagRunOnceInit
 * Callees:
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlpHpMetadataAlloc(unsigned __int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // rax
  char v6; // dl
  int v8; // ecx
  unsigned int v10; // r10d
  __int64 v11; // rbx
  __int64 v12; // rbx
  int v13; // edi
  _OWORD *v14; // rax
  __int64 v15; // rsi
  __int64 v17; // rcx
  _BYTE Parameter[4]; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+34h] [rbp-24h]
  __int64 v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(unsigned __int8 *)(a4 + 1);
  Parameter[3] = 0;
  v6 = *(_BYTE *)(a4 + 2);
  v8 = *(_DWORD *)(a4 + 4);
  v10 = dword_18017E978[v4];
  v11 = 2LL * v10;
  Parameter[0] = *(_BYTE *)a4;
  Parameter[1] = v10;
  Parameter[2] = v6;
  v19 = v8;
  v20 = 0LL;
  if ( !qword_1801C81B8[v11]
    && RtlRunOnceExecuteOnce(
         (PRTL_RUN_ONCE)((char *)&unk_1801C81C0 + v11 * 8),
         RtlpHpMetadataHeapCreate,
         Parameter,
         0LL) < 0 )
  {
    return 0LL;
  }
  v12 = qword_1801C81B8[v11];
  v13 = 3;
  v21 = 3;
  if ( a3 == 2 )
  {
    v14 = RtlpHpVsContextAllocate((unsigned __int16 *)(v12 + 704), a2, a2, 0);
  }
  else if ( a3 )
  {
    if ( a3 != 1 )
    {
      v15 = 0LL;
      goto LABEL_5;
    }
    v17 = 512LL;
    if ( a1 <= *(unsigned int *)(v12 + 336) )
    {
      v17 = 320LL;
    }
    v14 = RtlpHpSegAlloc(v12 + v17, a1, a1, a2, a2 < a1 ? 0x2000000 : 0);
  }
  else
  {
    v14 = RtlpHpAllocateHeapInternal(v12, a1, a1, 0, &v21);
    v13 = v21;
  }
  v15 = (__int64)v14;
LABEL_5:
  if ( *(char *)(v12 + 20) < 0 )
  {
    RtlpLogHeapAllocateEvent(v12, v15, a1, v13);
  }
  return v15;
}
