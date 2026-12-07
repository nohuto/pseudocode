/*
 * XREFs of EtwpTraceUmEvent
 * Callers:
 *     EtwLogTraceEvent
 *     EtwTraceEventInstance
 * Callees:
 *     __security_check_cookie
 *     EtwpDemuxUmTraceHandle
 *     EtwpRelogEvent
 *     EtwpReserveTraceBuffer
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall EtwpTraceUmEvent(unsigned __int16 a1, unsigned __int16 *a2, unsigned int a3, int a4)
{
  size_t v4; // rbx
  _DWORD *v6; // r14
  unsigned int v7; // r13d
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // edi
  int v12; // r12d
  unsigned int v13; // r13d
  unsigned int i; // edx
  unsigned int v15; // ecx
  LARGE_INTEGER *v16; // r9
  char *v17; // rax
  unsigned int j; // eax
  const void *v19; // rdx
  size_t v20; // r8
  __int64 v21; // rbx
  char *v22; // rbx
  unsigned __int64 v23; // rax
  struct _TEB *v24; // rcx
  int v25; // eax
  unsigned int v27; // [rsp+30h] [rbp-188h] BYREF
  unsigned int v28; // [rsp+34h] [rbp-184h]
  int v29; // [rsp+38h] [rbp-180h]
  unsigned int v30; // [rsp+3Ch] [rbp-17Ch]
  int v31; // [rsp+40h] [rbp-178h]
  int v32; // [rsp+44h] [rbp-174h]
  void *v33; // [rsp+48h] [rbp-170h]
  __int64 v34; // [rsp+50h] [rbp-168h] BYREF
  void *v35; // [rsp+58h] [rbp-160h]
  unsigned __int64 v36; // [rsp+60h] [rbp-158h] BYREF
  _DWORD *v37; // [rsp+68h] [rbp-150h]
  void *Src[32]; // [rsp+70h] [rbp-148h] BYREF

  v32 = a4;
  v4 = a3;
  v34 = 0LL;
  v6 = 0LL;
  v37 = 0LL;
  v7 = 0;
  v36 = 0LL;
  v8 = a1;
  LODWORD(v8) = a1 & 0x7FFF;
  v27 = v8;
  if ( !EtwpLoggerArray )
  {
    goto LABEL_5;
  }
  if ( (a1 & 0x7FC0) != 0 )
  {
    v10 = EtwpDemuxUmTraceHandle(a1, &v27);
    if ( v10 )
    {
      goto LABEL_6;
    }
    v8 = v27;
  }
  v9 = 16 * v8;
  _InterlockedIncrement((volatile signed __int32 *)(v9 + EtwpLoggerArray + 8));
  if ( (*(_QWORD *)(v9 + EtwpLoggerArray) & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + EtwpLoggerArray + 8));
LABEL_5:
    v10 = 4201;
    goto LABEL_6;
  }
  v6 = *(_DWORD **)(v9 + EtwpLoggerArray);
  v37 = v6;
  v10 = 0;
LABEL_6:
  if ( !v10 )
  {
    v11 = *a2;
    v29 = v11;
    if ( v11 < (unsigned int)v4 )
    {
      v10 = 87;
      goto LABEL_46;
    }
    v12 = *((_DWORD *)a2 + 11);
    if ( (v12 & 0x200000) != 0 )
    {
      v10 = EtwpRelogEvent((__int64)v6, (__int64)a2);
LABEL_46:
      _InterlockedDecrement((volatile signed __int32 *)(16LL * (unsigned int)v6[5] + EtwpLoggerArray + 8));
      return v10;
    }
    v27 = v12 & 0x100000;
    if ( (v12 & 0x100000) != 0 )
    {
      v30 = 0;
      v13 = v11 - v4;
      if ( v11 - (unsigned int)v4 > 0x100 )
      {
        v10 = 13;
        goto LABEL_46;
      }
      memset_thunk_772440563353939046(Src, 0, 0x100uLL);
      if ( v13 )
      {
        memmove(Src, (char *)a2 + v4, v13);
      }
      v11 = v4;
      v29 = v4;
      v7 = v13 >> 4;
      for ( i = 0; ; ++i )
      {
        v30 = i;
        if ( i >= v7 )
        {
          break;
        }
        v15 = (unsigned int)Src[2 * i + 1];
        v11 += v15;
        v29 = v11;
        if ( v11 < v15 )
        {
          v10 = 234;
          goto LABEL_46;
        }
      }
    }
    v31 = v12 & 0x200;
    v16 = (LARGE_INTEGER *)&v36;
    if ( (v12 & 0x200) != 0 )
    {
      v16 = 0LL;
    }
    v17 = (char *)EtwpReserveTraceBuffer((__int64)v6, v11, NtCurrentTeb()->CurrentIdealProcessor.Reserved, v16, &v34);
    v35 = v17;
    if ( v17 )
    {
      if ( v27 )
      {
        v28 = 0;
        v33 = &v17[v4];
        memmove(v17, a2, v4);
        for ( j = 0; ; ++j )
        {
          v28 = j;
          if ( j >= v7 )
          {
            break;
          }
          v19 = Src[2 * j];
          if ( v19 )
          {
            v20 = LODWORD(Src[2 * j + 1]);
            if ( (_DWORD)v20 )
            {
              v21 = (unsigned int)v20;
              memmove(v33, v19, v20);
              v33 = (char *)v33 + v21;
              j = v28;
            }
          }
        }
        v22 = (char *)v35;
      }
      else
      {
        v22 = (char *)v35;
        memmove(v35, a2, v11);
      }
      if ( (v12 & 0x80000) != 0 )
      {
        *(_OWORD *)(v22 + 24) = *(_OWORD *)*((_QWORD *)a2 + 3);
      }
      if ( !v31 )
      {
        v23 = v36;
        *((_QWORD *)v22 + 2) = v36;
        if ( v6[4] != 3 )
        {
          v23 = __rdtsc();
        }
        *((_QWORD *)v22 + 5) = v23;
      }
      *(_DWORD *)v22 = v32 | v11;
      v24 = NtCurrentTeb();
      *((_DWORD *)v22 + 2) = v24->ClientId.UniqueThread;
      *((_DWORD *)v22 + 3) = v24->ClientId.UniqueProcess;
      _InterlockedDecrement((volatile signed __int32 *)(v34 + 12));
    }
    else if ( v11 > 0xFFF8 )
    {
      v10 = 534;
    }
    else
    {
      v25 = 8;
      if ( v11 > v6[49] )
      {
        v25 = 234;
      }
      v10 = v25;
    }
    goto LABEL_46;
  }
  return v10;
}
