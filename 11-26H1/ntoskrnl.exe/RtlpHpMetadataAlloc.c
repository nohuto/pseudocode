/*
 * XREFs of RtlpHpMetadataAlloc
 * Callers:
 *     ExpPoolCreate
 *     ExpPoolHeapCreate
 *     ExpSecurePoolCreate
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpHeapAllocate
 *     RtlpHpLargeAlloc
 *     RtlpHpPgContextAllocate
 * Callees:
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpSegAlloc
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapAllocateEvent
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall RtlpHpMetadataAlloc(unsigned __int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  char v6; // cl
  int v8; // edx
  __int64 v10; // rdi
  __int64 v11; // rdi
  int v12; // ebp
  int v13; // ebx
  __int64 v14; // rbx
  _OWORD *v16; // rax
  _BYTE Parameter[4]; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+34h] [rbp-44h]
  __int64 v19; // [rsp+38h] [rbp-40h]
  int v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = *(unsigned __int8 *)(a4 + 1);
  v6 = *(_BYTE *)(a4 + 2);
  v8 = *(_DWORD *)(a4 + 4);
  Parameter[0] = *(_BYTE *)a4;
  v10 = 2LL * (unsigned int)dword_1400237E8[v4];
  Parameter[1] = dword_1400237E8[v4];
  Parameter[2] = v6;
  Parameter[3] = 0;
  v18 = v8;
  v19 = 0LL;
  if ( !qword_140E6C2D8[v10]
    && RtlRunOnceExecuteOnce(
         (PRTL_RUN_ONCE)((char *)&unk_140E6C2E0 + v10 * 8),
         RtlpHpMetadataHeapCreate,
         Parameter,
         0LL) < 0 )
  {
    return 0LL;
  }
  v11 = qword_140E6C2D8[v10];
  v12 = 3;
  v20 = 3;
  if ( a3 )
  {
    v13 = a3 - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        v14 = 0LL;
        goto LABEL_6;
      }
      v16 = RtlpHpVsContextAllocate(v11 + 704, a2, a2, 0);
    }
    else
    {
      v16 = RtlpHpSegAlloc(
              (*(unsigned int *)(v11 + 336) < a1 ? 0xC0 : 0) + v11 + 320,
              a1,
              a1,
              a2,
              a2 < a1 ? 0x2000000 : 0);
    }
  }
  else
  {
    v16 = RtlpHpAllocateHeapInternal(v11, a1, a1, 0, &v20);
    v12 = v20;
  }
  v14 = (__int64)v16;
LABEL_6:
  if ( (*(_DWORD *)(v11 + 20) & 0x80u) != 0 )
  {
    RtlpLogHeapAllocateEvent(v11, v14, a1, v12);
  }
  return v14;
}
