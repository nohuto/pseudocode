/*
 * XREFs of RtlpHpFreeHeapSlow
 * Callers:
 *     RtlpHpFreeHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpCallInterceptRoutine
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpExtrasGet
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpHpSizeHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceRemoveStack
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 */

_BOOL8 __fastcall RtlpHpFreeHeapSlow(__int64 a1, unsigned __int64 a2, __int16 a3)
{
  int v3; // ebp
  unsigned __int64 v7; // rax
  int v8; // r14d
  int v9; // edx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  unsigned __int64 v17; // r8
  char v18; // cl
  unsigned __int64 v19; // r11
  __int64 v20; // r11
  unsigned __int64 v21; // rdx
  int v22; // eax
  BOOL v23; // edi
  int v24; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0;
  v24 = 0;
  if ( (a3 & 0x20) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      v7 = RtlpHpExtrasGet((_RTL_SRWLOCK *)a1, a2, a3, 0LL);
      if ( v7 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && (*(_BYTE *)(v7 + 2) & 0xF) != 0 )
      {
        __writegsqword(0x250u, 0LL);
        v8 = RtlpCallInterceptRoutine(*(_BYTE *)(v7 + 2) & 0xF, (HANDLE)a1, a2, 3, v7 + 16);
        __writegsqword(0x250u, a1 + 20);
        v9 = *(_DWORD *)(a1 + 20);
        if ( (v9 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
        {
          RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)(a1 + 20), v9);
        }
        if ( v8 < 0 )
        {
          return 0LL;
        }
      }
    }
  }
  if ( (a3 & 0x2000) != 0 && RtlpHpSizeHeap(a1, a2, a3) == -1 )
  {
    RtlpLogHeapFailure(9, a1, a2, 0LL, 0LL, 0LL);
    return 0LL;
  }
  if ( RtlpHpStackLoggingEnabled(a1) )
  {
    RtlpHpStackTraceRemoveStack(v11, a2);
  }
  if ( (_WORD)a2 )
  {
    goto LABEL_24;
  }
  v12 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
  if ( !v12 || (_DWORD)v12 == 3 )
  {
    v3 = 3;
    v23 = RtlpHpLargeFree(a1, a2) != 0;
    goto LABEL_20;
  }
  if ( (_DWORD)v12 != 2 )
  {
LABEL_24:
    v13 = 320LL;
    v14 = 376LL;
    v15 = 328LL;
    v16 = 344LL;
  }
  else
  {
    v13 = 512LL;
    v14 = 568LL;
    v15 = 520LL;
    v16 = 536LL;
  }
  v17 = *(_QWORD *)(v13 + a1) & a2;
  if ( RtlpHpHeapGlobals ^ (v13 + a1) ^ *(_QWORD *)(v17 + 0x10) ^ v17 )
  {
    RtlpLogHeapFailure(9, *(_QWORD *)(v14 + a1), a2, 0LL, 0LL, 0LL);
    v23 = 0;
  }
  else
  {
    v18 = *(_BYTE *)(v15 + a1);
    v19 = v17 + 32 * ((unsigned __int64)(unsigned int)(a2 - v17) >> v18);
    v20 = v19 - 32LL * *(unsigned __int8 *)(v19 + 26);
    v21 = v17 + ((unsigned int)((__int64)(v20 - v17) >> 5) << v18);
    if ( *(_BYTE *)(v20 + 24) + (v21 == a2) == 11 )
    {
      v22 = RtlpHpLfhContextFree(*(_QWORD *)(v16 + a1), v21, a2);
      v3 = 2;
    }
    else
    {
      v22 = RtlpHpSegFreeInternal(v13 + a1, a2, v20, &v24);
      v3 = v24;
    }
    v23 = v22;
  }
LABEL_20:
  if ( *(char *)(a1 + 20) < 0 )
  {
    if ( v23 )
    {
      RtlpLogHeapFreeEvent(a1, a2, v3);
    }
  }
  return v23;
}
