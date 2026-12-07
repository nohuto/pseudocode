/*
 * XREFs of RtlpHpFreeHeap
 * Callers:
 *     RtlFreeHeapFast
 *     RtlFreeHeapFull
 *     RtlpHpTagFreeHeap
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpFreeHeapSlow
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpFreeHeap(__int64 a1, unsigned __int64 a2)
{
  unsigned int *v3; // rcx
  int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int64 v11; // r8
  char v12; // cl
  unsigned __int64 v13; // r11
  __int64 v14; // r11
  unsigned __int64 v15; // rdx
  __int64 result; // rax

  v3 = (unsigned int *)(a1 + 20);
  __writegsqword(0x250u, (unsigned __int64)v3);
  v5 = *v3 & 0x20F0;
  if ( v5 )
  {
    if ( (*v3 & 0x10) != 0 && *(_DWORD *)(a1 + 224) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
    {
      RtlpHpEnvAcquireGlobalLockSharedContended(v3, v5);
    }
    result = RtlpHpFreeHeapSlow(a1, a2, v5);
  }
  else
  {
    if ( (_WORD)a2 )
    {
      goto LABEL_13;
    }
    v6 = RtlCSparseBitmapBitmaskRead((__int64)&unk_1801C4930, 2 * ((a2 - qword_1801C4928) >> 20));
    if ( !v6 || (_DWORD)v6 == 3 )
    {
      result = RtlpHpLargeFree(a1, a2) != 0;
      goto LABEL_10;
    }
    if ( (_DWORD)v6 != 2 )
    {
LABEL_13:
      v7 = 320LL;
      v8 = 376LL;
      v9 = 328LL;
      v10 = 344LL;
    }
    else
    {
      v7 = 512LL;
      v8 = 568LL;
      v9 = 520LL;
      v10 = 536LL;
    }
    v11 = *(_QWORD *)(v7 + a1) & a2;
    if ( (RtlpHpHeapGlobals ^ *(_QWORD *)(v11 + 0x10) ^ v11) == v7 + a1 )
    {
      v12 = *(_BYTE *)(v9 + a1);
      v13 = v11 + 32 * ((unsigned __int64)(unsigned int)(a2 - v11) >> v12);
      v14 = v13 - 32LL * *(unsigned __int8 *)(v13 + 26);
      v15 = v11 + ((unsigned int)((__int64)(v14 - v11) >> 5) << v12);
      if ( *(_BYTE *)(v14 + 24) + (v15 == a2) == 11 )
      {
        result = RtlpHpLfhContextFree(*(_QWORD *)(v10 + a1), v15, a2);
      }
      else
      {
        result = RtlpHpSegFreeInternal(v7 + a1, a2, v14, 0LL);
      }
    }
    else
    {
      RtlpLogHeapFailure(9, *(_QWORD *)(v8 + a1), a2, 0LL, 0LL, 0LL);
      result = 0LL;
    }
  }
LABEL_10:
  __writegsqword(0x250u, 0LL);
  return result;
}
