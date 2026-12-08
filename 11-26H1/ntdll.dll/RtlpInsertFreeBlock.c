/*
 * XREFs of RtlpInsertFreeBlock
 * Callers:
 *     RtlpCoalesceHeap
 *     RtlpCreateSplitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 *     RtlpInitializeHeapSegment
 * Callees:
 *     DbgPrint
 *     RtlpHeapHandleError
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpInsertFreeBlock(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  __int16 v7; // ax
  unsigned __int16 v8; // di
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  char v11; // al
  _QWORD **v12; // r12
  unsigned __int16 v13; // r14
  char v14; // cl
  __int64 v15; // rdx
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  _DWORD *v19; // r8
  unsigned __int64 v20; // rdx
  __int64 *v21; // rsi
  unsigned __int64 v22; // rax
  int v23; // r15d
  unsigned __int16 v24; // bx
  _QWORD *v25; // rdi
  _QWORD *v26; // r8
  int v27; // r14d
  int v28; // r13d
  int v29; // r14d
  unsigned int v30; // ecx
  __int64 v31; // rax
  __int64 v32; // rdi
  unsigned int v33; // edx
  __int64 v34; // r9
  int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // eax
  __int64 *v38; // rax
  _QWORD *v39; // rdx
  __int64 *v40; // rax
  unsigned __int64 v41; // rdi
  unsigned __int64 v42; // rcx
  __int64 *v43; // rsi
  int v44; // ecx
  int v45; // edx
  unsigned int v46; // r14d
  __int64 v47; // r12
  __int64 v48; // r15
  int v49; // ecx
  int v50; // r13d
  unsigned int v51; // eax
  _QWORD *i; // r14
  int v53; // r15d
  unsigned __int16 v54; // [rsp+30h] [rbp-58h]
  __int64 v55; // [rsp+38h] [rbp-50h]
  unsigned __int64 v56; // [rsp+40h] [rbp-48h]
  unsigned __int64 v57; // [rsp+98h] [rbp+10h]
  unsigned __int64 v58; // [rsp+A0h] [rbp+18h]
  char v59; // [rsp+A8h] [rbp+20h]

  if ( a3 )
  {
    v58 = a3;
    v57 = a2;
    v3 = a2;
    v4 = *(unsigned __int16 *)(a1 + 140);
    v5 = a3;
    v7 = *(_WORD *)(v3 + 12);
    v8 = v7 ^ v4;
    if ( (_WORD)v4 == v7
      && RtlpHeapErrorHandlerThreshold >= 1
      && (*(_BYTE *)(v3 + 10) & 8) == 0
      && ((v3 + 4095) & 0xFFFFFFFFFFFFF000uLL) != v3 )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink, a3, a3);
      }
      else
      {
        DbgPrint("HEAP: ", v4, a3, a3);
      }
      DbgPrint(
        "((FreeBlock->Flags & HEAP_ENTRY_DECOMMITTED) || (ROUND_UP_TO_POWER2(FreeBlock, PAGE_SIZE) == (ULONG_PTR)FreeBlock))");
      RtlpHeapHandleError(1);
      v5 = v58;
    }
    v9 = *(unsigned __int8 *)(v3 + 14);
    if ( (_BYTE)v9 )
    {
      v10 = (v3 & 0xFFFFFFFFFFFF0000uLL) - (v9 << 16) + 0x10000;
    }
    else
    {
      v10 = a1;
    }
    v11 = *(_BYTE *)(v3 + 10);
    v12 = (_QWORD **)(a1 + 336);
    v59 = v11;
    v56 = v10;
    while ( v5 )
    {
      if ( v5 > 0xFF00 )
      {
        v14 = 0;
        v13 = -272;
        if ( v5 != 65281 )
        {
          v13 = -256;
        }
      }
      else
      {
        v13 = v5;
        v14 = v11;
      }
      *(_BYTE *)(v3 + 10) = v14;
      *(_WORD *)(v3 + 12) = *(_WORD *)(a1 + 140) ^ v8;
      v15 = *(_QWORD *)(v10 + 40);
      v54 = v13;
      if ( v15 == v10 )
      {
        LOBYTE(v16) = 0;
      }
      else
      {
        v16 = ((v3 - v10) >> 16) + 1;
        if ( v16 >= 0xFE )
        {
          RtlpLogHeapFailure(3, v15, v3, v10, 0LL, 0LL);
          v14 = *(_BYTE *)(v3 + 10);
        }
      }
      *(_BYTE *)(v3 + 14) = v16;
      *(_BYTE *)(v3 + 10) = v14 & 0xF0;
      *(_WORD *)(v3 + 8) = v13;
      *(_BYTE *)(v3 + 11) = 0;
      v17 = v13;
      *(_BYTE *)(v3 + 15) = 0;
      v55 = v13;
      if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
      {
        v18 = 16LL * v13 - 32;
        if ( v18 >= 4 )
        {
          v19 = (_DWORD *)(v3 + 32);
          v20 = v18 >> 2;
          if ( (((_BYTE)v3 + 32) & 4) != 0 )
          {
            *v19 = -17891602;
            --v20;
            v19 = (_DWORD *)(v3 + 36);
          }
          memset64(v19, 0xFEEEFEEEFEEEFEEEuLL, v20 >> 1);
          if ( (v20 & 1) != 0 )
          {
            v19[v20 - 1] = -17891602;
          }
        }
        *(_BYTE *)(v3 + 10) |= 4u;
        v17 = v13;
      }
      v21 = *(__int64 **)(a1 + 312);
      if ( v21 )
      {
        while ( 1 )
        {
          v22 = *((unsigned int *)v21 + 2);
          if ( v17 < v22 )
          {
            v23 = v17;
            goto LABEL_26;
          }
          if ( !*v21 )
          {
            break;
          }
          v21 = (__int64 *)*v21;
        }
        v23 = v22 - 1;
LABEL_26:
        v24 = v13;
        while ( 2 )
        {
          v25 = (_QWORD *)v21[4];
          v26 = (_QWORD *)v25[1];
          if ( v25 != v26 )
          {
            v27 = *((_DWORD *)v26 - 2);
            v28 = *((_DWORD *)v21 + 6);
            if ( *(_DWORD *)(a1 + 124) )
            {
              v27 ^= *(_DWORD *)(a1 + 136);
              if ( HIBYTE(v27) != (BYTE2(v27) ^ (unsigned __int8)(BYTE1(v27) ^ v27)) )
              {
                RtlpLogHeapFailure(3, a1, (unsigned __int64)(v26 - 2), 0LL, 0LL, 0LL);
              }
            }
            if ( v54 - (unsigned __int16)v27 <= 0 )
            {
              v29 = *(_DWORD *)(*v25 - 8LL);
              if ( *(_DWORD *)(a1 + 124) )
              {
                v29 ^= *(_DWORD *)(a1 + 136);
                if ( HIBYTE(v29) != (BYTE2(v29) ^ (unsigned __int8)(BYTE1(v29) ^ v29)) )
                {
                  RtlpLogHeapFailure(3, a1, *v25 - 16LL, 0LL, 0LL, 0LL);
                }
              }
              if ( v24 - (unsigned __int16)v29 > 0 )
              {
                v30 = v23 - v28;
                if ( !*v21 && v23 == *((_DWORD *)v21 + 2) - 1 )
                {
                  v51 = 2 * v30;
                  if ( !*((_DWORD *)v21 + 3) )
                  {
                    v51 = v23 - v28;
                  }
                  for ( i = *(_QWORD **)(v21[6] + 8LL * v51); v25 != i; i = (_QWORD *)*i )
                  {
                    v53 = *((_DWORD *)i - 2);
                    if ( *(_DWORD *)(a1 + 124) )
                    {
                      v53 ^= *(_DWORD *)(a1 + 136);
                      if ( HIBYTE(v53) != (BYTE2(v53) ^ (unsigned __int8)(BYTE1(v53) ^ v53)) )
                      {
                        RtlpLogHeapFailure(3, a1, (unsigned __int64)(i - 2), 0LL, 0LL, 0LL);
                      }
                    }
                    if ( v24 - (unsigned __int16)v53 <= 0 )
                    {
                      v25 = i;
                      goto LABEL_45;
                    }
                  }
                }
                else
                {
                  v31 = v21[5];
                  v32 = v30 >> 5;
                  v33 = *(_DWORD *)(v31 + 4 * v32) & (-1 << v30);
                  v34 = v31 + 4 * v32;
                  if ( v33 )
                  {
LABEL_39:
                    if ( (_WORD)v33 )
                    {
                      if ( (_BYTE)v33 )
                      {
                        v35 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int8)v33];
                      }
                      else
                      {
                        v35 = (unsigned __int8)RtlpBitsClearLow[BYTE1(v33)] + 8;
                      }
                    }
                    else if ( (v33 & 0xFF0000) != 0 )
                    {
                      v35 = (unsigned __int8)RtlpBitsClearLow[BYTE2(v33)] + 16;
                    }
                    else
                    {
                      v35 = (unsigned __int8)RtlpBitsClearLow[(unsigned __int64)v33 >> 24] + 24;
                    }
                    v36 = 32 * v32 + v35;
                    v37 = 2 * v36;
                    if ( !*((_DWORD *)v21 + 3) )
                    {
                      v37 = v36;
                    }
                    v25 = *(_QWORD **)(v21[6] + 8LL * v37);
                    break;
                  }
                  while ( (unsigned int)v32 <= ((unsigned int)(*((_DWORD *)v21 + 2) - *((_DWORD *)v21 + 6)) >> 5) - 1 )
                  {
                    v33 = *(_DWORD *)(v34 + 4);
                    v34 += 4LL;
                    LODWORD(v32) = v32 + 1;
                    if ( v33 )
                    {
                      goto LABEL_39;
                    }
                  }
                }
LABEL_68:
                v21 = (__int64 *)*v21;
                v23 = *((_DWORD *)v21 + 6);
                continue;
              }
              v25 = (_QWORD *)*v25;
            }
          }
          break;
        }
LABEL_45:
        if ( v25 )
        {
          v3 = v57;
          v12 = (_QWORD **)(a1 + 336);
          v13 = v54;
          goto LABEL_47;
        }
        goto LABEL_68;
      }
      v25 = *v12;
LABEL_47:
      while ( v12 != v25 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v49 = *((_DWORD *)v25 - 2);
          if ( (v49 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LOWORD(v49) = *(_WORD *)(a1 + 136) ^ v49;
          }
        }
        else
        {
          LOWORD(v49) = *((_WORD *)v25 - 4);
        }
        if ( v13 <= (unsigned __int16)v49 )
        {
          break;
        }
        v25 = (_QWORD *)*v25;
      }
      v38 = (__int64 *)v25[1];
      v39 = (_QWORD *)(v3 + 16);
      if ( (_QWORD *)*v38 == v25 )
      {
        *v39 = v25;
        *(_QWORD *)(v3 + 24) = v38;
        *v38 = (__int64)v39;
        v25[1] = v39;
      }
      else
      {
        RtlpLogHeapFailure(13, 0LL, (unsigned __int64)v25, 0LL, *v38, 0LL);
      }
      *(_QWORD *)(a1 + 192) += *(unsigned __int16 *)(v3 + 8);
      v40 = *(__int64 **)(a1 + 312);
      if ( v40 )
      {
        v41 = *(unsigned __int16 *)(v3 + 8);
        while ( 1 )
        {
          v42 = *((unsigned int *)v40 + 2);
          v43 = v40;
          if ( v41 < v42 )
          {
            break;
          }
          v40 = (__int64 *)*v40;
          if ( !v40 )
          {
            v44 = v42 - 1;
            v45 = v44;
            goto LABEL_56;
          }
        }
        v45 = *(unsigned __int16 *)(v3 + 8);
        v44 = v42 - 1;
LABEL_56:
        ++*((_DWORD *)v43 + 4);
        v46 = v45 - *((_DWORD *)v43 + 6);
        v47 = 2 * v46;
        if ( !*((_DWORD *)v43 + 3) )
        {
          v47 = v46;
        }
        v48 = *(_QWORD *)(v43[6] + 8 * v47);
        if ( v45 == v44 )
        {
          ++*((_DWORD *)v43 + 5);
        }
        if ( !v48 )
        {
          goto LABEL_61;
        }
        v50 = *(_DWORD *)(v48 - 8);
        if ( *(_DWORD *)(a1 + 124) )
        {
          v50 ^= *(_DWORD *)(a1 + 136);
          if ( HIBYTE(v50) != (BYTE2(v50) ^ (unsigned __int8)(BYTE1(v50) ^ v50)) )
          {
            RtlpLogHeapFailure(3, a1, v48 - 16, 0LL, 0LL, 0LL);
          }
        }
        if ( (int)(v41 - (unsigned __int16)v50) > 0 )
        {
          v12 = (_QWORD **)(a1 + 336);
        }
        else
        {
LABEL_61:
          *(_QWORD *)(v43[6] + 8 * v47) = v3 + 16;
          v12 = (_QWORD **)(a1 + 336);
          if ( !v48 )
          {
            *(_DWORD *)(v43[5] + 4LL * (v46 >> 5)) |= 1 << (v46 & 0x1F);
          }
        }
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        *(_BYTE *)(v3 + 11) = *(_BYTE *)(v3 + 8) ^ *(_BYTE *)(v3 + 9) ^ *(_BYTE *)(v3 + 10);
        *(_DWORD *)(v3 + 8) ^= *(_DWORD *)(a1 + 136);
      }
      v10 = v56;
      v5 = v58 - v55;
      v8 = v54;
      v3 += 16 * v55;
      v58 -= v55;
      v11 = v59;
      v57 = v3;
      if ( v3 >= *(_QWORD *)(v56 + 72) )
      {
        return;
      }
    }
    *(_WORD *)(v3 + 12) = *(_WORD *)(a1 + 140) ^ v8;
    if ( !v8 && RtlpHeapErrorHandlerThreshold >= 1 && ((v3 + 4095) & 0xFFFFFFFFFFFFF000uLL) != v3 )
    {
      if ( NtCurrentPeb()->Ldr )
      {
        DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
      }
      else
      {
        DbgPrint("HEAP: ", 65280LL);
      }
      DbgPrint("ROUND_UP_TO_POWER2(FreeBlock, PAGE_SIZE) == (ULONG_PTR)FreeBlock");
      RtlpHeapHandleError(1);
    }
  }
}
