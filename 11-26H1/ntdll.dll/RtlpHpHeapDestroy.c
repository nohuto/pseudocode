/*
 * XREFs of RtlpHpHeapDestroy
 * Callers:
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpHpHeapCreate
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeDestroy
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLfhContextCleanup
 *     RtlpHpMetadataFree
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegContextCleanup
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsContextCleanup
 *     RtlpLogHeapDestroyEvent
 */

int __fastcall RtlpHpHeapDestroy(unsigned __int64 a1)
{
  unsigned __int64 v1; // r14
  bool v2; // zf
  unsigned __int64 v4; // rcx
  int v5; // esi
  unsigned __int64 v6; // rax
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbx
  char v9; // al
  __int128 v10; // xmm0
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  _BYTE *v13; // rcx
  struct _PEB *v14; // rax
  unsigned __int8 *v15; // rbx
  _BYTE *v16; // rcx
  __int128 v18; // [rsp+20h] [rbp-20h] BYREF
  __int128 v19; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v20; // [rsp+70h] [rbp+30h] BYREF
  __int64 v21; // [rsp+80h] [rbp+40h] BYREF

  v20 = (unsigned __int16 *)a1;
  v21 = 0LL;
  v1 = a1 + 72;
  v2 = (*(_BYTE *)(a1 + 80) & 1) == 0;
  v4 = *(_QWORD *)(a1 + 72);
  if ( !v2 && v4 )
  {
    v4 ^= v1;
  }
  v5 = *(_BYTE *)(a1 + 80) & 1;
  if ( v4 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)v4;
      if ( *(_QWORD *)v4 )
      {
        break;
      }
      v7 = (_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v4 + 8);
      if ( v6 )
      {
LABEL_8:
        if ( v5 )
        {
          v4 ^= v6;
        }
        else
        {
          v4 = v6;
        }
        *v7 = 0LL;
      }
      else
      {
        v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 && v8 )
        {
          v8 ^= v4;
        }
        RtlpHpLargeAllocationDestroy(v4, (__int128 *)a1);
        if ( !v8 )
        {
          goto LABEL_17;
        }
        v4 = v8;
      }
    }
    v7 = (_QWORD *)v4;
    goto LABEL_8;
  }
LABEL_17:
  v9 = *(_BYTE *)(a1 + 80);
  *(_QWORD *)v1 = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  if ( (v9 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 80) = 1;
  }
  RtlpHpVsContextCleanup(v20 + 352);
  RtlpHpLfhContextCleanup((__int64)(v20 + 480));
  RtlpHpSegContextCleanup((__int64)(v20 + 160));
  RtlpHpSegContextCleanup((__int64)(v20 + 256));
  v10 = *(_OWORD *)v20;
  v21 = *((_QWORD *)v20 + 33) - (_QWORD)v20;
  v11 = v20[15];
  v19 = v10;
  if ( (v11 & 1) != 0 )
  {
    v18 = *(_OWORD *)v20;
    RtlpHpMetadataFree((unsigned __int64)v20, (__int64)&v18);
  }
  else
  {
    v12 = (__int64)v20 - (((unsigned __int64)v20 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
    v20 = (unsigned __int16 *)(((unsigned __int64)v20 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL);
    v21 += v12;
    if ( v21 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_1801C4978, (unsigned __int64 *)&v20, (unsigned __int64 *)&v21);
      if ( (RtlpHpHeapFeatures & 0x10) != 0 )
      {
        RtlpHpTlLogVAChange(0x8000, v21, (__int64)v20, 0LL);
      }
    }
  }
  RtlpHpRegisterEnvironment((char *)&v19, 0);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v13 )
  {
    RtlpHeapLogRangeDestroy((__int64)v20);
  }
  LODWORD(v14) = RtlGetCurrentServiceSessionId();
  v15 = (_BYTE *)(&SharedUserData + 896);
  if ( (_DWORD)v14 )
  {
    v14 = NtCurrentPeb();
    v16 = (char *)v14->SharedData + 550;
  }
  else
  {
    v16 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v16 )
  {
    v14 = NtCurrentPeb();
    if ( (v14->TracingFlags & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v15 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
      }
      LODWORD(v14) = RtlpLogHeapDestroyEvent((__int64)v20, (void *)*v15);
    }
  }
  return (int)v14;
}
