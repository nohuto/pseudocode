/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer
 * Callers:
 *     NtfsQueryFileLayoutWorker
 * Callees:
 *     Feature_538935608__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsGetNextNtfsMcbEntry
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsMapAttributeValue
 *     NtfsPreloadAllocationInternal
 *     NtfsQueryEaSimpleScan
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        __int64 a1,
        __int64 *a2,
        LARGE_INTEGER a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned int v8; // edi
  __int64 v9; // r15
  _DWORD *v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  volatile void *v14; // r13
  __int64 v15; // rax
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // r8d
  _BYTE *v19; // r13
  _BYTE *v20; // r12
  _WORD *v21; // rax
  size_t v22; // r8
  volatile void *v23; // rdx
  volatile void *v24; // rcx
  _WORD *v25; // rsi
  volatile void *v26; // rsi
  size_t v27; // rsi
  _BYTE *v28; // r9
  _BYTE *v29; // r10
  char v30; // al
  unsigned int v31; // eax
  _DWORD *v32; // r8
  __int64 v33; // rax
  int v34; // r9d
  __int64 v35; // r13
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 *v38; // rax
  LONGLONG *v39; // rcx
  char NextNtfsMcbEntry; // al
  char v41; // al
  int v42; // ecx
  _DWORD **v43; // r8
  int v44; // edx
  __int64 *v45; // r9
  unsigned int v46; // r12d
  unsigned int v47; // eax
  int v48; // edx
  int v49; // edx
  __int64 v50; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v52; // rdx
  unsigned int *v53; // rcx
  unsigned int v54; // ecx
  unsigned int v55; // eax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __m128i v58; // xmm0
  signed int v59; // edx
  _DWORD *v60; // rcx
  int v61; // r13d
  NTSTATUS v62; // eax
  size_t v63; // rdx
  unsigned int v64; // eax
  volatile void *v65; // rcx
  ULONG *v66; // rcx
  int v67; // eax
  int *v68; // rcx
  unsigned int v69; // eax
  _QWORD *v70; // rcx
  int v71; // eax
  int *v72; // rcx
  int v73; // eax
  int *v74; // rcx
  _QWORD *v75; // rsi
  __int64 v76; // rcx
  char v77; // al
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 *v80; // rcx
  __int64 v81; // rcx
  unsigned int v82; // eax
  int ULongFromUser; // eax
  int v84; // eax
  int *v85; // rcx
  int v86; // eax
  int v87; // eax
  int *v88; // rcx
  int v89; // eax
  int v90; // eax
  int *v91; // rcx
  int *v92; // rsi
  int v93; // eax
  int v94; // eax
  int v95; // eax
  int v96; // eax
  int *v97; // rcx
  int v98; // eax
  int v99; // eax
  int *v100; // rcx
  int v101; // eax
  int v102; // eax
  int *v103; // rcx
  char v104; // r8
  __int64 v105; // rax
  int v106; // edx
  int v107; // eax
  char v109; // [rsp+50h] [rbp-158h]
  int v110; // [rsp+54h] [rbp-154h]
  unsigned int v111; // [rsp+54h] [rbp-154h]
  unsigned int v112; // [rsp+58h] [rbp-150h]
  unsigned int v113; // [rsp+58h] [rbp-150h]
  ULONG v114; // [rsp+5Ch] [rbp-14Ch] BYREF
  ULONG BufferLength; // [rsp+60h] [rbp-148h] BYREF
  size_t Length; // [rsp+68h] [rbp-140h]
  int v117; // [rsp+70h] [rbp-138h]
  int v118; // [rsp+74h] [rbp-134h]
  unsigned int v119; // [rsp+78h] [rbp-130h]
  size_t v120; // [rsp+80h] [rbp-128h]
  int v121; // [rsp+88h] [rbp-120h]
  int v122; // [rsp+8Ch] [rbp-11Ch]
  int v123; // [rsp+90h] [rbp-118h]
  PVOID Bcb; // [rsp+98h] [rbp-110h] BYREF
  __int64 v125; // [rsp+A0h] [rbp-108h] BYREF
  unsigned __int64 v126; // [rsp+A8h] [rbp-100h]
  unsigned int v127; // [rsp+B0h] [rbp-F8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-F0h] BYREF
  LONGLONG v129; // [rsp+C0h] [rbp-E8h] BYREF
  LONGLONG v130; // [rsp+C8h] [rbp-E0h] BYREF
  volatile void *Source[2]; // [rsp+D0h] [rbp-D8h]
  int v132; // [rsp+E0h] [rbp-C8h]
  LONGLONG v133; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v134; // [rsp+F0h] [rbp-B8h]
  int v135[2]; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 v136; // [rsp+108h] [rbp-A0h]
  __int64 v137[19]; // [rsp+110h] [rbp-98h] BYREF

  v8 = 0;
  v114 = 0;
  Source[0] = 0LL;
  LODWORD(Length) = 0;
  v134 = 0LL;
  v118 = 0;
  LOWORD(v119) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v109 = 0;
  memset(v137, 0, 0x58uLL);
  v122 = 0;
  v132 = a6 & 4;
  v9 = a2[3];
  v10 = (_DWORD *)(a5 + 256);
  if ( !*(_WORD *)(a5 + 264) && *v10 == 128 )
  {
    v110 = 8;
LABEL_4:
    v11 = v114;
    goto LABEL_17;
  }
  *((_BYTE *)a2 + 33) = 1;
  v12 = *a2;
  if ( *((_BYTE *)a2 + 72) )
  {
    LOBYTE(v13) = RtlReadULongFromUser((unsigned int *)(v12 + 12));
  }
  else
  {
    v13 = *(_DWORD *)(v12 + 12);
  }
  *((_BYTE *)a2 + 33) = 0;
  if ( *v10 == 160 && (v13 & 0x10) != 0 )
  {
    v110 = 8;
    if ( *(_WORD *)(a5 + 264) == 8 && **(_QWORD **)(a5 + 272) == 0x30003300490024LL )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v110 = 8;
  }
  v14 = (volatile void *)(*(_QWORD *)(*(_QWORD *)(a5 + 192) + 4704LL) + 160LL * (unsigned int)((*v10 >> 4) - 1));
  Source[0] = v14;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( *((_WORD *)v14 + v15) );
  LODWORD(Length) = 2 * v15;
  v11 = 2 * (_DWORD)v15 + (unsigned int)*(unsigned __int16 *)(a5 + 264) + 4;
  v114 = 2 * v15 + *(unsigned __int16 *)(a5 + 264) + 4;
LABEL_17:
  v16 = (v11 + 55) & 0xFFFFFFF8;
  v112 = v16;
  v117 = v16;
  v17 = *((_DWORD *)a2 + 11);
  if ( v17 < v16 )
  {
    v8 = -1073741789;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_278;
    }
    v18 = 1199937;
    goto LABEL_47;
  }
  *((_DWORD *)a2 + 11) = v17 - v16;
  *((_DWORD *)a2 + 12) += v16;
  v19 = (char *)a2 + 33;
  *((_BYTE *)a2 + 33) = 1;
  v20 = a2 + 9;
  if ( *((_BYTE *)a2 + 72) )
  {
    RtlWriteULongToUser((_DWORD *)(v9 + 44), v11);
    LODWORD(v11) = v114;
  }
  else
  {
    *(_DWORD *)(v9 + 44) = v11;
  }
  v21 = (_WORD *)(v9 + 48);
  if ( (_DWORD)v11 )
  {
    v126 = v9 + 48;
    if ( *v20 )
    {
      RtlWriteUShortToUser((_WORD *)(v9 + 48), 58);
      v21 = (_WORD *)(v9 + 48);
    }
    else
    {
      *v21 = 58;
    }
    v126 = (unsigned __int64)(v21 + 1);
    v22 = *(unsigned __int16 *)(a5 + 264);
    v23 = *(volatile void **)(a5 + 272);
    v24 = v21 + 1;
    if ( *v20 )
    {
      RtlCopyToUser(v24, v23, v22);
    }
    else
    {
      RtlCopyVolatileMemory(v24, v23, v22);
    }
    v25 = (_WORD *)(v126 + *(unsigned __int16 *)(a5 + 264));
    v126 = (unsigned __int64)v25;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteUShortToUser(v25, 58);
    }
    else
    {
      *v25 = 58;
    }
    v26 = v25 + 1;
    v126 = (unsigned __int64)v26;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlCopyToUser(v26, Source[0], (unsigned int)Length);
    }
    else
    {
      RtlCopyVolatileMemory(v26, Source[0], (unsigned int)Length);
    }
    v27 = ((unsigned __int64)v26 + (unsigned int)Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v19 = (char *)a2 + 33;
    v20 = a2 + 9;
  }
  else
  {
    v27 = (v9 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v126 = v27;
  Length = v27;
  *v19 = 0;
  *v19 = 1;
  if ( *v20 )
  {
    RtlWriteULongToUser((_DWORD *)(v9 + 12), 0);
  }
  else
  {
    *(_DWORD *)(v9 + 12) = 0;
    Length = v27;
  }
  *v19 = 0;
  v28 = v19;
  v120 = (size_t)v19;
  v29 = v20;
  Source[0] = v20;
  if ( !v132 )
  {
    v120 = (size_t)v19;
    Source[0] = v20;
    if ( (*(_DWORD *)a2[8] & 8) != 0 )
    {
      v133 = 0LL;
      v130 = 0LL;
      v129 = 0LL;
      *(_QWORD *)v135 = 0LL;
      v121 = 0;
      v114 = 0;
      v125 = 0LL;
      NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, a7, 0LL);
      v30 = NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 400, 0LL, 0LL, (LONGLONG *)v135, &v130, &v129, &v125, &v114);
      v28 = v19;
      v120 = (size_t)v19;
      v29 = v20;
      Source[0] = v20;
      if ( v30 )
      {
        v127 = 0;
        v113 = v112 + 24;
        v117 = v113;
        v31 = *((_DWORD *)a2 + 11);
        if ( v31 >= 0x18 )
        {
          *((_DWORD *)a2 + 11) = v31 - 24;
          *((_DWORD *)a2 + 12) += 24;
          *v19 = 1;
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULongToUser((_DWORD *)v27, 3);
          }
          else
          {
            *(_DWORD *)v27 = 3;
          }
          *((_BYTE *)a2 + 33) = 0;
          v32 = (_DWORD *)(Length + 8);
          v120 = Length + 8;
          v33 = *(_QWORD *)v135 - v129;
          v133 = *(_QWORD *)v135 - v129;
          *((_BYTE *)a2 + 33) = 1;
          v11 = (__int64)(v32 + 2);
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULong64ToUser((_QWORD *)v11, v33);
            v32 = (_DWORD *)v120;
          }
          else
          {
            *(_QWORD *)v11 = v33;
          }
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULongToUser(v32, 0);
            v32 = (_DWORD *)v120;
          }
          else
          {
            *v32 = 0;
          }
          *((_BYTE *)a2 + 33) = 0;
          v34 = 0;
          v121 = 0;
          v35 = a5;
          while ( 1 )
          {
            v36 = *((_DWORD *)a2 + 11);
            if ( v36 < 0x10 )
            {
              break;
            }
            *((_DWORD *)a2 + 11) = v36 - 16;
            *((_DWORD *)a2 + 12) += 16;
            *((_BYTE *)a2 + 33) = 1;
            v37 = v133 + v129;
            v38 = (__int64 *)&v32[4 * v34 + 4];
            Source[0] = v38;
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteULong64ToUser(&v32[4 * v34 + 4], v37);
              v38 = (__int64 *)Source[0];
            }
            else
            {
              *v38 = v37;
            }
            v39 = v38 + 1;
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteULong64ToUser(v39, v130);
            }
            else
            {
              *v39 = v130;
            }
            ++v127;
            *((_BYTE *)a2 + 33) = 0;
            if ( v130 != -1 )
            {
              v134 += v129;
              v136 = v134;
            }
            ++v121;
            NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 400, &v125, ++v114, &v133, &v130, &v129);
            v32 = (_DWORD *)v120;
            v34 = v121;
            if ( !NextNtfsMcbEntry )
            {
              v114 = 0;
              v41 = NtfsGetNextNtfsMcbEntry(a5 + 400, &v125, 0xFFFFFFFF, &v133, &v130, &v129);
              v32 = (_DWORD *)v120;
              v34 = v121;
              if ( !v41 )
              {
                v114 = -1;
                *((_BYTE *)a2 + 33) = 1;
                v125 = 16LL * v127;
                v112 = v125 + v113;
                v117 = v112;
                if ( *((_BYTE *)a2 + 72) )
                {
                  RtlWriteULongToUser(v32, v127);
                }
                else
                {
                  *v32 = v127;
                }
                v42 = Length - v9;
                if ( *((_BYTE *)a2 + 72) )
                {
                  RtlWriteULongToUser((_DWORD *)(v9 + 12), v42);
                }
                else
                {
                  *(_DWORD *)(v9 + 12) = v42;
                }
                *((_BYTE *)a2 + 33) = 0;
                v27 = (v125 + 31 + v27) & 0xFFFFFFFFFFFFFFF8uLL;
                v126 = v27;
                v28 = (char *)a2 + 33;
                v120 = (size_t)a2 + 33;
                v29 = a2 + 9;
                Source[0] = a2 + 9;
                goto LABEL_79;
              }
            }
          }
          v8 = -1073741789;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_278;
          }
          v18 = 1200144;
        }
        else
        {
          v8 = -1073741789;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_278;
          }
          v18 = 1200083;
        }
        goto LABEL_47;
      }
    }
  }
  v35 = a5;
LABEL_79:
  *v28 = 1;
  if ( *v29 )
  {
    RtlWriteULongToUser((_DWORD *)(v9 + 32), 0);
    v28 = (_BYTE *)v120;
    v29 = Source[0];
  }
  else
  {
    *(_DWORD *)(v9 + 32) = 0;
  }
  *v28 = 0;
  v43 = (_DWORD **)(a2 + 8);
  v44 = *(_DWORD *)a2[8];
  if ( (v44 & 0x80u) == 0 )
  {
LABEL_190:
    *((_BYTE *)a2 + 33) = 1;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser((_DWORD *)(v9 + 4), 0);
    }
    else
    {
      *(_DWORD *)(v9 + 4) = 0;
    }
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser((_DWORD *)v9, 1);
    }
    else
    {
      *(_DWORD *)v9 = 1;
    }
    v73 = *(_DWORD *)(a5 + 256);
    v74 = (int *)(v9 + 36);
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser(v74, v73);
    }
    else
    {
      *v74 = v73;
    }
    v75 = (_QWORD *)(v9 + 24);
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULong64ToUser((_QWORD *)(v9 + 24), *(_QWORD *)(a5 + 32));
    }
    else
    {
      *v75 = *(_QWORD *)(a5 + 32);
    }
    v76 = *(_QWORD *)(a5 + 192);
    v77 = *((_BYTE *)a2 + 72);
    if ( a5 == *(_QWORD *)(v76 + 88) )
    {
      v78 = v134 << *(_BYTE *)(v76 + 488);
    }
    else
    {
      if ( v132 )
      {
        v79 = *(unsigned int *)(a4 + 16);
        if ( v77 )
        {
          RtlWriteULong64ToUser((_QWORD *)(v9 + 24), (unsigned int)v79);
        }
        else
        {
          *v75 = v79;
        }
        v80 = (__int64 *)(v9 + 16);
        if ( !*((_BYTE *)a2 + 72) )
        {
          *v80 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
          goto LABEL_215;
        }
        v78 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
        goto LABEL_213;
      }
      v78 = *(_QWORD *)(a5 + 472);
    }
    v80 = (__int64 *)(v9 + 16);
    if ( !v77 )
    {
      *v80 = v78;
LABEL_215:
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser((_DWORD *)(v9 + 8), 0);
      }
      else
      {
        *(_DWORD *)(v9 + 8) = 0;
      }
      v81 = *(_QWORD *)(a5 + 184);
      if ( (*(_DWORD *)(v81 + 4) & 4) != 0 || (v82 = *(_DWORD *)(v81 + 8), v82 < 4) && v82 || v82 - 6 <= 2 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)(v9 + 8));
        }
        else
        {
          ULongFromUser = *(_DWORD *)(v9 + 8);
        }
        v84 = ULongFromUser | 1;
        v85 = (int *)(v9 + 8);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v85, v84);
        }
        else
        {
          *v85 = v84;
        }
      }
      if ( (*(_DWORD *)(a5 + 512) & 2) != 0 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v86 = RtlReadULongFromUser((unsigned int *)(v9 + 8));
        }
        else
        {
          v86 = *(_DWORD *)(v9 + 8);
        }
        v87 = v86 | 2;
        v88 = (int *)(v9 + 8);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v88, v87);
        }
        else
        {
          *v88 = v87;
        }
      }
      if ( v118 == 1 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v89 = RtlReadULongFromUser((unsigned int *)(v9 + 8));
        }
        else
        {
          v89 = *(_DWORD *)(v9 + 8);
        }
        v90 = v89 | 0x10;
        v91 = (int *)(v9 + 8);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v91, v90);
        }
        else
        {
          *v91 = v90;
        }
      }
      v92 = (int *)(v9 + 40);
      *(_DWORD *)(v9 + 40) = 0;
      if ( *(__int16 *)(a5 + 460) < 0 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v93 = RtlReadULongFromUser((unsigned int *)(v9 + 40));
        }
        else
        {
          v93 = *v92;
        }
        v94 = v93 | 0x200;
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser((_DWORD *)(v9 + 40), v94);
        }
        else
        {
          *v92 = v94;
        }
      }
      if ( *(_BYTE *)(a5 + 460) )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v95 = RtlReadULongFromUser((unsigned int *)(v9 + 40));
        }
        else
        {
          v95 = *v92;
        }
        v96 = v95 | 0x800;
        v97 = (int *)(v9 + 40);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v97, v96);
        }
        else
        {
          *v97 = v96;
        }
      }
      if ( (*(_WORD *)(a5 + 460) & 0x4000) != 0 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v98 = RtlReadULongFromUser((unsigned int *)(v9 + 40));
        }
        else
        {
          v98 = *(_DWORD *)(v9 + 40);
        }
        v99 = v98 | 0x4000;
        v100 = (int *)(v9 + 40);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v100, v99);
        }
        else
        {
          *v100 = v99;
        }
      }
      if ( *((_BYTE *)a2 + 72) )
      {
        v101 = RtlReadULongFromUser((unsigned int *)(v9 + 8));
      }
      else
      {
        v101 = *(_DWORD *)(v9 + 8);
      }
      v102 = a6 | v101;
      v103 = (int *)(v9 + 8);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v103, v102);
      }
      else
      {
        *v103 = v102;
      }
      v11 = a2[2];
      v104 = *((_BYTE *)a2 + 72);
      if ( v11 )
      {
        v107 = v9 - v11;
        v11 += 4LL;
        if ( !v104 )
        {
          *(_DWORD *)v11 = v107;
          goto LABEL_277;
        }
        v106 = v107;
      }
      else
      {
        v105 = *a2;
        v106 = v9 - *a2;
        if ( !v104 )
        {
          *(_DWORD *)(v105 + 28) = v106;
LABEL_277:
          *((_BYTE *)a2 + 33) = 0;
          a2[2] = v9;
          a2[3] = v9 + v112;
          ++*((_DWORD *)a2 + 10);
          goto LABEL_278;
        }
        v11 = v105 + 28;
      }
      RtlWriteULongToUser((_DWORD *)v11, v106);
      goto LABEL_277;
    }
LABEL_213:
    RtlWriteULong64ToUser(v80, v78);
    goto LABEL_215;
  }
  LODWORD(Length) = 8;
  v11 = (unsigned int)(*(_DWORD *)(v35 + 256) - 128);
  if ( *(_DWORD *)(v35 + 256) == 128 )
  {
    if ( (v44 & 0x2000) != 0 )
    {
      v110 = 24;
      LODWORD(Length) = 24;
      v69 = *((_DWORD *)a2 + 11);
      if ( v69 < 0x18 )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1200317;
          goto LABEL_47;
        }
        goto LABEL_278;
      }
      v112 += 24;
      v117 = v112;
      *((_DWORD *)a2 + 11) = v69 - 24;
      *((_DWORD *)a2 + 12) += 24;
      v118 = 1;
      v123 = 1;
      *v28 = 1;
      if ( *v29 )
      {
        RtlWriteUShortToUser((_WORD *)(v27 + 8), 24);
      }
      else
      {
        *(_WORD *)(v27 + 8) = 24;
      }
      v70 = (_QWORD *)(v27 + 16);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULong64ToUser(v70, *(_QWORD *)(v35 + 40));
      }
      else
      {
        *v70 = *(_QWORD *)(v35 + 40);
      }
      *((_BYTE *)a2 + 33) = 0;
    }
    goto LABEL_178;
  }
  v11 = (unsigned int)(*(_DWORD *)(v35 + 256) - 192);
  if ( *(_DWORD *)(v35 + 256) == 192 )
  {
    if ( (v44 & 0x4000) != 0 )
    {
      LODWORD(Length) = 24;
      if ( *((_DWORD *)a2 + 11) < 0x18u )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1200361;
          goto LABEL_47;
        }
        goto LABEL_278;
      }
      LODWORD(v120) = 24;
      NtfsMapAttributeValue(a1, *(_QWORD *)(v35 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
      v122 = 1;
      v62 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
      if ( v62 == STATUS_IO_REPARSE_DATA_INVALID )
      {
        v119 = 1;
      }
      else if ( v62 == STATUS_IO_REPARSE_TAG_INVALID )
      {
        LOWORD(v119) = 2;
      }
      v63 = BufferLength;
      v11 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
      v111 = v11;
      LODWORD(Length) = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
      v64 = *((_DWORD *)a2 + 11);
      if ( v64 < (unsigned int)v11 )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1200397;
          goto LABEL_47;
        }
        goto LABEL_278;
      }
      v123 = 1;
      v112 += v11;
      v117 = v112;
      *((_DWORD *)a2 + 11) = v64 - v11;
      *((_DWORD *)a2 + 12) += v11;
      *(_QWORD *)v135 = (v27 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
      *((_BYTE *)a2 + 33) = 1;
      v65 = (volatile void *)((v27 + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlCopyToUser(v65, ReparseBuffer, v63);
      }
      else
      {
        RtlCopyVolatileMemory(v65, ReparseBuffer, v63);
      }
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteUShortToUser((_WORD *)(v27 + 8), 24);
      }
      else
      {
        *(_WORD *)(v27 + 8) = 24;
      }
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteUShortToUser((_WORD *)(v27 + 10), v119);
      }
      else
      {
        *(_WORD *)(v27 + 10) = v119;
      }
      v66 = (ULONG *)(v27 + 12);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v66, BufferLength);
      }
      else
      {
        *v66 = BufferLength;
      }
      v67 = v135[0] - v27;
      v68 = (int *)(v27 + 16);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v68, v67);
      }
      else
      {
        *v68 = v67;
      }
      *((_BYTE *)a2 + 33) = 0;
      v118 = 1;
      v123 = 1;
      v46 = v111;
      goto LABEL_179;
    }
LABEL_105:
    v46 = 8;
    goto LABEL_179;
  }
  v11 = (unsigned int)(*(_DWORD *)(v35 + 256) - 224);
  if ( *(_DWORD *)(v35 + 256) != 224 )
  {
    if ( *(_DWORD *)(v35 + 256) == 256 )
    {
      v45 = a2 + 8;
      if ( (v44 & 0x100) != 0 )
      {
        if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(v35 + 264), 1u) )
        {
          v46 = 16;
          LODWORD(Length) = 16;
          v47 = *((_DWORD *)a2 + 11);
          if ( v47 < 0x10 )
          {
            v8 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v18 = 1200253;
LABEL_47:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v18);
              goto LABEL_278;
            }
            goto LABEL_278;
          }
          v112 += 16;
          v117 = v112;
          *((_DWORD *)a2 + 11) = v47 - 16;
          *((_DWORD *)a2 + 12) += 16;
          v118 = 1;
          v123 = 1;
          *((_BYTE *)a2 + 33) = 1;
          v48 = *(unsigned __int8 *)(*(_QWORD *)(v35 + 184) + 232LL);
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULongToUser((_DWORD *)(v27 + 8), v48);
          }
          else
          {
            *(_DWORD *)(v27 + 8) = v48;
          }
          v49 = *(_DWORD *)(*(_QWORD *)(v35 + 184) + 236LL);
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULongToUser((_DWORD *)(v27 + 12), v49);
          }
          else
          {
            *(_DWORD *)(v27 + 12) = v49;
          }
          *((_BYTE *)a2 + 33) = 0;
          goto LABEL_179;
        }
        v45 = a2 + 8;
        v43 = (_DWORD **)(a2 + 8);
      }
      if ( (**v43 & 0x400) == 0 )
      {
LABEL_103:
        if ( (**v43 & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(v35 + 264), 1u);
          v46 = 8;
          goto LABEL_179;
        }
        goto LABEL_105;
      }
      *(_QWORD *)v135 = v45;
      if ( !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(v35 + 264), 1u) )
      {
        v43 = *(_DWORD ***)v135;
        goto LABEL_103;
      }
    }
LABEL_178:
    v46 = v110;
LABEL_179:
    if ( v118 == 1 )
    {
      *((_BYTE *)a2 + 33) = 1;
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser((_DWORD *)v27, 1);
      }
      else
      {
        *(_DWORD *)v27 = 1;
      }
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser((_DWORD *)(v27 + 4), 0);
      }
      else
      {
        *(_DWORD *)(v27 + 4) = 0;
      }
      v71 = v27 - v9;
      v72 = (int *)(v9 + 32);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v72, v71);
      }
      else
      {
        *v72 = v71;
      }
      *((_BYTE *)a2 + 33) = 0;
      v126 = (v27 + v46 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_190;
  }
  if ( (v44 & 0x8000) == 0 )
  {
    goto LABEL_178;
  }
  v110 = 24;
  LODWORD(Length) = 24;
  if ( *((_DWORD *)a2 + 11) >= 0x18u )
  {
    LODWORD(v120) = 24;
    v109 = 1;
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(v35 + 184),
           (_DWORD *)(*(_QWORD *)(v35 + 184) + 8LL),
           208LL,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v137) )
    {
      v125 = v137[0] + *(unsigned __int16 *)(v137[0] + 20);
      IsEnabledDeviceUsageNoInline = Feature_538935608__private_IsEnabledDeviceUsageNoInline(v137[0], v50);
      v52 = (unsigned __int16 *)v125;
      v53 = (unsigned int *)(v125 + 4);
      if ( !IsEnabledDeviceUsageNoInline
        || (NtfsMapAttributeValue(a1, *(_QWORD *)(v35 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3),
            v122 = 1,
            v52 = (unsigned __int16 *)v125,
            v53 = (unsigned int *)(v125 + 4),
            *(_DWORD *)(v125 + 4) <= BufferLength) )
      {
        v54 = *v53;
        if ( v54 )
        {
          if ( v54 <= (unsigned int)*v52 + 4 )
          {
            v54 = *v52 + 4;
          }
          v119 = v54;
          v11 = ((v54 + 7) & 0xFFFFFFF8) + 24;
          v110 = v11;
          LODWORD(Length) = v11;
          v55 = *((_DWORD *)a2 + 11);
          if ( v55 < (unsigned int)v11 )
          {
            v8 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v18 = 1200523;
              goto LABEL_47;
            }
            goto LABEL_278;
          }
          v56 = (unsigned int)v11 + v112;
          v112 = v56;
          v117 = v56;
          *((_DWORD *)a2 + 11) = v55 - v11;
          v57 = (unsigned int)(*((_DWORD *)a2 + 12) + v11);
          *((_DWORD *)a2 + 12) = v57;
          if ( !(unsigned int)Feature_538935608__private_IsEnabledDeviceUsageNoInline(v57, v56) )
          {
            NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
            v122 = 1;
          }
          *((_BYTE *)a2 + 33) = 1;
          *(_OWORD *)Source = *(_OWORD *)NtfsQueryEaSimpleScan(
                                           (__int64)v135,
                                           0LL,
                                           (__int64)ReparseBuffer,
                                           v125,
                                           (v27 + 31) & 0xFFFFFFFFFFFFFFF8uLL,
                                           v119,
                                           0,
                                           0);
          v58 = *(__m128i *)Source;
          *((_BYTE *)a2 + 33) = 0;
          v59 = _mm_cvtsi128_si32(v58);
          if ( v59 >= 0 )
          {
            *((_BYTE *)a2 + 33) = 1;
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteUShortToUser((_WORD *)(v27 + 8), 24);
            }
            else
            {
              *(_WORD *)(v27 + 8) = 24;
            }
            v60 = (_DWORD *)(v27 + 12);
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteULongToUser(v60, (int)Source[1]);
            }
            else
            {
              *v60 = Source[1];
            }
            v61 = ((v27 + 31) & 0xFFFFFFF8) - v27;
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteULongToUser((_DWORD *)(v27 + 16), v61);
            }
            else
            {
              *(_DWORD *)(v27 + 16) = v61;
            }
            *((_BYTE *)a2 + 33) = 0;
            v118 = 1;
            v123 = 1;
          }
          else if ( NtfsStatusDebugFlags
                 && ((v59 - 294) & 0xFFFFFFFA) != 0
                 && (unsigned int)v59 < 0xFFFFFFED
                 && v59 != -1073741802
                 && (unsigned int)(v59 + 2147483643) > 1
                 && v59 != -1073741807
                 && v59 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v59, 0x1251B6u);
          }
        }
      }
    }
    goto LABEL_178;
  }
  v8 = -1073741789;
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1200458;
    goto LABEL_47;
  }
LABEL_278:
  if ( v109 )
  {
    NtfsCleanupAttributeContext(v11, v137);
  }
  if ( v122 )
  {
    if ( !*(_QWORD *)(a3.QuadPart + 16) )
    {
      *(_QWORD *)(a3.QuadPart + 16) = Bcb;
LABEL_285:
      Bcb = 0LL;
      goto LABEL_286;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      goto LABEL_285;
    }
  }
LABEL_286:
  if ( NtfsStatusDebugFlags && v8 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0x12527Eu);
  }
  return v8;
}
