/*
 * XREFs of MmManagePartitionMemoryInformation
 * Callers:
 *     DifGetAvailableSystemPages
 *     DifUpdatePluginState
 *     NtManagePartition
 *     SmCreatePartition
 * Callees:
 *     __security_check_cookie
 *     KeDelayExecutionThread
 *     memmove
 *     memset_0
 *     MiGetChannelInformation
 *     MiGetNodeHugeRangeCounts
 *     MiModeCopyExceptionFilterEx
 *     MiQueryMemoryListInformation
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall MmManagePartitionMemoryInformation(ULONG_PTR **a1, volatile void *a2, unsigned int a3, char a4)
{
  size_t v5; // rdi
  ULONG_PTR *v7; // r13
  unsigned int v8; // esi
  unsigned int v9; // edi
  int v10; // ebx
  unsigned __int64 v11; // r14
  ULONG *v12; // rdx
  unsigned int i; // eax
  ULONG_PTR v14; // rax
  ULONG_PTR v15; // rax
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // rax
  ULONG_PTR v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // r15
  unsigned int j; // ebx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r10
  unsigned __int64 v28; // rax
  __m128i v29; // xmm1
  __int64 k; // rax
  __m128i v31; // xmm0
  __int64 v33; // [rsp+20h] [rbp-278h]
  unsigned __int64 v34; // [rsp+28h] [rbp-270h] BYREF
  unsigned __int64 v35; // [rsp+30h] [rbp-268h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int64 v37; // [rsp+40h] [rbp-258h] BYREF
  size_t Length; // [rsp+48h] [rbp-250h]
  volatile void *v39; // [rsp+50h] [rbp-248h]
  int Destination; // [rsp+58h] [rbp-240h] BYREF
  unsigned int v41; // [rsp+5Ch] [rbp-23Ch]
  int v42; // [rsp+60h] [rbp-238h]
  int v43; // [rsp+64h] [rbp-234h]
  ULONG_PTR v44; // [rsp+68h] [rbp-230h]
  ULONG_PTR v45; // [rsp+70h] [rbp-228h]
  ULONG_PTR v46; // [rsp+78h] [rbp-220h]
  ULONG_PTR v47; // [rsp+80h] [rbp-218h]
  unsigned __int64 v48; // [rsp+88h] [rbp-210h]
  __int64 v49; // [rsp+90h] [rbp-208h]
  __int64 v50; // [rsp+98h] [rbp-200h]
  __int64 v51; // [rsp+A0h] [rbp-1F8h]
  unsigned __int64 v52; // [rsp+A8h] [rbp-1F0h]
  _OWORD v53[4]; // [rsp+B0h] [rbp-1E8h] BYREF
  _BYTE v54[64]; // [rsp+F0h] [rbp-1A8h] BYREF
  ULONG_PTR v55; // [rsp+130h] [rbp-168h]
  __int64 v56; // [rsp+138h] [rbp-160h]
  int v57; // [rsp+140h] [rbp-158h]
  ULONG_PTR v58; // [rsp+148h] [rbp-150h]
  unsigned __int64 v59[5]; // [rsp+150h] [rbp-148h] BYREF
  char Src[64]; // [rsp+178h] [rbp-120h] BYREF
  char v61[72]; // [rsp+1B8h] [rbp-E0h] BYREF
  _BYTE v62[80]; // [rsp+200h] [rbp-98h] BYREF

  v5 = a3;
  v39 = a2;
  v7 = *a1;
  v37 = 0LL;
  memset_0(v59, 0, 0xB0uLL);
  memset_0(&Destination, 0, 0xF8uLL);
  if ( (((_DWORD)v5 - 240) & 0xFFFFFFF7) != 0 )
  {
    return 3221225476LL;
  }
  if ( a4 )
  {
    ProbeForWrite(a2, (unsigned int)v5, 8u);
  }
  Length = v5;
  if ( a4 )
  {
    RtlCopyFromUser(&Destination, a2, v5);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, a2, v5);
  }
  if ( (Destination & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  v8 = (unsigned __int16)KeNumberNodes;
  if ( v41 != -1 && v41 >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225485LL;
  }
  if ( v42 != -1 )
  {
    return 3221225485LL;
  }
  v9 = 0;
  v10 = 0;
  LODWORD(v33) = 0;
  v56 = 0LL;
  while ( 1 )
  {
    while ( 1 )
    {
      v11 = 0LL;
      if ( v7 == &MiSystemPartition && (Destination & 1) == 0 )
      {
        if ( v41 == -1 )
        {
          v12 = &MiState + 2 * v9 + 10318;
          for ( i = v9; i < v8; ++i )
          {
            v11 += *(_QWORD *)v12;
            v12 += 2;
          }
        }
        else
        {
          v11 = *((_QWORD *)&MiState + v41 + 5159);
        }
      }
      if ( v41 != -1 )
      {
        v43 = 0;
        v9 = v41;
        v8 = v41 + 1;
        v10 = 1;
        LODWORD(v33) = 1;
        goto LABEL_28;
      }
      v43 = (unsigned __int16)KeNumberNodes;
      if ( (Destination & 1) != 0 )
      {
        break;
      }
      v44 = v7[2816];
      v14 = v7[2896];
      if ( v14 >= v11 )
      {
        v45 = v14 - v11;
        v15 = v7[2931];
        if ( v15 >= v11 )
        {
          v46 = v15 - v11;
          v16 = v7[2152];
          if ( v16 >= v11 )
          {
            v47 = v16 - v11;
            MiQueryMemoryListInformation(v7, v59);
            memmove(v53, Src, 0x40uLL);
            memmove(v54, v61, 0x40uLL);
            v17 = v7[2153];
            if ( v17 >= v11 )
            {
              v55 = v17 - v11;
              v18 = v17 - v11;
              if ( v46 > v18 )
              {
                v18 = v46;
              }
              v55 = v18;
              v19 = v47;
              if ( v47 < v45 )
              {
                v19 = v45;
              }
              v47 = v19;
              if ( v45 > v46 )
              {
                v45 = v46;
              }
LABEL_28:
              if ( !v10 )
              {
                goto LABEL_29;
              }
              goto LABEL_60;
            }
          }
        }
      }
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiOneMillisecond);
    }
    LODWORD(v33) = 1;
LABEL_60:
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v55 = 0LL;
    memset_0(v53, 0, sizeof(v53));
    memset_0(v54, 0, sizeof(v54));
    v58 = 0LL;
LABEL_29:
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v20 = 0LL;
    v48 = 0LL;
    v21 = v7[2] + 56320LL * v9;
    for ( j = v9; j < v8; v21 += 56320LL )
    {
      if ( (Destination & 1) != 0 )
      {
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0LL;
        MiGetNodeHugeRangeCounts(v21, &v36, &v34, &v35);
        v50 += v34 << 18;
        v51 += v35 << 18;
        v28 = v36 << 18;
        v52 = 0LL;
      }
      else
      {
        MiGetChannelInformation((__int64)v7, j, (__int64)v62, &v37, v33);
        v23 = v37 / 0x28;
        if ( (unsigned __int8)(v37 / 0x28) )
        {
          v24 = 0LL;
          v25 = v52;
          v26 = v51;
          v27 = v50;
          do
          {
            v27 += *(_QWORD *)&v62[40 * v24 + 16];
            v50 = v27;
            v26 += *(_QWORD *)&v62[40 * v24 + 24];
            v51 = v26;
            v25 += *(_QWORD *)&v62[40 * v24 + 32];
            v52 = v25;
            ++v24;
            LOBYTE(v23) = v23 - 1;
          }
          while ( (_BYTE)v23 );
        }
        v28 = *(_QWORD *)(v21 + 13888);
      }
      v20 = v28 + v48;
      v48 += v28;
      ++j;
    }
    if ( v7 == &MiSystemPartition )
    {
      if ( v20 < v11 )
      {
        goto LABEL_50;
      }
      v20 -= v11;
      v48 = v20;
    }
    if ( v41 == -1 )
    {
      if ( (Destination & 1) != 0 )
      {
        v58 = v7[2132] << 18;
        v20 = v48;
      }
      else
      {
        v52 = 0LL;
        v29 = 0LL;
        for ( k = 0LL; k != 4; ++k )
        {
          v31 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&v53[k]), v29);
          v29 = v31;
        }
        v52 = _mm_add_epi64(v31, _mm_srli_si128(v31, 8)).m128i_u64[0];
        v58 = v7[930];
        v20 = v48;
      }
    }
    v49 = v50 + v52 + v51;
    if ( v58 + v49 <= v20 )
    {
      break;
    }
LABEL_50:
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiOneMillisecond);
    v10 = v33;
  }
  v57 = *(unsigned __int16 *)v7;
  if ( a4 )
  {
    RtlCopyToUser(v39, &Destination, Length);
  }
  else
  {
    RtlCopyVolatileMemory(v39, &Destination, Length);
  }
  return 0LL;
}
