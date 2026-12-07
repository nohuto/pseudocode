/*
 * XREFs of RtlpReAllocateHeap
 * Callers:
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     DbgPrint
 *     memmove
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlDebugReAllocateHeap
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlLeaveCriticalSection
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAnalyzeHeapFailure
 *     RtlpBreakPointHeap
 *     RtlpCreateSplitBlock
 *     RtlpGetExtraStuffPointer
 *     RtlpGrowBlockInPlace
 *     RtlpHeapExceptionFilter
 *     RtlpLogHeapFailure
 *     RtlpLogHeapReallocateEvent
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpUpdateHeapRates
 *     RtlpUpdateTagEntry
 *     RtlTryEnterCriticalSection
 */

char *__fastcall RtlpReAllocateHeap(__int64 a1, int a2, char *a3, SIZE_T a4)
{
  char *v4; // r14
  char *v7; // rcx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r12
  unsigned __int16 v11; // r12
  char v12; // cl
  __int64 v13; // rdi
  ULONG v14; // esi
  PVOID Heap_0; // r15
  unsigned __int64 v16; // r12
  size_t v17; // r8
  _BYTE *v18; // rcx
  unsigned int v20; // esi
  unsigned __int64 v21; // r15
  __int64 v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // r14
  _DWORD *v25; // rdx
  _BYTE *v26; // r8
  __int64 **v27; // rcx
  int v28; // ecx
  unsigned __int16 v29; // r9
  unsigned __int64 v30; // r10
  __int64 v31; // rcx
  unsigned __int64 v32; // rdi
  struct _TEB *v33; // rdi
  __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 v36; // rax
  SIZE_T v37; // rax
  unsigned __int64 v38; // rdi
  __int64 v39; // rdx
  char v40; // al
  char *v41; // rax
  unsigned __int64 v42; // rdi
  _DWORD *v43; // r8
  size_t v44; // r8
  __int64 v45; // rdi
  SIZE_T v46; // rcx
  SIZE_T v47; // rdi
  _DWORD *v48; // r8
  unsigned __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned __int16 v51; // ax
  char v52; // r9
  __int64 v53; // r10
  __int64 v54; // rdx
  __int64 v55; // rdi
  unsigned __int64 v56; // rax
  _OWORD *ExtraStuffPointer; // r9
  _BYTE *v58; // rdx
  __int64 v59; // rax
  __int64 v60; // r9
  __int64 v61; // rcx
  __int64 v62; // rdx
  int v63; // eax
  __int64 v64; // rdi
  struct _TEB *v65; // rdi
  _BYTE *v66; // rcx
  unsigned int v67; // edx
  __int64 v68; // rax
  struct _TEB *v69; // rdi
  NTSTATUS v70; // ecx
  char v71; // [rsp+40h] [rbp-118h]
  _DWORD *v72; // [rsp+48h] [rbp-110h]
  NTSTATUS v73; // [rsp+48h] [rbp-110h]
  __int64 v74; // [rsp+58h] [rbp-100h]
  SIZE_T v75; // [rsp+58h] [rbp-100h]
  __int64 v76; // [rsp+68h] [rbp-F0h]
  _DWORD *v77; // [rsp+78h] [rbp-E0h]
  __int64 v78; // [rsp+88h] [rbp-D0h] BYREF
  void *v79; // [rsp+90h] [rbp-C8h]
  _BYTE *v80; // [rsp+98h] [rbp-C0h]
  SIZE_T v81; // [rsp+A0h] [rbp-B8h]
  int v82; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v83; // [rsp+B0h] [rbp-A8h]
  PVOID v84; // [rsp+B8h] [rbp-A0h] BYREF
  _OWORD *v85; // [rsp+C0h] [rbp-98h]
  unsigned __int64 v86; // [rsp+C8h] [rbp-90h]
  unsigned __int64 v87; // [rsp+D0h] [rbp-88h]
  unsigned __int64 v88; // [rsp+D8h] [rbp-80h]
  int v89[2]; // [rsp+E0h] [rbp-78h]
  int v90; // [rsp+E8h] [rbp-70h]
  SIZE_T v91; // [rsp+F0h] [rbp-68h]
  unsigned __int64 v92; // [rsp+F8h] [rbp-60h]
  __int64 v93; // [rsp+100h] [rbp-58h]
  unsigned __int64 v94; // [rsp+108h] [rbp-50h]
  _DWORD *v95; // [rsp+110h] [rbp-48h]

  v4 = a3;
  v84 = 0LL;
  v78 = 0LL;
  if ( !a3 )
  {
    v69 = NtCurrentTeb();
    v69->LastStatusValue = 0;
    v70 = 0;
LABEL_181:
    v69->LastErrorValue = RtlNtStatusToDosErrorNoTeb(v70);
    return 0LL;
  }
  v7 = a3 - 16;
  _m_prefetchw(a3 - 16);
  if ( *(a3 - 1) == 5 )
  {
    v8 = (unsigned __int64)&v7[-16 * (unsigned __int8)*(a3 - 2)];
  }
  else
  {
    v8 = (unsigned __int64)(a3 - 16);
  }
  if ( *(_BYTE *)(a1 + 418) == 2 )
  {
    v9 = *(_QWORD *)(a1 + 408);
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 && *(char *)(v8 + 15) < 0 )
  {
    if ( (a2 & 0x10) == 0 )
    {
      if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v8 + 8) ^ (v8 >> 4)) )
      {
        v10 = 0LL;
      }
      else
      {
        v10 = *(_QWORD *)(v8
                        - (((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v8 + 8) ^ (unsigned int)(v8 >> 4)) >> 12));
      }
      v11 = *(_WORD *)(v10 + 36);
      v12 = *(_BYTE *)(v8 + 15);
      if ( v12 == 5 )
      {
        v13 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v8 + 12));
      }
      else if ( (v12 & 0x40) != 0 )
      {
        v13 = *(unsigned __int16 *)(v8 + 16LL * (v12 & 0x3F) + 12);
      }
      else if ( (v12 & 0x3F) == 0x3F )
      {
        if ( v12 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            LODWORD(v68) = *(_DWORD *)(v8 + 8);
            if ( ((unsigned int)v68 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LODWORD(v68) = *(_DWORD *)(a1 + 136) ^ v68;
            }
          }
          else
          {
            LOWORD(v68) = *(_WORD *)(v8 + 8);
          }
        }
        else
        {
          v67 = RtlpLFHKey ^ a1 ^ *(_DWORD *)(v8 + 8) ^ (v8 >> 4);
          if ( (_WORD)v67 )
          {
            v68 = 0LL;
          }
          else
          {
            v68 = *(_QWORD *)(v8 - (v67 >> 12));
          }
          LOWORD(v68) = *(_WORD *)(v68 + 36);
        }
        v13 = *(_QWORD *)(v8 + 16LL * (unsigned __int16)v68);
      }
      else
      {
        v13 = v12 & 0x3F;
      }
      v14 = a2 & 0xC003FFFF;
      Heap_0 = RtlAllocateHeap_0((HANDLE)a1, v14, a4);
      v79 = Heap_0;
      v16 = 16LL * v11 - v13;
      if ( Heap_0 )
      {
        v17 = v16;
        if ( a4 < v16 )
        {
          v17 = a4;
        }
        memmove(Heap_0, v4, v17);
        RtlFreeHeap_0((HANDLE)a1, v14, v4);
      }
      if ( RtlGetCurrentServiceSessionId() )
      {
        v18 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v18 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v18 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        if ( Heap_0 )
        {
          RtlpLogHeapReallocateEvent(a1, (__int64)Heap_0, (__int64)v4, v16, a4, 2);
        }
      }
      return (char *)Heap_0;
    }
    return 0LL;
  }
  if ( v8 == a1 )
  {
    RtlpLogHeapFailure(9, a1, v8, 0LL, 0LL, 0LL);
    return 0LL;
  }
  v20 = *(_DWORD *)(a1 + 116) | a2;
  if ( (v20 & 0x61000000) != 0 && (v20 & 0x10000000) == 0 )
  {
    return RtlDebugReAllocateHeap((char *)a1, v20, v4, a4);
  }
  if ( a4 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v69 = NtCurrentTeb();
    v69->LastStatusValue = -1073741801;
    v70 = STATUS_NO_MEMORY;
    goto LABEL_181;
  }
  v21 = 0LL;
  v71 = 0;
  v93 = 0LL;
  v22 = a4;
  if ( !a4 )
  {
    v22 = 1LL;
  }
  v23 = *(_QWORD *)(a1 + 264) & (v22 + *(_QWORD *)(a1 + 256));
  if ( v23 < 0x20 )
  {
    v23 = 32LL;
  }
  v76 = v23;
  v81 = 0LL;
  if ( (v20 & 1) != 0 )
  {
LABEL_35:
    _m_prefetchw(v7);
    v21 = (unsigned __int64)v7;
    if ( *(v4 - 1) == 5 )
    {
      v21 = (unsigned __int64)&v7[-16 * (unsigned __int8)*(v4 - 2)];
    }
    v88 = v21;
    v24 = v21;
    v86 = v21;
    v25 = (_DWORD *)(a1 + 124);
    v77 = (_DWORD *)(a1 + 124);
    if ( *(_DWORD *)(a1 + 124) )
    {
      *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
      if ( *(_BYTE *)(v21 + 11) != (*(_BYTE *)(v21 + 8) ^ (unsigned __int8)(*(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10))) )
      {
        RtlpAnalyzeHeapFailure(a1, v21);
        v25 = (_DWORD *)(a1 + 124);
      }
    }
    v26 = (_BYTE *)(v21 + 8);
    v72 = (_DWORD *)(v21 + 8);
    v27 = *(__int64 ***)(a1 + 312);
    do
    {
      if ( *(unsigned __int16 *)(v21 + 8) < (unsigned __int64)*((unsigned int *)v27 + 2) )
      {
        break;
      }
      v27 = (__int64 **)*v27;
    }
    while ( v27 );
    v87 = v21 + 8;
    if ( (v20 & 0x3C000100) != 0 || *(_QWORD *)(a1 + 328) || (*(_BYTE *)(v21 + 10) & 2) != 0 )
    {
      v23 += 16LL;
      v76 = v23;
      v83 = v23;
    }
    v28 = *(unsigned __int8 *)(v21 + 15);
    if ( (v28 & 0xFFFFFF3F) == 0 )
    {
      v33 = NtCurrentTeb();
      v33->LastStatusValue = -1073741811;
      v33->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
      goto LABEL_55;
    }
    if ( (_BYTE)v28 == 4 )
    {
      if ( *v25 )
      {
        v63 = *(_DWORD *)(v21 + 8);
        v90 = v63;
        if ( (v63 & *v25) != 0 )
        {
          v63 ^= *(_DWORD *)(a1 + 136);
          v90 = v63;
        }
      }
      else
      {
        LOWORD(v63) = *(_WORD *)(v21 + 8);
      }
      v81 = *(_QWORD *)(v21 - 16) - (unsigned __int16)v63;
      v30 = (v81 + *(unsigned __int16 *)v26) >> 4;
      v74 = v30;
      v94 = v30;
      v23 = (v23 + 4151) & 0xFFFFFFFFFFFFF000uLL;
      v76 = v23;
      v83 = v23;
    }
    else
    {
      v29 = *(_WORD *)(v21 + 8);
      v30 = v29;
      v74 = v29;
      v94 = v29;
      if ( (_BYTE)v28 == 5 )
      {
        v31 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v21 + 12));
      }
      else if ( (v28 & 0x40) != 0 )
      {
        v31 = *(unsigned __int16 *)(v21 + 16LL * (v28 & 0x3F) + 12);
      }
      else if ( (v28 & 0x3F) == 0x3F )
      {
        if ( (v28 & 0x80u) == 0 )
        {
          if ( *v25 )
          {
            LODWORD(v34) = *(_DWORD *)(v21 + 8);
            v82 = v34;
            if ( ((unsigned int)v34 & *v25) != 0 )
            {
              LODWORD(v34) = *(_DWORD *)(a1 + 136) ^ v34;
              v82 = v34;
            }
          }
          else
          {
            LOWORD(v34) = v29;
          }
        }
        else
        {
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v21 + 8) ^ (v21 >> 4)) )
          {
            v34 = 0LL;
          }
          else
          {
            v34 = *(_QWORD *)(v21
                            - (((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v21 + 8) ^ (unsigned int)(v21 >> 4)) >> 12));
          }
          LOWORD(v34) = *(_WORD *)(v34 + 36);
        }
        v31 = *(_QWORD *)(v21 + 16LL * (unsigned __int16)v34);
      }
      else
      {
        v31 = v28 & 0x3F;
      }
      v81 = 16LL * v29 - v31;
      if ( v29 < *(_WORD *)(a1 + 432)
        && ((unsigned __int8)(1 << (v29 & 7)) & *(_BYTE *)(((unsigned __int64)v29 >> 3) + a1 + 434)) == 0 )
      {
        v50 = *(_QWORD *)(a1 + 424);
        v51 = *(_WORD *)(v50 + 2LL * v29);
        if ( v51 > 1u )
        {
          *(_WORD *)(v50 + 2LL * v29) = v51 - 1;
        }
      }
    }
    v32 = v23 >> 4;
    *(_QWORD *)v89 = v32;
    v80 = (_BYTE *)v32;
    if ( v32 > v30 )
    {
      if ( *(_BYTE *)(v21 + 15) != 4 )
      {
        if ( RtlpGrowBlockInPlace(a1, v20, v21, a4, v32) )
        {
LABEL_55:
          v4 = a3;
LABEL_163:
          v64 = v81;
          goto LABEL_167;
        }
        v26 = (_BYTE *)(v21 + 8);
      }
      if ( (v20 & 0x10) != 0 )
      {
        v4 = 0LL;
        goto LABEL_163;
      }
      v20 &= 0xC003FFFF;
      v80 = (_BYTE *)(v21 + 10);
      if ( (*(_BYTE *)(v21 + 10) & 2) != 0 )
      {
        v20 = v20 & 0xFFFFF1FF | (16 * (*(_BYTE *)(v21 + 10) & 0xE0 | 0x10));
        if ( *(_BYTE *)(v21 + 15) == 4 )
        {
          v56 = v21 - 32;
        }
        else
        {
          v56 = v21 + 16LL * *(unsigned __int16 *)v26 - 16;
        }
        if ( *(__int16 *)(v56 + 2) > 0 )
        {
          v20 |= *(unsigned __int16 *)(v56 + 2) << 18;
        }
      }
      else if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 && *(_BYTE *)(v21 + 11) )
      {
        v20 |= *(unsigned __int8 *)(v21 + 11) << 18;
      }
      if ( *v77 )
      {
        *(_BYTE *)(v21 + 11) = *v26 ^ *(_BYTE *)(v88 + 9) ^ *(_BYTE *)(v88 + 10);
        *(_DWORD *)v26 ^= *(_DWORD *)(a1 + 136);
      }
      v21 = 0LL;
      v41 = (char *)RtlAllocateHeap_0((HANDLE)a1, v20, a4);
      v79 = v41;
      if ( !v41 )
      {
        v45 = (__int64)a3;
LABEL_100:
        v93 = v45;
        v4 = v41;
        goto LABEL_163;
      }
      v42 = (unsigned __int64)(v41 - 16);
      _m_prefetchw(v41 - 16);
      if ( *(v41 - 1) == 5 )
      {
        v42 -= 16LL * *(unsigned __int8 *)(v42 + 14);
      }
      *(_QWORD *)v89 = v42;
      v43 = (_DWORD *)(a1 + 124);
      if ( *v77 )
      {
        *(_DWORD *)(v42 + 8) ^= *(_DWORD *)(a1 + 136);
        if ( *(_BYTE *)(v42 + 11) != (*(_BYTE *)(v42 + 8) ^ (unsigned __int8)(*(_BYTE *)(v42 + 9) ^ *(_BYTE *)(v42 + 10))) )
        {
          RtlpAnalyzeHeapFailure(a1, v42);
          v43 = (_DWORD *)(a1 + 124);
        }
      }
      if ( (*(_BYTE *)(v42 + 10) & 2) != 0 )
      {
        ExtraStuffPointer = (_OWORD *)RtlpGetExtraStuffPointer(v42);
        v85 = ExtraStuffPointer;
        v58 = v72;
        if ( *v43 )
        {
          *v72 ^= *(_DWORD *)(a1 + 136);
          if ( *(_BYTE *)(v24 + 11) != (*(_BYTE *)v72 ^ (unsigned __int8)(*(_BYTE *)(v88 + 9) ^ *(_BYTE *)(v88 + 10))) )
          {
            RtlpAnalyzeHeapFailure(a1, v24);
            v58 = v72;
            v43 = (_DWORD *)(a1 + 124);
            ExtraStuffPointer = v85;
          }
        }
        if ( (*v80 & 2) != 0 )
        {
          v59 = RtlpGetExtraStuffPointer(v24);
          *(_QWORD *)(v60 + 8) = *(_QWORD *)(v59 + 8);
        }
        else
        {
          *ExtraStuffPointer = 0LL;
        }
        if ( !*v43 )
        {
          goto LABEL_95;
        }
        *(_BYTE *)(v24 + 11) = *v58 ^ *(_BYTE *)(v88 + 9) ^ *(_BYTE *)(v88 + 10);
        *(_DWORD *)v58 ^= *(_DWORD *)(a1 + 136);
      }
      if ( *v43 )
      {
        *(_BYTE *)(v42 + 11) = *(_BYTE *)(v42 + 8) ^ *(_BYTE *)(v42 + 9) ^ *(_BYTE *)(v42 + 10);
        *(_DWORD *)(v42 + 8) ^= *(_DWORD *)(a1 + 136);
      }
LABEL_95:
      v21 = 0LL;
      if ( v71 )
      {
        RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
        v71 = 0;
        v20 &= ~1u;
      }
      v44 = v81;
      if ( a4 < v81 )
      {
        v44 = a4;
      }
      v45 = (__int64)a3;
      memmove(v79, a3, v44);
      RtlFreeHeap_0((HANDLE)a1, v20, a3);
      v41 = (char *)v79;
      goto LABEL_100;
    }
    v35 = v32 + 1;
    if ( v32 + 1 == v30 )
    {
      ++v32;
      *(_QWORD *)v89 = v35;
      v80 = (_BYTE *)v35;
      v36 = v76 + 16;
      v76 = v36;
      v83 = v36;
    }
    else
    {
      v35 = v32;
      LOWORD(v36) = v76;
    }
    if ( *(_BYTE *)(v21 + 15) == 4 )
    {
      *(_WORD *)v26 = v36 - a4;
    }
    else if ( (*(_BYTE *)(v21 + 10) & 2) != 0 )
    {
      v61 = 2LL * *(unsigned __int16 *)v26;
      v62 = 16 * v35;
      v80 = (_BYTE *)v62;
      v85 = (_OWORD *)(v21 + v62 - 16);
      *v85 = *(_OWORD *)(v21 + 8 * v61 - 16);
      if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
      {
        *(_WORD *)&v80[v21 - 14] = RtlpUpdateTagEntry(a1, *(_WORD *)(v62 + v21 - 14), v30, v32, 4);
      }
    }
    else if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
    {
      *(_BYTE *)(v21 + 11) = RtlpUpdateTagEntry(a1, *(unsigned __int8 *)(v21 + 11), *(unsigned __int16 *)v26, v32, 4);
    }
    v37 = a4;
    if ( a4 <= v81 )
    {
LABEL_69:
      if ( (*(_BYTE *)(a1 + 112) & 0x20) != 0 )
      {
        *(__m128i *)(v21 + v37 + 16) = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
      }
      v38 = *(_QWORD *)v89;
      v39 = v74;
      if ( *(_QWORD *)v89 != v74 )
      {
        if ( *(_BYTE *)(v21 + 15) == 4 )
        {
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
          {
            *(_WORD *)(v21 - 30) = RtlpUpdateTagEntry(a1, *(_WORD *)(v21 - 30), v74, *(unsigned __int64 *)v89, 5);
            v39 = v74;
          }
          v84 = (PVOID)(v21 + v76 - 48);
          v78 = 16 * v39 - v76;
          v73 = RtlpSecMemFreeVirtualMemory(v76, &v84, (ULONG_PTR *)&v78, 0x4000u);
          if ( v73 >= 0 )
          {
            *(_QWORD *)(v21 - 16) -= v78;
            *(_QWORD *)(a1 + 600) -= v78;
          }
          else
          {
            if ( NtCurrentPeb()->Ldr )
            {
              DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
            }
            else
            {
              DbgPrint("HEAP: ");
            }
            DbgPrint("Unable to release memory at %p for %Ix bytes - Status == %x\n", v84, v78, v73);
            RtlpBreakPointHeap();
          }
        }
        else
        {
          v52 = *(_BYTE *)(v21 + 10) & 0xFE;
          v53 = *(unsigned __int16 *)v72 - (unsigned __int64)LOWORD(v89[0]);
          *(_WORD *)v72 = v89[0];
          if ( *(_BYTE *)(v21 + 14) )
          {
            v54 = (v21 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)*(unsigned __int8 *)(v21 + 14) << 16) + 0x10000;
          }
          else
          {
            v54 = a1;
          }
          RtlpCreateSplitBlock(a1, v54, v21 + 16 * v38, v52, (*(_DWORD *)(a1 + 112) & 0x40) != 0, v38, v53);
        }
      }
      if ( *(_BYTE *)(v21 + 15) != 4 )
      {
        v40 = v76 - a4;
        v75 = v76 - a4;
        if ( v76 - a4 >= 0x3F )
        {
          v55 = 2 * v38;
          *(_BYTE *)(v21 + 8 * v55) = v40;
          *(_DWORD *)(v21 + 8 * v55 + 1) = *(_DWORD *)((char *)&v75 + 1);
          *(_WORD *)(v21 + 8 * v55 + 5) = *(_WORD *)((char *)&v75 + 5);
          *(_BYTE *)(v21 + 8 * v55 + 7) = HIBYTE(v75);
          *(_BYTE *)(v21 + 15) = 63;
        }
        else
        {
          *(_BYTE *)(v21 + 15) = v40;
        }
      }
      goto LABEL_55;
    }
    if ( (v20 & 8) != 0 )
    {
      memset_thunk_772440563353939046(&a3[v81], 0, a4 - v81);
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 112) & 0x40) == 0 )
      {
        goto LABEL_69;
      }
      v46 = v81 & 3;
      v91 = v46;
      if ( (v81 & 3) != 0 )
      {
        v46 = 4 - v46;
        v91 = v46;
        v37 = a4;
      }
      v47 = v46 + v81;
      if ( v37 <= v46 + v81 || ((v37 - v46 - v81) & 0xFFFFFFFFFFFFFFFCuLL) == 0 )
      {
        goto LABEL_69;
      }
      v48 = (_DWORD *)(v47 + v21 + 16);
      v95 = v48;
      v49 = ((v37 - v46 - v81) & 0xFFFFFFFFFFFFFFFCuLL) >> 2;
      v92 = v49;
      if ( ((unsigned __int8)v48 & 4) == 0 )
      {
        goto LABEL_110;
      }
      *v48 = -1163005939;
      v92 = --v49;
      if ( v49 )
      {
        v48 = (_DWORD *)(v47 + v21 + 20);
        v95 = v48;
LABEL_110:
        memset64(v48, 0xBAADF00DBAADF00DuLL, v49 >> 1);
        if ( (v49 & 1) != 0 )
        {
          v48[v49 - 1] = -1163005939;
        }
      }
    }
    v37 = a4;
    goto LABEL_69;
  }
  if ( RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
  {
    ++*(_DWORD *)(a1 + 624);
LABEL_34:
    v71 = 1;
    v20 ^= 1u;
    v7 = v4 - 16;
    goto LABEL_35;
  }
  if ( !byte_1801C8928 )
  {
    RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
    RtlpUpdateHeapRates(a1, 1);
    goto LABEL_34;
  }
  v65 = NtCurrentTeb();
  v65->LastStatusValue = -1073741420;
  v65->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_POSSIBLE_DEADLOCK);
  v64 = 0LL;
LABEL_167:
  if ( v21 && *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(v21 + 11) = *(_BYTE *)(v21 + 8) ^ *(_BYTE *)(v21 + 9) ^ *(_BYTE *)(v21 + 10);
    *(_DWORD *)(v21 + 8) ^= *(_DWORD *)(a1 + 136);
  }
  if ( v71 )
  {
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  if ( RtlGetCurrentServiceSessionId() )
  {
    v66 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v66 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v66 && (NtCurrentPeb()->TracingFlags & 1) != 0 && v4 && (v20 & 0x800000) == 0 )
  {
    RtlpLogHeapReallocateEvent(a1, (__int64)v4, v93, v64, a4, 3);
  }
  return v4;
}
