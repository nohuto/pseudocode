/*
 * XREFs of RtlpHpMetadataFree
 * Callers:
 *     ExpPoolCreate
 *     ExpPoolDestroy
 *     ExpPoolHeapCreate
 *     ExpPoolHeapDestroy
 *     ExpSecurePoolCreate
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLargeFree
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgFreeDescriptorAndAllocation
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpLargeFree
 *     RtlpHpLfhContextFree
 *     RtlpHpSegFreeInternal
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 */

__int64 __fastcall RtlpHpMetadataFree(unsigned __int64 a1, __int64 a2)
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
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a2 + 1);
  v3 = 0;
  v19 = 0;
  v5 = qword_140E6C2D8[2 * (unsigned int)dword_1400237E8[v2]];
  if ( (_WORD)a1 )
  {
    v6 = 0;
  }
  else
  {
    v18 = RtlCSparseBitmapBitmaskRead((__int64)&unk_140E68A50, 2 * ((a1 - qword_140E68A48) >> 20));
    if ( !v18 || (_DWORD)v18 == 3 )
    {
      RtlpHpLargeFree(v5, a1);
      v3 = 3;
      goto LABEL_10;
    }
    v6 = v18 - 1;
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
      v17 = 536LL;
      if ( v6 != 1 )
      {
        v17 = 344LL;
      }
      RtlpHpLfhContextFree(*(__int64 **)(v5 + v17), v14, a1);
      v3 = 2;
    }
    else
    {
      RtlpHpSegFreeInternal(v8, a1, v13, &v19);
      v3 = v19;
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
LABEL_10:
  result = *(unsigned int *)(v5 + 20);
  if ( (result & 0x80u) != 0LL )
  {
    return RtlpLogHeapFreeEvent(v5, a1, v3);
  }
  return result;
}
