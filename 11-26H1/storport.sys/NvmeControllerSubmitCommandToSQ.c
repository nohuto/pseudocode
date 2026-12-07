/*
 * XREFs of NvmeControllerSubmitCommandToSQ
 * Callers:
 *     NvmeControllerSendNonReadWriteCommand
 * Callees:
 *     _guard_dispatch_icall
 *     memset_0
 *     NvmeStartIoPolling
 *     StorEtwNvmeControllerEvent
 *     StorPushRequestToDeviceQueue
 */

__int64 __fastcall NvmeControllerSubmitCommandToSQ(
        _QWORD *SystemArgument2,
        signed __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  bool v7; // r12
  __int16 v9; // r14
  int v10; // r13d
  signed __int16 v11; // bp
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  signed __int64 v15; // r8
  ULONG v16; // esi
  int v17; // ebp
  unsigned int v18; // edi
  unsigned int v19; // edx
  unsigned __int16 Next_high; // r10
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  unsigned __int64 v24; // rdi
  __int64 v25; // rcx
  int v26; // eax
  char DepthSList; // al
  bool v28; // zf
  _SLIST_HEADER *v29; // rcx
  PSLIST_ENTRY v30; // r9
  unsigned int v31; // r10d
  int v32; // r8d
  signed __int16 v33; // dx
  char v34; // al
  PSLIST_ENTRY v35; // r9
  unsigned int v36; // r10d
  int v37; // r8d
  signed __int16 v38; // dx
  __int64 v39; // r8
  unsigned int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // ecx
  __int64 v43; // rdi
  PSLIST_ENTRY v44; // r10
  unsigned int v45; // r9d
  int v46; // r8d
  signed __int16 v47; // dx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  __int64 v50; // rax
  __int64 v51; // rax
  signed __int64 v52; // r8
  int v53; // ebp
  __int64 v54; // rax
  _DWORD *v55; // rcx
  _OWORD *v56; // rdx
  _OWORD *v57; // rcx
  char v58; // r8
  __int64 v59; // rax
  unsigned int v60; // ecx
  __int64 v61; // rcx
  __int16 v62; // bp
  __int64 v63; // rdx
  unsigned int v64; // r9d
  __int64 v65; // rcx
  unsigned int v66; // edx
  __int64 v67; // rdi
  signed __int32 v68; // r8d
  LARGE_INTEGER *v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rax
  signed __int32 v73[8]; // [rsp+0h] [rbp-138h] BYREF
  unsigned int v74; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v75; // [rsp+A4h] [rbp-94h]
  unsigned int v76; // [rsp+A8h] [rbp-90h]
  int v77; // [rsp+ACh] [rbp-8Ch]
  int v78; // [rsp+B0h] [rbp-88h]
  __int64 v79; // [rsp+B8h] [rbp-80h]
  __int128 v80; // [rsp+C0h] [rbp-78h]
  KIRQL v81; // [rsp+140h] [rbp+8h]
  char v82; // [rsp+148h] [rbp+10h]
  unsigned __int64 v83; // [rsp+150h] [rbp+18h]

  v7 = 0;
  HIBYTE(v9) = 0;
  v74 = 0;
  LOWORD(v10) = 0;
  v11 = 0;
  v82 = *((_BYTE *)SystemArgument2 + 1728);
  v78 = *(_DWORD *)(a2 + 48) & 4;
  v81 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 128));
  if ( **(_QWORD **)(*(_QWORD *)(a3 + 88) + 1288LL) == 1LL )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    v12 = *(_QWORD *)(a3 + 88);
    if ( *(_QWORD *)a2 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)a2 + 4184LL);
      if ( v13 )
      {
        *(_BYTE *)(*(_QWORD *)(v13 + 184) + 3LL) |= 1u;
      }
    }
    v14 = *(_QWORD *)a2;
    v15 = a2;
    v16 = a4;
    v17 = *(_DWORD *)(v14 + 4256) & 1;
    StorPushRequestToDeviceQueue(*(_QWORD *)(v12 + 1024), a4, v15);
    _InterlockedOr(v73, 0);
    if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)(*(_QWORD *)(v12 + 1024) + 8LL * a4 + 24), 1, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 956));
    }
    if ( (_BYTE)v17 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( a5 )
  {
    v19 = *(_DWORD *)(a3 + 124);
    while ( 1 )
    {
      v10 = *(unsigned __int16 *)(a3 + 142);
      v11 = 0;
      if ( (unsigned __int16)(v10 + 1) < v19 )
      {
        v11 = v10 + 1;
      }
      if ( v11 == *(_WORD *)(a3 + 140) )
      {
        break;
      }
      if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v11, v10) == v10 )
      {
        Next_high = *a5;
        goto LABEL_17;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    DepthSList = ExQueryDepthSList((PSLIST_HEADER)(a3 + 64));
    StorEtwNvmeControllerEvent(
      (__int64)SystemArgument2,
      1,
      2,
      (__int64)L"Failed to get free slot for non-read/write command",
      L"SQ ID",
      *(_WORD *)(a3 + 136),
      L"SQ head",
      *(_WORD *)(a3 + 140),
      L"SQ tail",
      *(_WORD *)(a3 + 142),
      L"Command ID",
      *a5,
      L"IO SQ count",
      *((_WORD *)SystemArgument2 + 11),
      L"IO CQ count",
      *((_WORD *)SystemArgument2 + 13),
      L"Queue depth",
      *((_DWORD *)SystemArgument2 + 2),
      L"Free command ID count",
      DepthSList);
    v18 = -1073741595;
    v7 = (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x800) == 0;
  }
  else
  {
    v28 = (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 1) == 0;
    v29 = (_SLIST_HEADER *)(a3 + 64);
    v75 = *(_DWORD *)(a3 + 124);
    if ( v28 )
    {
      v35 = ExpInterlockedPopEntrySList(v29);
      if ( v35 )
      {
        _InterlockedOr(v73, 0);
        v36 = v75;
        while ( 1 )
        {
          v37 = *(unsigned __int16 *)(a3 + 142);
          v38 = 0;
          if ( (unsigned __int16)(v37 + 1) < v36 )
          {
            v38 = v37 + 1;
          }
          if ( v38 == *(_WORD *)(a3 + 140) )
          {
            break;
          }
          if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v38, v37) == v37 )
          {
            Next_high = HIWORD(v35[3].Next);
            LOWORD(v10) = v37;
            v11 = v38;
            v34 = 1;
            goto LABEL_52;
          }
        }
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(a3 + 64), v35);
      }
      _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
      v39 = *(_QWORD *)(a3 + 88);
      v79 = v39;
      v40 = *(unsigned __int16 *)(v39 + 22);
      if ( v40 != 1 )
      {
        v41 = *(unsigned __int16 *)(a3 + 136);
        v77 = v41 - 1;
        v42 = v41 % v40;
        v75 = v42;
        do
        {
          if ( v42 >= *(unsigned __int16 *)(v39 + 22) )
          {
            break;
          }
          v43 = *(_QWORD *)(*(_QWORD *)(a3 + 88) + 728LL) + 192LL * v42;
          _InterlockedIncrement((volatile signed __int32 *)(v43 + 128));
          v76 = *(_DWORD *)(v43 + 124);
          v44 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v43 + 64));
          if ( v44 )
          {
            _InterlockedOr(v73, 0);
            v45 = v76;
            while ( 1 )
            {
              v46 = *(unsigned __int16 *)(v43 + 142);
              v47 = 0;
              if ( (unsigned __int16)(v46 + 1) < v45 )
              {
                v47 = v46 + 1;
              }
              if ( v47 == *(_WORD *)(v43 + 140) )
              {
                break;
              }
              if ( _InterlockedCompareExchange16((volatile signed __int16 *)(v43 + 142), v47, v46) == v46 )
              {
                Next_high = HIWORD(v44[3].Next);
                LOWORD(v10) = v46;
                v11 = v47;
                a3 = v43;
                v34 = 1;
                goto LABEL_52;
              }
            }
            ExpInterlockedPushEntrySList((PSLIST_HEADER)(v43 + 64), v44);
          }
          v39 = v79;
          v48 = v75 + 1;
          v49 = *(unsigned __int16 *)(v79 + 22);
          _InterlockedDecrement((volatile signed __int32 *)(v43 + 128));
          v42 = v48 % v49;
          v75 = v42;
        }
        while ( v42 != v77 );
      }
      v34 = 0;
    }
    else
    {
      v30 = ExpInterlockedPopEntrySList(v29);
      if ( v30 )
      {
        _InterlockedOr(v73, 0);
        v31 = v75;
        while ( 1 )
        {
          v32 = *(unsigned __int16 *)(a3 + 142);
          v33 = 0;
          if ( (unsigned __int16)(v32 + 1) < v31 )
          {
            v33 = v32 + 1;
          }
          if ( v33 == *(_WORD *)(a3 + 140) )
          {
            break;
          }
          if ( _InterlockedCompareExchange16((volatile signed __int16 *)(a3 + 142), v33, v32) == v32 )
          {
            Next_high = HIWORD(v30[3].Next);
            LOWORD(v10) = v32;
            v11 = v33;
            goto LABEL_17;
          }
        }
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(a3 + 64), v30);
      }
      v34 = 0;
      _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    }
    Next_high = 0;
LABEL_52:
    if ( !v34 )
    {
      v12 = *(_QWORD *)(a3 + 88);
      if ( *(_QWORD *)a2 )
      {
        v50 = *(_QWORD *)(*(_QWORD *)a2 + 4184LL);
        if ( v50 )
        {
          *(_BYTE *)(*(_QWORD *)(v50 + 184) + 3LL) |= 1u;
        }
      }
      v51 = *(_QWORD *)a2;
      v52 = a2;
      v16 = a4;
      v53 = *(_DWORD *)(v51 + 4256) & 1;
      StorPushRequestToDeviceQueue(*(_QWORD *)(v12 + 1024), a4, v52);
      _InterlockedOr(v73, 0);
      if ( !_InterlockedCompareExchange(*(volatile signed __int32 **)(*(_QWORD *)(v12 + 1024) + 8LL * a4 + 24), 1, 0) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 956));
      }
      if ( (_BYTE)v53 )
      {
        goto LABEL_9;
      }
LABEL_8:
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 960));
LABEL_9:
      v18 = -2147483631;
      KeLowerIrql(v81);
      goto LABEL_111;
    }
LABEL_17:
    v21 = *(_QWORD *)a2;
    *(_DWORD *)(a2 + 64) = a4;
    v22 = *(_QWORD *)(a3 + 32);
    v23 = *(_QWORD *)(v21 + 4184);
    LOWORD(v21) = *(_WORD *)(a2 + 52);
    v24 = (unsigned __int64)Next_high << 7;
    v79 = v23;
    *(_WORD *)(v22 + v24 + 58) = v21;
    v25 = *(_QWORD *)(*(_QWORD *)a2 + 4216LL);
    if ( v25 )
    {
      v26 = *(_DWORD *)(v25 + 56);
    }
    else
    {
      v26 = 0;
    }
    *(_DWORD *)(*(_QWORD *)(a3 + 32) + v24 + 80) = v26;
    *(_QWORD *)(*(_QWORD *)(a3 + 32) + v24 + 64) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 1288LL) + 40LL);
    _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
    *(_DWORD *)(*(_QWORD *)a2 + 4268LL) = 0;
    *(_QWORD *)(v24 + *(_QWORD *)(a3 + 32) + 24) = v23;
    *(_WORD *)(v24 + *(_QWORD *)(a3 + 32) + 56) = v10;
    *(_QWORD *)(v24 + *(_QWORD *)(a3 + 32) + 16) = 0LL;
    *(_WORD *)(v24 + *(_QWORD *)(a3 + 32) + 52) = a4;
    *(_DWORD *)(v24 + *(_QWORD *)(a3 + 32) + 48) = *(_DWORD *)(*(_QWORD *)a2 + 4248LL);
    *(_QWORD *)(v24 + *(_QWORD *)(a3 + 32) + 40) = 0LL;
    *(_QWORD *)(v24 + *(_QWORD *)(a3 + 32) + 32) = *(_QWORD *)(*(_QWORD *)a2 + 4192LL);
    *(_QWORD *)(v24 + *(_QWORD *)(a3 + 32) + 40) = *(_QWORD *)(*(_QWORD *)a2 + 4200LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) = 0;
    *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 61) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x20) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) = *(_BYTE *)(v24 + *(_QWORD *)(a3 + 32) + 60) | 2;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x40) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) = *(_BYTE *)(v24 + *(_QWORD *)(a3 + 32) + 60) | 0x10;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x100) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) = *(_BYTE *)(v24 + *(_QWORD *)(a3 + 32) + 60) | 0x20;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x800) == 0 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x1000) != 0 )
      {
        v7 = 1;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(a3 + 32) + v24 + 72) = a2;
        *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 61) = *(_BYTE *)(v24 + *(_QWORD *)(a3 + 32) + 61) | 1;
      }
    }
    v54 = *(_QWORD *)(a3 + 32);
    if ( !*(_WORD *)(v24 + v54 + 58) )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) = *(_BYTE *)(v24 + v54 + 60) | 0x40;
    }
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x10000) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 61) = *(_BYTE *)(v24 + *(_QWORD *)(a3 + 32) + 61) | 2;
    }
    v55 = *(_DWORD **)a2;
    *(_WORD *)(a2 + 54) = *(_WORD *)(a3 + 136);
    *(_DWORD *)(a2 + 68) = v55[1024];
    *(_DWORD *)(a2 + 72) = v55[1034];
    *(_DWORD *)(a2 + 76) = v55[1035];
    *(_QWORD *)(a2 + 80) = *(_QWORD *)(v24 + *(_QWORD *)(a3 + 32) + 64);
    *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) = *(_BYTE *)(v24 + *(_QWORD *)(a3 + 32) + 60) | 4;
    *(_WORD *)(*(_QWORD *)a2 + 4098LL) = Next_high;
    v56 = *(_OWORD **)a2;
    v57 = *(_OWORD **)(*(_QWORD *)(a3 + 24) + 16LL * (unsigned __int16)v10);
    *v57 = *(_OWORD *)(*(_QWORD *)a2 + 4096LL);
    v57[1] = v56[257];
    v57[2] = v56[258];
    v57[3] = v56[259];
    *(_WORD *)(*(_QWORD *)(a3 + 24) + 16LL * (unsigned __int16)v10 + 8) = Next_high;
    v58 = v82;
    if ( v82 == 1 )
    {
      v59 = *(_QWORD *)(a3 + 56);
      if ( v59 )
      {
        v83 = (unsigned __int64)(unsigned __int16)v10 << 6;
        memset_0((void *)(v83 + v59), 0, 0x40uLL);
        v23 = v79;
        *(_DWORD *)(v83 + *(_QWORD *)(a3 + 56)) = 1;
        *(_DWORD *)(*(_QWORD *)(a3 + 56) + v83 + 8) = *(unsigned __int16 *)(a3 + 136);
        *(_DWORD *)(*(_QWORD *)(a3 + 56) + v83 + 12) = (unsigned __int16)v10;
        *(_QWORD *)(*(_QWORD *)(a3 + 56) + v83 + 16) = *(_QWORD *)(*(_QWORD *)a2 + 4160LL);
        v58 = 1;
      }
    }
    if ( v23 )
    {
      *(_BYTE *)(*(_QWORD *)(v23 + 184) + 3LL) |= 1u;
    }
    _InterlockedOr(v73, 0);
    _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 0xEu);
    *(_BYTE *)(*(_QWORD *)(a3 + 32) + v24 + 60) |= 1u;
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 128));
    v60 = v74 & 0xFFFF0000 | (unsigned __int16)(v10 + 1);
    v74 = v60;
    if ( (unsigned __int16)(v10 + 1) == *(_DWORD *)(a3 + 124) )
    {
      v74 = v60 & 0xFFFF0000;
    }
    if ( v78 && v7 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)a2 + 4264LL));
    }
    _InterlockedOr(v73, 0);
    while ( *(_WORD *)(a3 + 142) == v11 )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 132), 1, 0) )
      {
        while ( *(_DWORD *)(a3 + 128) )
        {
          _InterlockedOr(v73, 0);
        }
        if ( *(_WORD *)(a3 + 142) == v11 )
        {
          if ( v58 == 1 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, unsigned int *))(SystemArgument2[16] + 528LL))(
              SystemArgument2[206] + 64LL,
              *(unsigned int *)(a3 + 16),
              4LL,
              0LL,
              &v74);
          }
          else
          {
            **(_DWORD **)(a3 + 16) = v74;
            _InterlockedOr(v73, 0);
          }
        }
        _InterlockedOr(v73, 0);
        _InterlockedExchange((volatile __int32 *)(a3 + 132), 0);
        if ( (SystemArgument2[170] & 4) != 0 )
        {
          v28 = *(_DWORD *)SystemArgument2 == 1314276178;
          v61 = *(_QWORD *)a2;
          v62 = *(_WORD *)(a3 + 136);
          WORD1(v80) = *(_WORD *)(a3 + 138);
          *((_QWORD *)&v80 + 1) = *(_QWORD *)(v61 + 4184);
          DWORD1(v80) = *(_DWORD *)(v61 + 4096);
          LOWORD(v80) = v62;
          if ( v28 )
          {
            v63 = *(_QWORD *)(SystemArgument2[171] + 8LL * KeGetCurrentProcessorNumberEx(0LL));
            v64 = *(_DWORD *)(v63 + 12);
            v65 = v63 + 64;
            _InterlockedOr(v73, 0);
            if ( v64 )
            {
              if ( v63 != -64 )
              {
                v66 = _InterlockedIncrement((volatile signed __int32 *)v63) % v64;
                v67 = v65 + ((unsigned __int64)v66 << 6);
                if ( (SystemArgument2[167] & 1) != 0 )
                {
                  v68 = _InterlockedIncrement((volatile signed __int32 *)SystemArgument2 + 352);
                }
                else
                {
                  v68 = v66;
                }
                *(_DWORD *)(v67 + 4) = v68;
                v69 = (LARGE_INTEGER *)(v67 + 8);
                *(_WORD *)v67 = 0;
                LOBYTE(v9) = v62 != 0;
                *(_WORD *)(v67 + 2) = v9;
                if ( (SystemArgument2[167] & 2) != 0 )
                {
                  KeQuerySystemTimePrecise(v69);
                }
                else
                {
                  *v69 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
                }
                *(_OWORD *)(v67 + 16) = v80;
                *(_OWORD *)(v67 + 32) = 0LL;
              }
            }
          }
        }
        break;
      }
    }
    v18 = 259;
  }
  KeLowerIrql(v81);
  if ( v7 && (v70 = SystemArgument2[16], v71 = *(_QWORD *)(v70 + 160), *(_BYTE *)v71 == 1) )
  {
    v16 = a4;
    if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v71 + 16) + 8LL * a4), 0xFFFFFFFF) == 1 )
    {
      PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v70 + 160) + 8LL), 0, 2u);
    }
  }
  else
  {
    v16 = a4;
  }
LABEL_111:
  if ( *(_BYTE *)SystemArgument2[217] && *(_WORD *)(a3 + 136) )
  {
    NvmeStartIoPolling(SystemArgument2, a3, v16);
  }
  return v18;
}
