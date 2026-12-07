/*
 * XREFs of RtlpHpAllocateHeapSlow
 * Callers:
 *     RtlpHpAllocateHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpCallInterceptRoutine
 *     RtlpHpAllocateHeapInternal
 *     RtlpHpCalculateAllocSize
 *     RtlpHpExtrasAppend
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapAllocateEvent
 *     RtlpLogHeapFailure
 */

unsigned __int64 __fastcall RtlpHpAllocateHeapSlow(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rax
  int v4; // ebp
  int v5; // esi
  unsigned __int64 v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // r8d
  __int64 v15; // r10
  _QWORD *v16; // r10
  unsigned __int64 v17; // r9
  __int64 v18; // rax
  char v19; // cl
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v27 = 0;
  v4 = 0;
  v28 = 0LL;
  v5 = a3;
  if ( (a3 & 0x20) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 24);
    if ( v4 )
    {
      if ( (int)RtlpCallInterceptRoutine(v4, a1, 0LL, 1u, (__int64)&v28) < 0 )
      {
        return 0LL;
      }
      v3 = v28;
      v5 |= 8u;
    }
  }
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 0LL;
  }
  v8 = RtlpHpCalculateAllocSize(v3 + a2, v5, a3, v5 & 0x10003002);
  v10 = (unsigned __int64)RtlpHpAllocateHeapInternal(a1, a2, v8, v9, &v27);
  if ( v10 )
  {
    if ( (v5 & 0x20002F08) != 0 )
    {
      v12 = RtlpHpExtrasAppend(a1, v10, a2, v11, v28, v5);
      if ( v4 )
      {
        v13 = v12 + 16;
        *(_BYTE *)(v12 + 2) ^= (v4 ^ *(_BYTE *)(v12 + 2)) & 0xF;
        if ( (int)RtlpCallInterceptRoutine(v4, a1, v10, 2u, v12 + 16) < 0 )
        {
          RtlpCallInterceptRoutine(v4, a1, v10, 3u, v13);
          if ( (_WORD)v10 )
          {
            v14 = 0;
LABEL_9:
            v15 = 512LL;
            if ( v14 != 1 )
            {
              v15 = 320LL;
            }
            v16 = (_QWORD *)(a1 + v15);
            v17 = *v16 & v10;
            if ( (_QWORD *)(RtlpHpHeapGlobals ^ *(_QWORD *)(v17 + 0x10) ^ v17) == v16 )
            {
              v18 = 520LL;
              if ( v14 != 1 )
              {
                v18 = 328LL;
              }
              v19 = *(_BYTE *)(a1 + v18);
              v20 = v17 + 32 * ((unsigned __int64)(unsigned int)(v10 - v17) >> v19);
              v21 = v20 - 32LL * *(unsigned __int8 *)(v20 + 26);
              v22 = v17 + ((unsigned int)((__int64)(v21 - v17) >> 5) << v19);
              if ( *(_BYTE *)(v21 + 24) + (v22 == v10) == 11 )
              {
                v25 = 536LL;
                if ( v14 != 1 )
                {
                  v25 = 344LL;
                }
                RtlpHpLfhContextFree(*(__int64 **)(a1 + v25), v22, v10);
              }
              else
              {
                RtlpHpSegFreeInternal(v16, v10, v21, 0LL);
              }
            }
            else
            {
              v24 = 568LL;
              if ( v14 != 1 )
              {
                v24 = 376LL;
              }
              RtlpLogHeapFailure(9, *(_QWORD *)(a1 + v24), v10, 0LL, 0LL, 0LL);
            }
            return 0LL;
          }
          v26 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((v10 - qword_140E68A48) >> 20));
          if ( v26 && (_DWORD)v26 != 3 )
          {
            v14 = v26 - 1;
            goto LABEL_9;
          }
          RtlpHpLargeFree(a1, v10);
          return 0LL;
        }
      }
    }
    if ( (*(_DWORD *)(a1 + 20) & 0x80u) != 0 )
    {
      RtlpLogHeapAllocateEvent(a1, v10, a2, v27);
    }
  }
  return v10;
}
