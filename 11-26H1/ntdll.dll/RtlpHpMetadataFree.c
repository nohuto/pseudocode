/*
 * XREFs of RtlpHpMetadataFree
 * Callers:
 *     RtlpFlsHeapFree
 *     RtlpFreeHeapMetadata
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLargeFree
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgFreeDescriptorAndAllocation
 *     RtlpHpStackDbFreeRoutine
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceEtwCallback
 *     RtlpHpTagContextAllocateTag
 *     RtlpHpTagRunOnceInit
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 */

void __fastcall RtlpHpMetadataFree(unsigned __int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // esi
  __int64 v5; // rdi
  int v6; // r8d
  __int64 v7; // r10
  _QWORD *v8; // r10
  unsigned __int64 v9; // r9
  __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // r11
  __int64 v13; // r11
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 1);
  v3 = 0;
  v18 = 0;
  v5 = qword_1801C81B8[2 * (unsigned int)dword_18017E978[v2]];
  if ( (_WORD)a1 )
  {
    v6 = 0;
  }
  else
  {
    v17 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a1 - qword_1801C4928) >> 20));
    if ( !v17 || (_DWORD)v17 == 3 )
    {
      RtlpHpLargeFree(v5, a1);
      v3 = 3;
      goto LABEL_12;
    }
    v6 = v17 - 1;
  }
  v7 = 512LL;
  if ( v6 != 1 )
  {
    v7 = 320LL;
  }
  v8 = (_QWORD *)(v5 + v7);
  v9 = *v8 & a1;
  if ( (_QWORD *)(RtlpHpHeapGlobals ^ *(_QWORD *)(v9 + 0x10) ^ v9) == v8 )
  {
    v10 = 520LL;
    if ( v6 != 1 )
    {
      v10 = 328LL;
    }
    v11 = *(_BYTE *)(v5 + v10);
    v12 = v9 + 32 * ((unsigned __int64)(unsigned int)(a1 - v9) >> v11);
    v13 = v12 - 32LL * *(unsigned __int8 *)(v12 + 26);
    v14 = v9 + ((unsigned int)((__int64)(v13 - v9) >> 5) << v11);
    if ( *(_BYTE *)(v13 + 24) + (v14 == a1) == 11 )
    {
      v15 = 536LL;
      if ( v6 != 1 )
      {
        v15 = 344LL;
      }
      RtlpHpLfhContextFree(*(_QWORD *)(v5 + v15), v14, a1);
      v3 = 2;
    }
    else
    {
      RtlpHpSegFreeInternal((__int64)v8, a1, v13, &v18);
      v3 = v18;
    }
  }
  else
  {
    v16 = 568LL;
    if ( v6 != 1 )
    {
      v16 = 376LL;
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v5 + v16), a1, 0LL, 0LL, 0LL);
  }
LABEL_12:
  if ( *(char *)(v5 + 20) < 0 )
  {
    RtlpLogHeapFreeEvent(v5, a1, v3);
  }
}
