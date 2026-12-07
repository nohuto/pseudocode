/*
 * XREFs of EtwpWriteToPrivateBuffers
 * Callers:
 *     EtwEventWrite
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwpEventWriteFull
 * Callees:
 *     __security_check_cookie
 *     EtwpCheckForEnoughStackSpace
 *     EtwpDemuxUmTraceHandle
 *     EtwpSwitchBuffer
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtQueryInformationToken
 *     RtlGetSystemTimePrecise
 *     RtlQueryPerformanceCounter
 *     RtlResetStackOverflow
 *     RtlWalkFrameChain
 */

__int64 __fastcall EtwpWriteToPrivateBuffers(
        _BYTE *a1,
        _OWORD *a2,
        __int16 a3,
        unsigned __int16 a4,
        __int16 a5,
        _GUID *a6,
        _OWORD *a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10)
{
  unsigned __int16 v10; // di
  _OWORD *v11; // r14
  _BYTE *v12; // r15
  unsigned int v13; // r8d
  unsigned int i; // esi
  unsigned __int64 SystemTimePrecise; // rbx
  int v16; // eax
  __int64 v17; // rdi
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  __int64 v20; // r13
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned __int16 v23; // r11
  int v24; // r10d
  int v25; // r14d
  unsigned int v26; // esi
  int v27; // ecx
  unsigned int j; // edx
  unsigned int v29; // r9d
  __int64 v30; // rcx
  char v31; // al
  _DWORD *v32; // r11
  __int64 v33; // r8
  __int64 v34; // r10
  unsigned int Reserved; // r15d
  __int64 v36; // r9
  unsigned int v37; // r13d
  unsigned int v38; // edx
  unsigned int v39; // ecx
  __int64 v40; // r14
  unsigned __int32 v41; // edi
  void *v42; // rcx
  unsigned int v43; // r15d
  unsigned int v44; // r14d
  struct _TEB *v45; // rcx
  __int64 v46; // rdi
  _WORD *QuadPart; // r13
  _GUID ActivityId; // xmm0
  void *v49; // rdx
  _BYTE *v50; // r13
  unsigned __int16 *v51; // r12
  int v52; // edx
  int v53; // ecx
  int v54; // ecx
  LARGE_INTEGER v56; // rax
  unsigned __int16 v57; // r8
  __int16 v58; // r15
  __int64 v59; // r14
  __int64 v60; // rsi
  LARGE_INTEGER v61; // rcx
  unsigned __int16 *v62; // rsi
  __int64 v63; // rdx
  unsigned __int16 v64; // ax
  void *v65; // rsp
  __int16 v66; // bx
  NTSTATUS v67; // eax
  size_t v68; // rsi
  _WORD *v69; // rsi
  unsigned __int16 v70; // r14
  _DWORD *v71; // rdx
  void *v72; // rsi
  unsigned __int16 v73; // r14
  char v74; // al
  __int16 v75; // [rsp+0h] [rbp-810h] BYREF
  int v76; // [rsp+2h] [rbp-80Eh]
  __int16 v77; // [rsp+6h] [rbp-80Ah]
  __int64 v78; // [rsp+8h] [rbp-808h]
  PVOID v79; // [rsp+10h] [rbp-800h] BYREF
  unsigned __int16 v80; // [rsp+810h] [rbp+0h]
  int v81; // [rsp+814h] [rbp+4h]
  char v82; // [rsp+818h] [rbp+8h]
  char v83; // [rsp+819h] [rbp+9h]
  char v84; // [rsp+81Ah] [rbp+Ah]
  int v85; // [rsp+81Ch] [rbp+Ch]
  int v86; // [rsp+820h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+824h] [rbp+14h] BYREF
  int v88; // [rsp+828h] [rbp+18h]
  _DWORD *v89; // [rsp+830h] [rbp+20h]
  __int64 v90; // [rsp+838h] [rbp+28h]
  int v91; // [rsp+840h] [rbp+30h]
  unsigned int v92; // [rsp+844h] [rbp+34h]
  void *v93; // [rsp+848h] [rbp+38h]
  unsigned __int16 *v94; // [rsp+850h] [rbp+40h]
  __int64 v95; // [rsp+860h] [rbp+50h]
  __int64 v96; // [rsp+870h] [rbp+60h]
  _BYTE *v97; // [rsp+878h] [rbp+68h]
  LARGE_INTEGER PerformanceCounter; // [rsp+880h] [rbp+70h] BYREF
  void *Src; // [rsp+888h] [rbp+78h]
  int v100; // [rsp+890h] [rbp+80h]
  unsigned int *v101; // [rsp+898h] [rbp+88h]
  __int16 *v102; // [rsp+8A0h] [rbp+90h]
  _BYTE TokenInformation[16]; // [rsp+8B0h] [rbp+A0h] BYREF
  char v104[80]; // [rsp+8C0h] [rbp+B0h] BYREF

  v10 = a4;
  v11 = a2;
  v12 = a1;
  v97 = a1;
  Src = a1;
  v90 = a9;
  v95 = a10;
  v101 = (unsigned int *)(a10 + 128);
  *(_DWORD *)(a10 + 128) = 0;
  if ( a8 <= 0x80 )
  {
    v93 = 0LL;
    v96 = 0LL;
    v80 = 0;
    if ( (a1[232] & 4) != 0 && EtwpCheckForEnoughStackSpace() )
    {
      v65 = alloca(2064LL);
      v93 = &v75;
      v102 = &v75;
      v66 = 8 * RtlWalkFrameChain(&v79, 0x100u, 0);
      if ( v66 )
      {
        v96 = (unsigned __int16)(v66 + 23) & 0xFFF8;
        memset_thunk_772440563353939046(
          (char *)&v75 + (unsigned __int16)(v66 + 16),
          0,
          v96 - (unsigned __int16)(v66 + 16));
        v78 = 0LL;
        v75 = (v66 + 23) & 0xFFF8;
        v76 = 6;
        v77 = v66;
      }
      else
      {
        v93 = 0LL;
      }
      v10 = a4;
    }
    v13 = 0;
    v81 = 0;
    LOWORD(v88) = 0;
    Src = 0LL;
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v92 = i;
        if ( i >= 4 )
        {
          return v13;
        }
        SystemTimePrecise = 0LL;
        PerformanceCounter.QuadPart = 0LL;
        ReturnLength = 0;
        memset_thunk_772440563353939046(TokenInformation, 0, 0x58uLL);
        v16 = v10;
        if ( !_bittest(&v16, i) )
        {
          break;
        }
        v13 = v81;
        ++i;
      }
      v17 = 3LL * i;
      if ( !v12[24 * i + 140] )
      {
        goto LABEL_60;
      }
      v18 = v12[24 * i + 141];
      if ( *((_BYTE *)v11 + 4) > v18 )
      {
        if ( v18 )
        {
          goto LABEL_60;
        }
      }
      v19 = *((_QWORD *)v11 + 1);
      if ( ((v12[24 * i + 136] & 0x40) == 0 || v19)
        && ((v19 & *(_QWORD *)&v12[24 * i + 128]) == 0
         || (v19 & *(_QWORD *)&v12[24 * i + 120]) != *(_QWORD *)&v12[24 * i + 120]) )
      {
        goto LABEL_60;
      }
      v89 = 0LL;
      v20 = (unsigned __int8)v12[24 * i + 142];
      v100 = v20;
      v21 = v20;
      v86 = v20;
      if ( EtwpLoggerArray )
      {
        if ( (unsigned __int8)v20 >= 0x40u )
        {
          v13 = EtwpDemuxUmTraceHandle(v20, &v86);
          v81 = v13;
          if ( v13 )
          {
            goto LABEL_17;
          }
          v21 = v86;
        }
        v22 = 16LL * v21;
        _InterlockedIncrement((volatile signed __int32 *)(v22 + EtwpLoggerArray + 8));
        if ( (*(_QWORD *)(v22 + EtwpLoggerArray) & 1) == 0 )
        {
          v89 = *(_DWORD **)(v22 + EtwpLoggerArray);
          v13 = 0;
          v81 = 0;
          goto LABEL_17;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v22 + EtwpLoggerArray + 8));
      }
      v13 = 4201;
      v81 = 4201;
LABEL_17:
      if ( v13 )
      {
        goto LABEL_61;
      }
      v83 = 0;
      v82 = 0;
      v84 = 0;
      LOWORD(v91) = 0;
      v23 = 0;
      v80 = 0;
      v24 = 0;
      v86 = 0;
      v25 = 104;
      if ( !a7 )
      {
        v25 = 80;
      }
      if ( (v12[24 * i + 136] & 1) != 0
        && (v67 = NtQueryInformationToken(
                    (HANDLE)0xFFFFFFFFFFFFFFFALL,
                    TokenUser,
                    TokenInformation,
                    0x58u,
                    &ReturnLength),
            v24 = 0,
            v23 = 0,
            v67 >= 0) )
      {
        ReturnLength -= 16;
        v91 = ((_WORD)ReturnLength + 15) & 0xFFF8;
        v82 = 1;
        v26 = v25 + v91;
      }
      else
      {
        v26 = v25;
      }
      v27 = *(_DWORD *)&v12[8 * v17 + 136];
      if ( (v27 & 4) != 0 && v93 )
      {
        v84 = 1;
        v26 += (unsigned __int16)v96;
      }
      if ( (v27 & 2) != 0 )
      {
        v83 = 1;
        v26 += 16;
      }
      for ( j = 0; ; ++j )
      {
        if ( j >= a8 )
        {
          v13 = v81;
          goto LABEL_34;
        }
        v29 = v26;
        v30 = 16LL * j;
        v31 = (*((_WORD *)v12 + 43) & 0x4000) != 0 ? *(_BYTE *)(v90 + v30 + 12) : 0;
        if ( v31 )
        {
          if ( v31 == 1 )
          {
            v23 += *(_WORD *)(v90 + v30 + 8);
            v80 = v23;
            v86 = ++v24;
          }
          else if ( v31 == 2 )
          {
            Src = *(void **)(v90 + 16LL * j);
            v88 = *(unsigned __int16 *)(v90 + v30 + 8);
            v26 += (v88 + 15) & 0xFFFFFFF8;
          }
        }
        else
        {
          v26 += *(_DWORD *)(v90 + v30 + 8);
        }
        if ( v26 < v29 )
        {
          break;
        }
      }
      v13 = 534;
      v81 = 534;
LABEL_34:
      if ( v24 )
      {
        v26 += (v23 + 15) & 0xFFFFFFF8;
      }
      if ( v13 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(16 * v20 + EtwpLoggerArray + 8));
        return v13;
      }
      v32 = v101;
      v33 = 32LL * *v101;
      v94 = (unsigned __int16 *)v33;
      v34 = v95;
      *(_DWORD *)(v95 + v33 + 24) = v26;
      Reserved = NtCurrentTeb()->CurrentIdealProcessor.Reserved;
      v36 = (__int64)v89;
      if ( v26 <= v89[49] )
      {
        v37 = (v26 + 7) & 0xFFFFFFF8;
        v38 = v89[48];
        v85 = v38;
        v39 = v89[47];
        if ( Reserved >= v39 )
        {
          Reserved %= v39;
          goto LABEL_40;
        }
        while ( 1 )
        {
          v40 = *(_QWORD *)(v36 + 8LL * Reserved + 560);
          if ( v40 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v40 + 12));
            if ( *(_DWORD *)(v40 + 44) == 1 && *(_DWORD *)(v40 + 8) <= v38 )
            {
              v41 = _InterlockedExchangeAdd((volatile signed __int32 *)(v40 + 8), v37);
              if ( v41 + v37 <= v38 )
              {
                if ( *(_DWORD *)(v36 + 16) == 2 )
                {
                  SystemTimePrecise = RtlGetSystemTimePrecise();
LABEL_63:
                  v36 = (__int64)v89;
                }
                else
                {
                  if ( *(_DWORD *)(v36 + 16) != 3 )
                  {
                    RtlQueryPerformanceCounter(&PerformanceCounter);
                    SystemTimePrecise = PerformanceCounter.QuadPart;
                    goto LABEL_63;
                  }
                  SystemTimePrecise = __rdtsc();
                }
                v46 = v40 + v41;
                v33 = (__int64)v94;
                v34 = v95;
                v32 = v101;
                goto LABEL_65;
              }
              if ( v41 <= v38 )
              {
                *(_DWORD *)(v40 + 4) = v41;
              }
            }
          }
          v74 = EtwpSwitchBuffer(v36, v40, Reserved);
          v36 = (__int64)v89;
          if ( v74 != 1 )
          {
            v33 = (__int64)v94;
            v34 = v95;
            v32 = v101;
            break;
          }
LABEL_40:
          v38 = v85;
        }
      }
      v40 = 0LL;
      _InterlockedIncrement((volatile signed __int32 *)(v36 + 368));
      if ( (*(_DWORD *)(v36 + 308) & 0x10000) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v36 + 496)
                                                        + 12LL
                                                        * *(unsigned __int16 *)(*(_QWORD *)(v36 + 536) + 4LL * Reserved)
                                                        + 4));
      }
      v46 = 0LL;
LABEL_65:
      if ( !v46 )
      {
        if ( v26 > 0xFFF8 )
        {
          v13 = 534;
        }
        else
        {
          v13 = 8;
          if ( v26 > *(_DWORD *)(v36 + 196) )
          {
            v13 = 234;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(16LL * (unsigned __int8)v100 + EtwpLoggerArray + 8));
        return v13;
      }
      QuadPart = 0LL;
      v43 = 80;
      v85 = 80;
      v94 = 0LL;
      *(_QWORD *)(v34 + v33) = v36;
      *(_QWORD *)(v34 + v33 + 8) = v46;
      *(_QWORD *)(v34 + v33 + 16) = v40;
      ++*v32;
      *(_DWORD *)v46 = v26 | 0xC0130000;
      *(_WORD *)(v46 + 4) = a5;
      *(_WORD *)(v46 + 6) = a3;
      *(_OWORD *)(v46 + 24) = *((_OWORD *)v97 + 2);
      *(_OWORD *)(v46 + 40) = *a2;
      if ( a6 )
      {
        ActivityId = *a6;
      }
      else
      {
        ActivityId = NtCurrentTeb()->ActivityId;
      }
      *(_GUID *)(v46 + 64) = ActivityId;
      if ( a7 )
      {
        QuadPart = (_WORD *)(v46 + 80);
        *(_WORD *)(v46 + 80) = 24;
        *(_DWORD *)(v46 + 82) = 1;
        *(_WORD *)(v46 + 86) = 16;
        *(_OWORD *)(v46 + 88) = *a7;
        *(_WORD *)(v46 + 4) = a5 | 1;
        v43 = 104;
        v85 = 104;
      }
      if ( v82 == 1 )
      {
        v69 = (_WORD *)(v46 + v43);
        v70 = v91;
        *v69 = v91;
        v69[1] = 2;
        v69[3] = ReturnLength;
        v69[2] = 0;
        memmove(v69 + 4, v104, ReturnLength);
        *(_WORD *)(v46 + 4) |= 1u;
        v43 += v70;
        v85 = v43;
        if ( QuadPart )
        {
          QuadPart[2] |= 1u;
        }
        QuadPart = v69;
      }
      if ( v83 == 1 )
      {
        v71 = (_DWORD *)(v46 + v43);
        *v71 = 196624;
        v71[1] = 0x40000;
        v71[2] = NtCurrentPeb()->SessionId;
        *(_WORD *)(v46 + 4) |= 1u;
        v43 += 16;
        v85 = v43;
        if ( QuadPart )
        {
          QuadPart[2] |= 1u;
        }
        QuadPart = v71;
      }
      if ( v84 == 1 )
      {
        v72 = (void *)(v46 + v43);
        v73 = v96;
        memmove(v72, v93, (unsigned __int16)v96);
        *(_WORD *)(v46 + 4) |= 1u;
        v43 += v73;
        v85 = v43;
        if ( QuadPart )
        {
          QuadPart[2] |= 1u;
        }
        QuadPart = v72;
      }
      v49 = Src;
      if ( Src )
      {
        v56.QuadPart = v46 + v43;
        PerformanceCounter = v56;
        v57 = v88;
        v58 = (v88 + 15) & 0xFFF8;
        *(_WORD *)v56.QuadPart = v58;
        *(_DWORD *)(v56.QuadPart + 2) = 12;
        *(_WORD *)(v56.QuadPart + 6) = v57;
        v59 = v56.QuadPart + 8;
        v60 = v57;
        memmove((void *)(v56.QuadPart + 8), v49, v57);
        memset_thunk_772440563353939046((void *)(v60 + v59), 0, (unsigned __int16)(v58 - v88 - 8));
        *(_WORD *)(v46 + 4) |= 1u;
        v61 = PerformanceCounter;
        v43 = *(unsigned __int16 *)PerformanceCounter.QuadPart + v85;
        if ( QuadPart )
        {
          QuadPart[2] |= 1u;
        }
        QuadPart = (_WORD *)v61.QuadPart;
      }
      if ( v86 )
      {
        v62 = (unsigned __int16 *)(v46 + v43);
        v63 = v80;
        v64 = (v80 + 15) & 0xFFF8;
        *v62 = v64;
        *(_DWORD *)(v62 + 1) = 11;
        v62[3] = v63;
        v94 = v62 + 4;
        memset_thunk_772440563353939046((char *)v62 + v63 + 8, 0, (unsigned __int16)(v64 - v63 - 8));
        *(_WORD *)(v46 + 4) |= 1u;
        v43 += *v62;
        if ( QuadPart )
        {
          QuadPart[2] |= 1u;
        }
      }
      v44 = 0;
      if ( a8 )
      {
        v50 = v97;
        v51 = v94;
        do
        {
          v52 = *(_DWORD *)(v90 + 16LL * v44 + 8);
          if ( (*((_WORD *)v50 + 43) & 0x4000) != 0 && (v53 = *(unsigned __int8 *)(v90 + 16LL * v44 + 12), (_BYTE)v53) )
          {
            v54 = v53 - 1;
            if ( v54 )
            {
              if ( v54 == 2 && v52 == 8 )
              {
                SystemTimePrecise = **(_QWORD **)(v90 + 16LL * v44);
              }
            }
            else
            {
              v68 = *(unsigned int *)(v90 + 16LL * v44 + 8);
              memmove(v51, *(const void **)(v90 + 16LL * v44), v68);
              v51 = (unsigned __int16 *)((char *)v51 + v68);
            }
          }
          else
          {
            v42 = (void *)(v46 + v43);
            v43 += v52;
            memmove(v42, *(const void **)(v90 + 16LL * v44), *(unsigned int *)(v90 + 16LL * v44 + 8));
          }
          ++v44;
        }
        while ( v44 < a8 );
      }
      *(_QWORD *)(v46 + 16) = SystemTimePrecise;
      if ( v89[4] == 3 )
      {
        *(_QWORD *)(v46 + 56) = SystemTimePrecise;
      }
      else
      {
        *(_QWORD *)(v46 + 56) = __rdtsc();
      }
      v45 = NtCurrentTeb();
      *(_DWORD *)(v46 + 8) = v45->ClientId.UniqueThread;
      *(_DWORD *)(v46 + 12) = v45->ClientId.UniqueProcess;
      v12 = v97;
      i = v92;
      v11 = a2;
LABEL_60:
      v13 = v81;
LABEL_61:
      v10 = a4;
    }
  }
  return 87LL;
}
