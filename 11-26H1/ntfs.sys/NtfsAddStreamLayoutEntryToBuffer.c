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
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int16 *v51; // rdx
  unsigned int *v52; // rcx
  unsigned int v53; // ecx
  unsigned int v54; // eax
  __m128i v55; // xmm0
  signed int v56; // edx
  _DWORD *v57; // rcx
  int v58; // r13d
  NTSTATUS v59; // eax
  size_t v60; // rdx
  unsigned int v61; // eax
  volatile void *v62; // rcx
  ULONG *v63; // rcx
  int v64; // eax
  int *v65; // rcx
  unsigned int v66; // eax
  _QWORD *v67; // rcx
  int v68; // eax
  int *v69; // rcx
  int v70; // eax
  int *v71; // rcx
  _QWORD *v72; // rsi
  __int64 v73; // rcx
  char v74; // al
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 *v77; // rcx
  __int64 v78; // rcx
  unsigned int v79; // eax
  int ULongFromUser; // eax
  int v81; // eax
  int *v82; // rcx
  int v83; // eax
  int v84; // eax
  int *v85; // rcx
  int v86; // eax
  int v87; // eax
  int *v88; // rcx
  int *v89; // rsi
  int v90; // eax
  int v91; // eax
  int v92; // eax
  int v93; // eax
  int *v94; // rcx
  int v95; // eax
  int v96; // eax
  int *v97; // rcx
  int v98; // eax
  int v99; // eax
  int *v100; // rcx
  char v101; // r8
  __int64 v102; // rax
  int v103; // edx
  int v104; // eax
  char v106; // [rsp+50h] [rbp-158h]
  int v107; // [rsp+54h] [rbp-154h]
  unsigned int v108; // [rsp+54h] [rbp-154h]
  unsigned int v109; // [rsp+58h] [rbp-150h]
  unsigned int v110; // [rsp+58h] [rbp-150h]
  ULONG v111; // [rsp+5Ch] [rbp-14Ch] BYREF
  ULONG BufferLength; // [rsp+60h] [rbp-148h] BYREF
  size_t Length; // [rsp+68h] [rbp-140h]
  unsigned int v114; // [rsp+70h] [rbp-138h]
  int v115; // [rsp+74h] [rbp-134h]
  unsigned int v116; // [rsp+78h] [rbp-130h]
  size_t v117; // [rsp+80h] [rbp-128h]
  int v118; // [rsp+88h] [rbp-120h]
  int v119; // [rsp+8Ch] [rbp-11Ch]
  int v120; // [rsp+90h] [rbp-118h]
  PVOID Bcb; // [rsp+98h] [rbp-110h] BYREF
  __int64 v122; // [rsp+A0h] [rbp-108h] BYREF
  unsigned __int64 v123; // [rsp+A8h] [rbp-100h]
  unsigned int v124; // [rsp+B0h] [rbp-F8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-F0h] BYREF
  LONGLONG v126; // [rsp+C0h] [rbp-E8h] BYREF
  LONGLONG v127; // [rsp+C8h] [rbp-E0h] BYREF
  volatile void *Source[2]; // [rsp+D0h] [rbp-D8h]
  int v129; // [rsp+E0h] [rbp-C8h]
  LONGLONG v130; // [rsp+E8h] [rbp-C0h] BYREF
  __int64 v131; // [rsp+F0h] [rbp-B8h]
  int v132[2]; // [rsp+F8h] [rbp-B0h] BYREF
  __int64 v133; // [rsp+108h] [rbp-A0h]
  _QWORD v134[19]; // [rsp+110h] [rbp-98h] BYREF

  v8 = 0;
  v111 = 0;
  Source[0] = 0LL;
  LODWORD(Length) = 0;
  v131 = 0LL;
  v115 = 0;
  LOWORD(v116) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v106 = 0;
  memset(v134, 0, 0x58uLL);
  v119 = 0;
  v129 = a6 & 4;
  v9 = a2[3];
  v10 = (_DWORD *)(a5 + 256);
  if ( !*(_WORD *)(a5 + 264) && *v10 == 128 )
  {
    v107 = 8;
LABEL_4:
    v11 = v111;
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
    v107 = 8;
    if ( *(_WORD *)(a5 + 264) == 8 && **(_QWORD **)(a5 + 272) == 0x30003300490024LL )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v107 = 8;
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
  v111 = 2 * v15 + *(unsigned __int16 *)(a5 + 264) + 4;
LABEL_17:
  v16 = (v11 + 55) & 0xFFFFFFF8;
  v109 = v16;
  v114 = v16;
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
    LODWORD(v11) = v111;
  }
  else
  {
    *(_DWORD *)(v9 + 44) = v11;
  }
  v21 = (_WORD *)(v9 + 48);
  if ( (_DWORD)v11 )
  {
    v123 = v9 + 48;
    if ( *v20 )
    {
      RtlWriteUShortToUser((_WORD *)(v9 + 48), 58);
      v21 = (_WORD *)(v9 + 48);
    }
    else
    {
      *v21 = 58;
    }
    v123 = (unsigned __int64)(v21 + 1);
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
    v25 = (_WORD *)(v123 + *(unsigned __int16 *)(a5 + 264));
    v123 = (unsigned __int64)v25;
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteUShortToUser(v25, 58);
    }
    else
    {
      *v25 = 58;
    }
    v26 = v25 + 1;
    v123 = (unsigned __int64)v26;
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
  v123 = v27;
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
  v117 = (size_t)v19;
  v29 = v20;
  Source[0] = v20;
  if ( !v129 )
  {
    v117 = (size_t)v19;
    Source[0] = v20;
    if ( (*(_DWORD *)a2[8] & 8) != 0 )
    {
      v130 = 0LL;
      v127 = 0LL;
      v126 = 0LL;
      *(_QWORD *)v132 = 0LL;
      v118 = 0;
      v111 = 0;
      v122 = 0LL;
      NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, a7, 0LL);
      v30 = NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 400, 0LL, 0LL, (LONGLONG *)v132, &v127, &v126, &v122, &v111);
      v28 = v19;
      v117 = (size_t)v19;
      v29 = v20;
      Source[0] = v20;
      if ( v30 )
      {
        v124 = 0;
        v110 = v109 + 24;
        v114 = v110;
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
          v117 = Length + 8;
          v33 = *(_QWORD *)v132 - v126;
          v130 = *(_QWORD *)v132 - v126;
          *((_BYTE *)a2 + 33) = 1;
          v11 = (__int64)(v32 + 2);
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULong64ToUser((_QWORD *)v11, v33);
            v32 = (_DWORD *)v117;
          }
          else
          {
            *(_QWORD *)v11 = v33;
          }
          if ( *((_BYTE *)a2 + 72) )
          {
            RtlWriteULongToUser(v32, 0);
            v32 = (_DWORD *)v117;
          }
          else
          {
            *v32 = 0;
          }
          *((_BYTE *)a2 + 33) = 0;
          v34 = 0;
          v118 = 0;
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
            v37 = v130 + v126;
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
              RtlWriteULong64ToUser(v39, v127);
            }
            else
            {
              *v39 = v127;
            }
            ++v124;
            *((_BYTE *)a2 + 33) = 0;
            if ( v127 != -1 )
            {
              v131 += v126;
              v133 = v131;
            }
            ++v118;
            NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 400, &v122, ++v111, &v130, &v127, &v126);
            v32 = (_DWORD *)v117;
            v34 = v118;
            if ( !NextNtfsMcbEntry )
            {
              v111 = 0;
              v41 = NtfsGetNextNtfsMcbEntry(a5 + 400, &v122, 0xFFFFFFFF, &v130, &v127, &v126);
              v32 = (_DWORD *)v117;
              v34 = v118;
              if ( !v41 )
              {
                v111 = -1;
                *((_BYTE *)a2 + 33) = 1;
                v122 = 16LL * v124;
                v109 = v122 + v110;
                v114 = v109;
                if ( *((_BYTE *)a2 + 72) )
                {
                  RtlWriteULongToUser(v32, v124);
                }
                else
                {
                  *v32 = v124;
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
                v27 = (v122 + 31 + v27) & 0xFFFFFFFFFFFFFFF8uLL;
                v123 = v27;
                v28 = (char *)a2 + 33;
                v117 = (size_t)a2 + 33;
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
    v28 = (_BYTE *)v117;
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
    v70 = *(_DWORD *)(a5 + 256);
    v71 = (int *)(v9 + 36);
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULongToUser(v71, v70);
    }
    else
    {
      *v71 = v70;
    }
    v72 = (_QWORD *)(v9 + 24);
    if ( *((_BYTE *)a2 + 72) )
    {
      RtlWriteULong64ToUser((_QWORD *)(v9 + 24), *(_QWORD *)(a5 + 32));
    }
    else
    {
      *v72 = *(_QWORD *)(a5 + 32);
    }
    v73 = *(_QWORD *)(a5 + 192);
    v74 = *((_BYTE *)a2 + 72);
    if ( a5 == *(_QWORD *)(v73 + 88) )
    {
      v75 = v131 << *(_BYTE *)(v73 + 488);
    }
    else
    {
      if ( v129 )
      {
        v76 = *(unsigned int *)(a4 + 16);
        if ( v74 )
        {
          RtlWriteULong64ToUser((_QWORD *)(v9 + 24), (unsigned int)v76);
        }
        else
        {
          *v72 = v76;
        }
        v77 = (__int64 *)(v9 + 16);
        if ( !*((_BYTE *)a2 + 72) )
        {
          *v77 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
          goto LABEL_215;
        }
        v75 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
        goto LABEL_213;
      }
      v75 = *(_QWORD *)(a5 + 472);
    }
    v77 = (__int64 *)(v9 + 16);
    if ( !v74 )
    {
      *v77 = v75;
LABEL_215:
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser((_DWORD *)(v9 + 8), 0);
      }
      else
      {
        *(_DWORD *)(v9 + 8) = 0;
      }
      v78 = *(_QWORD *)(a5 + 184);
      if ( (*(_DWORD *)(v78 + 4) & 4) != 0 || (v79 = *(_DWORD *)(v78 + 8), v79 < 4) && v79 || v79 - 6 <= 2 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)(v9 + 8));
        }
        else
        {
          ULongFromUser = *(_DWORD *)(v9 + 8);
        }
        v81 = ULongFromUser | 1;
        v82 = (int *)(v9 + 8);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v82, v81);
        }
        else
        {
          *v82 = v81;
        }
      }
      if ( (*(_DWORD *)(a5 + 512) & 2) != 0 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v83 = RtlReadULongFromUser((unsigned int *)(v9 + 8));
        }
        else
        {
          v83 = *(_DWORD *)(v9 + 8);
        }
        v84 = v83 | 2;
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
      if ( v115 == 1 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v86 = RtlReadULongFromUser((unsigned int *)(v9 + 8));
        }
        else
        {
          v86 = *(_DWORD *)(v9 + 8);
        }
        v87 = v86 | 0x10;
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
      v89 = (int *)(v9 + 40);
      *(_DWORD *)(v9 + 40) = 0;
      if ( *(__int16 *)(a5 + 460) < 0 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v90 = RtlReadULongFromUser((unsigned int *)(v9 + 40));
        }
        else
        {
          v90 = *v89;
        }
        v91 = v90 | 0x200;
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser((_DWORD *)(v9 + 40), v91);
        }
        else
        {
          *v89 = v91;
        }
      }
      if ( *(_BYTE *)(a5 + 460) )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v92 = RtlReadULongFromUser((unsigned int *)(v9 + 40));
        }
        else
        {
          v92 = *v89;
        }
        v93 = v92 | 0x800;
        v94 = (int *)(v9 + 40);
        if ( *((_BYTE *)a2 + 72) )
        {
          RtlWriteULongToUser(v94, v93);
        }
        else
        {
          *v94 = v93;
        }
      }
      if ( (*(_WORD *)(a5 + 460) & 0x4000) != 0 )
      {
        if ( *((_BYTE *)a2 + 72) )
        {
          v95 = RtlReadULongFromUser((unsigned int *)(v9 + 40));
        }
        else
        {
          v95 = *(_DWORD *)(v9 + 40);
        }
        v96 = v95 | 0x4000;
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
      if ( *((_BYTE *)a2 + 72) )
      {
        v98 = RtlReadULongFromUser((unsigned int *)(v9 + 8));
      }
      else
      {
        v98 = *(_DWORD *)(v9 + 8);
      }
      v99 = a6 | v98;
      v100 = (int *)(v9 + 8);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v100, v99);
      }
      else
      {
        *v100 = v99;
      }
      v11 = a2[2];
      v101 = *((_BYTE *)a2 + 72);
      if ( v11 )
      {
        v104 = v9 - v11;
        v11 += 4LL;
        if ( !v101 )
        {
          *(_DWORD *)v11 = v104;
          goto LABEL_277;
        }
        v103 = v104;
      }
      else
      {
        v102 = *a2;
        v103 = v9 - *a2;
        if ( !v101 )
        {
          *(_DWORD *)(v102 + 28) = v103;
LABEL_277:
          *((_BYTE *)a2 + 33) = 0;
          a2[2] = v9;
          a2[3] = v9 + v109;
          ++*((_DWORD *)a2 + 10);
          goto LABEL_278;
        }
        v11 = v102 + 28;
      }
      RtlWriteULongToUser((_DWORD *)v11, v103);
      goto LABEL_277;
    }
LABEL_213:
    RtlWriteULong64ToUser(v77, v75);
    goto LABEL_215;
  }
  LODWORD(Length) = 8;
  v11 = (unsigned int)(*(_DWORD *)(v35 + 256) - 128);
  if ( *(_DWORD *)(v35 + 256) == 128 )
  {
    if ( (v44 & 0x2000) != 0 )
    {
      v107 = 24;
      LODWORD(Length) = 24;
      v66 = *((_DWORD *)a2 + 11);
      if ( v66 < 0x18 )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1200317;
          goto LABEL_47;
        }
        goto LABEL_278;
      }
      v109 += 24;
      v114 = v109;
      *((_DWORD *)a2 + 11) = v66 - 24;
      *((_DWORD *)a2 + 12) += 24;
      v115 = 1;
      v120 = 1;
      *v28 = 1;
      if ( *v29 )
      {
        RtlWriteUShortToUser((_WORD *)(v27 + 8), 24);
      }
      else
      {
        *(_WORD *)(v27 + 8) = 24;
      }
      v67 = (_QWORD *)(v27 + 16);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULong64ToUser(v67, *(_QWORD *)(v35 + 40));
      }
      else
      {
        *v67 = *(_QWORD *)(v35 + 40);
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
      LODWORD(v117) = 24;
      NtfsMapAttributeValue(a1, *(_QWORD *)(v35 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
      v119 = 1;
      v59 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
      if ( v59 == STATUS_IO_REPARSE_DATA_INVALID )
      {
        v116 = 1;
      }
      else if ( v59 == STATUS_IO_REPARSE_TAG_INVALID )
      {
        LOWORD(v116) = 2;
      }
      v60 = BufferLength;
      v11 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
      v108 = v11;
      LODWORD(Length) = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
      v61 = *((_DWORD *)a2 + 11);
      if ( v61 < (unsigned int)v11 )
      {
        v8 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1200397;
          goto LABEL_47;
        }
        goto LABEL_278;
      }
      v120 = 1;
      v109 += v11;
      v114 = v109;
      *((_DWORD *)a2 + 11) = v61 - v11;
      *((_DWORD *)a2 + 12) += v11;
      *(_QWORD *)v132 = (v27 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
      *((_BYTE *)a2 + 33) = 1;
      v62 = (volatile void *)((v27 + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlCopyToUser(v62, ReparseBuffer, v60);
      }
      else
      {
        RtlCopyVolatileMemory(v62, ReparseBuffer, v60);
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
        RtlWriteUShortToUser((_WORD *)(v27 + 10), v116);
      }
      else
      {
        *(_WORD *)(v27 + 10) = v116;
      }
      v63 = (ULONG *)(v27 + 12);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v63, BufferLength);
      }
      else
      {
        *v63 = BufferLength;
      }
      v64 = v132[0] - v27;
      v65 = (int *)(v27 + 16);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v65, v64);
      }
      else
      {
        *v65 = v64;
      }
      *((_BYTE *)a2 + 33) = 0;
      v115 = 1;
      v120 = 1;
      v46 = v108;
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
          v109 += 16;
          v114 = v109;
          *((_DWORD *)a2 + 11) = v47 - 16;
          *((_DWORD *)a2 + 12) += 16;
          v115 = 1;
          v120 = 1;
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
      *(_QWORD *)v132 = v45;
      if ( !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(v35 + 264), 1u) )
      {
        v43 = *(_DWORD ***)v132;
        goto LABEL_103;
      }
    }
LABEL_178:
    v46 = v107;
LABEL_179:
    if ( v115 == 1 )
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
      v68 = v27 - v9;
      v69 = (int *)(v9 + 32);
      if ( *((_BYTE *)a2 + 72) )
      {
        RtlWriteULongToUser(v69, v68);
      }
      else
      {
        *v69 = v68;
      }
      *((_BYTE *)a2 + 33) = 0;
      v123 = (v27 + v46 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_190;
  }
  if ( (v44 & 0x8000) == 0 )
  {
    goto LABEL_178;
  }
  v107 = 24;
  LODWORD(Length) = 24;
  if ( *((_DWORD *)a2 + 11) >= 0x18u )
  {
    LODWORD(v117) = 24;
    v106 = 1;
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
           (__int64)v134) )
    {
      v122 = v134[0] + *(unsigned __int16 *)(v134[0] + 20LL);
      IsEnabledDeviceUsageNoInline = Feature_538935608__private_IsEnabledDeviceUsageNoInline();
      v51 = (unsigned __int16 *)v122;
      v52 = (unsigned int *)(v122 + 4);
      if ( !IsEnabledDeviceUsageNoInline
        || (NtfsMapAttributeValue(a1, *(_QWORD *)(v35 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3),
            v119 = 1,
            v51 = (unsigned __int16 *)v122,
            v52 = (unsigned int *)(v122 + 4),
            *(_DWORD *)(v122 + 4) <= BufferLength) )
      {
        v53 = *v52;
        if ( v53 )
        {
          if ( v53 <= (unsigned int)*v51 + 4 )
          {
            v53 = *v51 + 4;
          }
          v116 = v53;
          v11 = ((v53 + 7) & 0xFFFFFFF8) + 24;
          v107 = v11;
          LODWORD(Length) = v11;
          v54 = *((_DWORD *)a2 + 11);
          if ( v54 < (unsigned int)v11 )
          {
            v8 = -1073741789;
            if ( NtfsStatusDebugFlags )
            {
              v18 = 1200523;
              goto LABEL_47;
            }
            goto LABEL_278;
          }
          v109 += v11;
          v114 = v109;
          *((_DWORD *)a2 + 11) = v54 - v11;
          *((_DWORD *)a2 + 12) += v11;
          if ( !(unsigned int)Feature_538935608__private_IsEnabledDeviceUsageNoInline() )
          {
            NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 184), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
            v119 = 1;
          }
          *((_BYTE *)a2 + 33) = 1;
          *(_OWORD *)Source = *(_OWORD *)NtfsQueryEaSimpleScan(
                                           (__int64)v132,
                                           0LL,
                                           (__int64)ReparseBuffer,
                                           v122,
                                           (v27 + 31) & 0xFFFFFFFFFFFFFFF8uLL,
                                           v116,
                                           0,
                                           0);
          v55 = *(__m128i *)Source;
          *((_BYTE *)a2 + 33) = 0;
          v56 = _mm_cvtsi128_si32(v55);
          if ( v56 >= 0 )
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
            v57 = (_DWORD *)(v27 + 12);
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteULongToUser(v57, (int)Source[1]);
            }
            else
            {
              *v57 = Source[1];
            }
            v58 = ((v27 + 31) & 0xFFFFFFF8) - v27;
            if ( *((_BYTE *)a2 + 72) )
            {
              RtlWriteULongToUser((_DWORD *)(v27 + 16), v58);
            }
            else
            {
              *(_DWORD *)(v27 + 16) = v58;
            }
            *((_BYTE *)a2 + 33) = 0;
            v115 = 1;
            v120 = 1;
          }
          else if ( NtfsStatusDebugFlags
                 && ((v56 - 294) & 0xFFFFFFFA) != 0
                 && (unsigned int)v56 < 0xFFFFFFED
                 && v56 != -1073741802
                 && (unsigned int)(v56 + 2147483643) > 1
                 && v56 != -1073741807
                 && v56 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v56, 0x1251B6u);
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
  if ( v106 )
  {
    NtfsCleanupAttributeContext(v11, v134);
  }
  if ( v119 )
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
