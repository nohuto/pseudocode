/*
 * XREFs of NtfsScrubDsmAction @ 0x1400DB24C
 * Callers:
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  unsigned int v10; // ebx
  __int64 v11; // r12
  __m128i v12; // xmm1
  _QWORD *v13; // r15
  unsigned __int64 v14; // rdi
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  int v20; // r9d
  void *v21; // rdx
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  _DWORD *v24; // rdx
  __int64 v25; // r9
  unsigned __int64 *v26; // rcx
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  __m128i v32; // [rsp+58h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp+18h]
  unsigned int v34; // [rsp+C8h] [rbp+20h] BYREF

  v33 = a3;
  v10 = -1073741811;
  v34 = 0;
  v11 = 0LL;
  v12 = *a5;
  v13 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v14 = _mm_srli_si128(v12, 8).m128i_u64[0];
  a6 = (_QWORD *)v12.m128i_i64[0];
  while ( 1 )
  {
    v15 = 0;
    if ( !v14 )
      break;
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_QWORD *)(a4 + 44) = 0LL;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(__m128i *)(a4 + 64) = v12;
    v16 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v16 - 72) = 14;
    v17 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v17 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v17 - 8) = a4;
    *(_BYTE *)(v17 - 69) = 0;
    *(_BYTE *)(v17 - 69) = 64;
    *(_BYTE *)(v17 - 69) = -64;
    *(_BYTE *)(v17 - 69) = -32;
    v11 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = a4 + 32;
    *(_DWORD *)(v16 - 64) = 88;
    *(_DWORD *)(v16 - 56) = 48;
    *(_DWORD *)(v16 - 48) = 2987012;
    *(_QWORD *)(v16 - 40) = 0LL;
    v18 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 104) + 224LL),
            (_IRP *)a2,
            *(_QWORD *)(a1 + 104),
            a3,
            0LL,
            (NTSTATUS *)&v34);
    v10 = v18;
    if ( v18 < 0 )
    {
      v19 = *(unsigned int *)(a1 + 16);
      if ( (v19 & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v20 = v18;
      v21 = &fsctrl_c36570;
      goto LABEL_7;
    }
    v10 = v34;
    if ( v34 == 259 )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      v10 = *(_DWORD *)(a2 + 48);
      v34 = v10;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    if ( (v10 & 0x80000000) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v20 = v10;
      v21 = &fsctrl_c36604;
LABEL_7:
      McTemplateU0pd_EtwWriteTransfer(v19, (__int64)v21, v33, v20);
      goto LABEL_45;
    }
    v22 = -1;
    if ( *(_QWORD *)(a2 + 56) <= 0xFFFFFFFFuLL )
      v22 = *(_QWORD *)(a2 + 56);
    if ( v22 < 0x24 )
    {
      v10 = -1073740759;
      if ( NtfsStatusDebugFlags )
      {
        v23 = 1216274;
        goto LABEL_20;
      }
LABEL_45:
      v15 = 1;
      break;
    }
    v24 = *(_DWORD **)(a2 + 24);
    if ( *v24 != 36 )
    {
      v10 = -1073740759;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_45;
      v23 = 1216293;
      goto LABEL_20;
    }
    if ( v24[1] != -2147483641 )
    {
      v10 = -1073740759;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_45;
      v23 = 1216302;
      goto LABEL_20;
    }
    v25 = (unsigned int)v24[7];
    if ( (int)v25 + v24[8] > v22 )
    {
      v10 = -1073740759;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_45;
      v23 = 1216311;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000429, v23);
      goto LABEL_45;
    }
    v26 = (unsigned __int64 *)((char *)v24 + v25);
    v27 = v24[3];
    if ( v27 < 0 )
      *(_DWORD *)(a4 + 120) = v27;
    *(_QWORD *)(a4 + 128) += v26[1];
    *(_QWORD *)(a4 + 136) += v26[2];
    if ( (v24[2] & 0x20000000) != 0 )
    {
      v28 = *(_QWORD *)(a4 + 160);
      v29 = 2LL * *(unsigned __int16 *)(v28 + 4);
      if ( v24[8] >= 0x30u )
      {
        *(_QWORD *)(v28 + 16LL * *(unsigned __int16 *)(v28 + 4) + 8) = v26[3];
        *(_QWORD *)(v28 + 8 * v29 + 16) = v26[4];
        ++*(_WORD *)(v28 + 4);
        ++*a7;
      }
    }
    v30 = *v26;
    if ( !*v26 )
    {
      *v13 = a5->m128i_i64[1];
      goto LABEL_45;
    }
    if ( v30 > v14 )
    {
      *v26 = v14;
      v30 = v14;
    }
    *v13 += v30;
    v14 -= *v26;
    v32.m128i_i64[1] = v14;
    a6 = (_QWORD *)((char *)a6 + *v26);
    v32.m128i_i64[0] = (__int64)a6;
    if ( (int)v24[3] < 0 || v26[2] || *(_WORD *)(*(_QWORD *)(a4 + 160) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 160) + 6LL) )
    {
      v14 = 0LL;
      v32.m128i_i64[1] = 0LL;
    }
    *(_QWORD *)(a2 + 24) = v11;
    v12 = v32;
    a3 = v33;
  }
  if ( v15 )
    *(_QWORD *)(a2 + 24) = v11;
  if ( NtfsStatusDebugFlags
    && v10
    && v10 != 294
    && v10 - 298 > 1
    && v10 < 0xFFFFFFED
    && v10 != -1073741802
    && v10 + 2147483643 > 1
    && v10 != -1073741807
    && v10 != 259
    && v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v10, 0x128FB4u);
  }
  return v10;
}
