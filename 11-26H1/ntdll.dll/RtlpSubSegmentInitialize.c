/*
 * XREFs of RtlpSubSegmentInitialize
 * Callers:
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpLogHeapSubSegmentInitialize
 *     RtlpSubSegmentDebugInitialize
 *     RtlRaiseStatus
 */

int __fastcall RtlpSubSegmentInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  signed __int32 v6; // ebx
  __int64 v8; // r14
  _QWORD *v9; // r11
  __int64 v10; // rax
  __int64 v12; // r9
  __int64 v13; // rdi
  unsigned __int8 v14; // al
  __int64 v15; // rcx
  __int64 v16; // r10
  int v17; // r15d
  unsigned __int64 v18; // rsi
  unsigned int v19; // ebp
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // r8
  int v23; // eax
  unsigned __int64 v24; // rax
  struct _PEB *v25; // rax
  signed __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rax
  struct _TEB *v31; // r9
  __int64 v32; // r10
  char v33; // cl
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rtt
  _DWORD *SharedData; // rcx
  _BYTE *v39; // rcx
  __int64 v40; // rcx
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // rtt
  int v46; // eax
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r8
  signed __int32 v50[8]; // [rsp+0h] [rbp-78h] BYREF
  signed __int32 v54; // [rsp+A8h] [rbp+30h]

  v6 = *(_DWORD *)(a2 + 32);
  v8 = a6;
  v9 = (_QWORD *)a3;
  v10 = *(unsigned __int8 *)(a2 + 43);
  v12 = *(unsigned __int8 *)(a6 + 2);
  if ( (_BYTE)v10 )
  {
    v13 = *(_QWORD *)(a1 + 8 * v12 + 2224) - 192LL + 192 * v10;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8 * v12 + 1192);
  }
  v14 = *(_BYTE *)(a6 + 3);
  if ( (v14 & 6) != 0 )
  {
    LODWORD(v25) = RtlpSubSegmentDebugInitialize(a1, a2, a3, (v14 >> 1) & 3, a4, a5, a6);
    if ( (_DWORD)v25 )
    {
      return (int)v25;
    }
    v9 = (_QWORD *)a3;
  }
  v15 = a4;
  *v9 = a2;
  v16 = a4;
  v17 = RtlpLFHKey;
  v18 = a4 + 16;
  v19 = 0;
  v20 = v18 >> 4;
  v21 = ((((unsigned __int64)(unsigned int)((a5 - 64) / v18) + 31) >> 3) + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  v22 = (unsigned __int64)v9 + v21;
  if ( (char *)v9 + v21 + v15 + 24 <= (char *)v9 + a5 )
  {
    do
    {
      v23 = (unsigned __int16)v19++;
      *(_DWORD *)(v22 + 8) = v17 ^ *(_DWORD *)(a1 + 24) ^ (v22 >> 4) ^ (((_DWORD)v22 - (_DWORD)v9) << 12);
      *(_DWORD *)(v22 + 12) &= 0xFF0000FF;
      *(_DWORD *)(v22 + 12) |= v23 << 8;
      *(_BYTE *)(v22 + 15) = 0x80;
      v24 = v22 + 2 * (v16 + 20);
      v22 += v18;
    }
    while ( v24 <= (unsigned __int64)v9 + a5 );
    v8 = a6;
  }
  v9[4] = v19;
  v9[5] = v9 + 6;
  memset_thunk_772440563353939046(v9 + 6, 0, 8 * (((unsigned __int64)v19 + 63) >> 6));
  *(_QWORD *)(8 * (((unsigned __int64)v19 + 63) >> 6) + a3 + 40) |= ~(0xFFFFFFFFFFFFFFFFuLL >> -(char)v19);
  *(_WORD *)(a2 + 36) = v20;
  *(_WORD *)(a2 + 40) = v19;
  *(_QWORD *)a2 = v13;
  *(_BYTE *)(a2 + 42) = *(_BYTE *)(v8 + 2);
  *(_WORD *)(a2 + 38) = 0;
  *(_QWORD *)(a2 + 8) = a3;
  if ( (((_BYTE)a2 + 16) & 0xF) != 0 )
  {
    RtlRaiseStatus(STATUS_DATATYPE_MISALIGNMENT);
  }
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a3 + 24) = v17 ^ a1 ^ a3 ^ ((unsigned __int16)v21 | ((unsigned __int16)(16 * v20) << 16));
  if ( !*(_DWORD *)(v13 + 164) )
  {
    v40 = *(_QWORD *)v13;
    v41 = *(_DWORD *)(*(_QWORD *)v13 + 36LL);
    if ( v41 >= 0x20 )
    {
LABEL_28:
      *(_WORD *)(v13 + 176) = 0;
      goto LABEL_13;
    }
    v42 = v41 + 4;
LABEL_27:
    *(_DWORD *)(v40 + 36) = v42;
    goto LABEL_28;
  }
  if ( ++*(_WORD *)(v13 + 176) > 0x1Cu )
  {
    v40 = *(_QWORD *)v13;
    v46 = *(_DWORD *)(*(_QWORD *)v13 + 36LL);
    if ( !v46 )
    {
      goto LABEL_28;
    }
    v42 = v46 - 4;
    goto LABEL_27;
  }
  do
  {
LABEL_13:
    v27 = HIDWORD(*(_QWORD *)(v13 + 160));
    v28 = v27 - 1;
    v29 = v27 + 1;
    if ( (int)v19 <= 0 )
    {
      v29 = v28;
    }
    v26 = *(_QWORD *)(v13 + 160);
  }
  while ( _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v13 + 160),
            ((unsigned int)v26 + v19) | (unsigned __int64)(v29 << 32),
            v26) != v26 );
  v30 = *(_QWORD *)v13;
  *(_DWORD *)(v13 + 168) = ++*(_DWORD *)(v30 + 32);
  v31 = NtCurrentTeb();
  v32 = BYTE2(v31->HeapThreadData);
  if ( (_BYTE)v32 == HIBYTE(v31->HeapThreadData) )
  {
    v43 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
    v45 = qword_1801C3F00;
    v44 = _InterlockedCompareExchange64(&qword_1801C3F00, v43, qword_1801C3F00);
    if ( v45 != v44 )
    {
      do
      {
        v48 = v44;
        v43 = v44 ^ (v44 >> 12) ^ ((v44 ^ (v44 >> 12)) << 25) ^ ((v44 ^ (v44 >> 12) ^ ((v44 ^ (v44 >> 12)) << 25)) >> 27);
        v44 = _InterlockedCompareExchange64(&qword_1801C3F00, v43, v44);
      }
      while ( v44 != v48 );
    }
    v33 = 29 * v43;
    HIBYTE(v31->HeapThreadData) = v33;
  }
  else
  {
    v33 = BYTE2(v31->HeapThreadData);
  }
  BYTE2(v31->HeapThreadData) = v33 + 1;
  HIWORD(v54) = *((unsigned __int8 *)RtlpLowFragHeapRandomData + v32) % v19;
  LOWORD(v54) = v19;
  _InterlockedOr(v50, 0);
  *(_DWORD *)(a3 + 20) = -253701952;
  *(_DWORD *)(a2 + 44) = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 32), v54, v6);
  if ( (RtlpLowFragHeapGlobalFlags & 2) == 0 )
  {
    v34 = BYTE2(NtCurrentTeb()->HeapThreadData);
    v35 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
    v37 = qword_1801C3F00;
    v36 = _InterlockedCompareExchange64(&qword_1801C3F00, v35, qword_1801C3F00);
    if ( v37 != v36 )
    {
      do
      {
        v47 = v36;
        v35 = v36 ^ (v36 >> 12) ^ ((v36 ^ (v36 >> 12)) << 25) ^ ((v36 ^ (v36 >> 12) ^ ((v36 ^ (v36 >> 12)) << 25)) >> 27);
        v36 = _InterlockedCompareExchange64(&qword_1801C3F00, v35, v36);
      }
      while ( v36 != v47 );
    }
    RtlpLowFragHeapRandomData[v34 >> 3] = 0x2545F4914F6CDD1DLL * v35;
  }
  v25 = NtCurrentPeb();
  SharedData = v25->SharedData;
  if ( SharedData && *SharedData )
  {
    v25 = NtCurrentPeb();
    v39 = (char *)v25->SharedData + 550;
  }
  else
  {
    v39 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v39 )
  {
    v25 = NtCurrentPeb();
    if ( (v25->TracingFlags & 1) != 0 )
    {
      LODWORD(v25) = RtlpLogHeapSubSegmentInitialize(
                       *(_QWORD *)(a1 + 24),
                       *(_QWORD *)(a2 + 8),
                       *(unsigned __int16 *)(a2 + 36),
                       *(unsigned __int16 *)(a2 + 40),
                       *(unsigned __int8 *)(a2 + 43));
    }
  }
  return (int)v25;
}
