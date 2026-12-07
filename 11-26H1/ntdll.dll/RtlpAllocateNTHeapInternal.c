/*
 * XREFs of RtlpAllocateNTHeapInternal
 * Callers:
 *     RtlAllocateHeapFast
 *     RtlAllocateHeapFull
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     DbgPrint
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpAllocateHeap
 *     RtlpAllocateHeapRaiseException
 *     RtlpAnalyzeHeapFailure
 *     RtlpCallInterceptRoutine
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceAddStack
 *     RtlpLogHeapAllocateEvent
 *     RtlpLowFragHeapAllocFromContext
 */

__int64 __fastcall RtlpAllocateNTHeapInternal(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // eax
  int v5; // esi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r15
  int v8; // r12d
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 *i; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdi
  unsigned __int16 v16; // r13
  unsigned __int64 v17; // rdx
  char v18; // cl
  _WORD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 **v23; // rax
  struct _TEB *v24; // r14
  unsigned int v25; // edx
  unsigned int v26; // r8d
  __int64 v27; // rcx
  unsigned int v28; // eax
  unsigned int v29; // edx
  int v30; // eax
  int v31; // ecx
  _DWORD *SharedData; // rcx
  _BYTE *v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // ecx
  __int16 v39; // cx
  bool v40; // zf
  _BYTE *v41; // rdx
  char v42; // r8
  __int64 v43; // rcx
  unsigned __int64 v44; // rcx
  __int64 v45; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v46; // [rsp+78h] [rbp+10h] BYREF
  char v47; // [rsp+80h] [rbp+18h]

  v3 = *(_DWORD *)(a1 + 116);
  v5 = v3 | a3;
  v6 = a2;
  LODWORD(v45) = 0;
  v7 = 0LL;
  v46 = 0LL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    LODWORD(v45) = 5;
    v15 = 0LL;
    goto LABEL_26;
  }
  v8 = *(_DWORD *)(a1 + 144);
  if ( v8 )
  {
    if ( (v3 & 0x1000000) == 0 && (v5 & 0x3C000102) == 0 )
    {
      if ( (int)RtlpCallInterceptRoutine(v8, a1, 0, 1, (__int64)&v46) < 0 )
      {
        v15 = 0LL;
        goto LABEL_26;
      }
      v36 = (v46 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      v6 += v36 + 16;
      v46 = v36 + 16;
    }
    else
    {
      v8 = 0;
    }
  }
  v9 = 1LL;
  if ( v6 )
  {
    v9 = v6;
  }
  v7 = (v9 + 23) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( (v5 & 0x7D810F61) != 0 )
  {
LABEL_44:
    v23 = 0LL;
  }
  else
  {
    v10 = v7 >> 4;
    if ( v6 <= RtlpLargestLfhBlock && ((unsigned __int8)(1 << (v10 & 7)) & *(_BYTE *)((v7 >> 7) + a1 + 434)) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 424);
      v14 = *(_QWORD *)(a1 + 408);
      LODWORD(v45) = 2;
      v15 = RtlpLowFragHeapAllocFromContext(v14, *(_WORD *)(v13 + 2 * v10), v6, v5);
      if ( v15 )
      {
LABEL_13:
        if ( !v8 )
        {
          goto LABEL_32;
        }
        v16 = v46;
        v17 = v15 - 16;
        v18 = *(_BYTE *)(v15 - 1);
        v6 -= v46;
        v19 = (_WORD *)(v15 + (unsigned __int16)v46);
        if ( v18 == 4 )
        {
          v47 = 0;
          if ( ((*(_BYTE *)(a1 + 116) | (unsigned __int8)v5) & 1) == 0 )
          {
            RtlEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
            v17 = v15 - 16;
            v47 = 1;
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_DWORD *)(v15 - 8) ^= *(_DWORD *)(a1 + 136);
            if ( HIBYTE(*(_DWORD *)(v15 - 8)) != ((unsigned __int8)*(_DWORD *)(v15 - 8) ^ (unsigned __int8)(BYTE1(*(_DWORD *)(v15 - 8)) ^ HIWORD(*(_DWORD *)(v15 - 8)))) )
            {
              RtlpAnalyzeHeapFailure(a1, v17);
            }
          }
          v39 = *(_WORD *)(v15 - 8);
          *(_BYTE *)(v15 - 2) = v16 >> 4;
          *(_WORD *)(v15 - 8) = v39 + v16;
          if ( *(_DWORD *)(a1 + 124) )
          {
            *(_BYTE *)(v15 - 5) = *(_BYTE *)(v15 - 6) ^ (v39 + v16) ^ ((unsigned __int16)(v39 + v16) >> 8);
            *(_DWORD *)(v15 - 8) ^= *(_DWORD *)(a1 + 136);
          }
          *((_BYTE *)v19 - 2) = v16 >> 4;
          *((_BYTE *)v19 - 1) = 5;
          v40 = v47 == 0;
          *(v19 - 2) = 2 * v16 + v39;
          *((_DWORD *)v19 - 2) = v8;
          if ( !v40 )
          {
            RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
          }
          goto LABEL_72;
        }
        if ( v18 == 5 )
        {
          LOWORD(v20) = *(_WORD *)(v15 - 4) ^ *(_WORD *)(a1 + 140);
        }
        else if ( (v18 & 0x40) != 0 )
        {
          LOWORD(v20) = *(_WORD *)(v15 + 16LL * (*(_BYTE *)(v15 - 1) & 0x3F) - 4);
        }
        else if ( (v18 & 0x3F) == 0x3F )
        {
          if ( v18 >= 0 )
          {
            if ( *(_DWORD *)(a1 + 124) )
            {
              v38 = *(_DWORD *)(v15 - 8);
              if ( (v38 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                v20 = *(_QWORD *)(v15 + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 136) ^ v38) - 16);
                goto LABEL_19;
              }
            }
            else
            {
              LOWORD(v38) = *(_WORD *)(v15 - 8);
            }
          }
          else
          {
            if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v15 - 8) ^ a1 ^ (v17 >> 4)) )
            {
              v37 = 0LL;
            }
            else
            {
              v37 = *(_QWORD *)(v17
                              - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v15 - 8) ^ (unsigned int)a1 ^ (unsigned int)(v17 >> 4)) >> 12));
            }
            LOWORD(v38) = *(_WORD *)(v37 + 36);
          }
          v20 = *(_QWORD *)(v15 + 16LL * (unsigned __int16)v38 - 16);
        }
        else
        {
          LOWORD(v20) = v18 & 0x3F;
        }
LABEL_19:
        *((_BYTE *)v19 - 2) = (unsigned __int16)v46 >> 4;
        *(_BYTE *)(v15 - 1) &= 0xC0u;
        *(_BYTE *)(v15 - 1) |= (unsigned __int8)(v16 >> 4) | 0x40;
        *((_BYTE *)v19 - 1) = 5;
        *(v19 - 2) = v16 + v20;
        *((_DWORD *)v19 - 2) = v8;
LABEL_72:
        if ( (int)RtlpCallInterceptRoutine(v8, a1, (_DWORD)v19, 2, v15) >= 0 )
        {
          v15 = (__int64)v19;
          goto LABEL_32;
        }
        RtlFreeHeap_0((HANDLE)a1, 0, v19);
        v15 = 0LL;
        goto LABEL_26;
      }
    }
    for ( i = *(__int64 **)(a1 + 312); ; i = (__int64 *)*i )
    {
      v12 = *((unsigned int *)i + 2);
      if ( v10 < v12 )
      {
        break;
      }
      if ( !*i )
      {
        if ( !(_DWORD)v12 || v10 != (_DWORD)v12 - 1 )
        {
          goto LABEL_44;
        }
        break;
      }
    }
    v21 = v10 - *((unsigned int *)i + 6);
    v22 = 2 * v21;
    if ( !*((_DWORD *)i + 3) )
    {
      v22 = v21;
    }
    v23 = (__int64 **)(i[6] + 8 * v22);
  }
  v15 = (__int64)RtlpAllocateHeap(a1, v5 | 2u, v6, v7, v23, &v45);
  if ( v15 )
  {
    goto LABEL_13;
  }
LABEL_26:
  v24 = NtCurrentTeb();
  v25 = 0;
  v26 = 345;
  v24->LastStatusValue = -1073741801;
  while ( 1 )
  {
    v27 = (v25 + v26) >> 1;
    v28 = RtlpRunTable[2 * v27];
    if ( v28 > 0xC0000017 )
    {
      v26 = v27 - 1;
      goto LABEL_38;
    }
    v29 = -1073741801 - v28;
    if ( -1073741801 - v28 < (unsigned __int8)byte_180190964[8 * v27] )
    {
      break;
    }
    v25 = v27 + 1;
LABEL_38:
    if ( v25 > v26 )
    {
      DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", -1073741801);
      DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
      DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
      v31 = 317;
      goto LABEL_31;
    }
  }
  v30 = (unsigned __int16)word_180190966[4 * v27];
  if ( byte_180190965[8 * v27] == 1 )
  {
    v31 = (unsigned __int16)RtlpStatusTable[v29 + v30];
  }
  else
  {
    v31 = (unsigned __int16)RtlpStatusTable[2 * v29 + v30] | ((unsigned __int16)RtlpStatusTable[2 * v29 + 1 + v30] << 16);
  }
LABEL_31:
  v24->LastErrorValue = v31;
  if ( (v5 & 4) != 0 )
  {
    v44 = v6;
    if ( v7 )
    {
      v44 = v7;
    }
    RtlpAllocateHeapRaiseException(v44);
  }
LABEL_32:
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v33 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v33 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v33
    && (((*(_DWORD *)(a1 + 116) & 0x1000000) == 0) & ((NtCurrentPeb()->TracingFlags & 1) != 0)) != 0
    && ((v5 & 0x61000000) == 0 || (v5 & 0x10000000) != 0)
    && (_DWORD)v45 != 5 )
  {
    if ( !v15 )
    {
      goto LABEL_84;
    }
    v41 = (_BYTE *)(v15 - 16);
    _m_prefetchw((const void *)(v15 - 16));
    v42 = *(_BYTE *)(v15 - 1);
    v43 = v15 - 16;
    if ( v42 == 5 )
    {
      v43 -= 16LL * *(unsigned __int8 *)(v15 - 2);
    }
    if ( *(char *)(v43 + 15) < 0 )
    {
      goto LABEL_84;
    }
    _m_prefetchw(v41);
    if ( v42 == 5 )
    {
      v41 -= 16 * *(unsigned __int8 *)(v15 - 2);
    }
    if ( ((v41[10] ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 17))) & 8) == 0 )
    {
LABEL_84:
      RtlpLogHeapAllocateEvent(a1, v15, v6, v45);
    }
  }
  if ( RtlpHpStackLoggingEnabled(a1) && v15 && (v5 & 0x10000000) == 0 )
  {
    RtlpHpStackTraceAddStack(v34, v15);
  }
  return v15;
}
