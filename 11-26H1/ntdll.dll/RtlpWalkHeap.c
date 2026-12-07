/*
 * XREFs of RtlpWalkHeap
 * Callers:
 *     RtlpHpTagDestroyHeap
 *     RtlpWalkHeapInternal
 *     RtlWalkHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlDebugWalkHeap
 *     RtlpLogHeapWalkEvent
 *     RtlpSetHeapWalkEntryOverheadBytes
 *     RtlpWalkLFHBlock
 *     RtlpWalkLowFragHeapSegment
 */

__int64 __fastcall RtlpWalkHeap(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // rcx
  unsigned int v7; // ebp
  __int16 v8; // r15
  __int16 v9; // ax
  _WORD *v10; // r14
  _DWORD *SharedData; // rcx
  _BYTE *v12; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // r9
  int v16; // eax
  unsigned __int16 v17; // r8
  __int64 v18; // rax
  unsigned __int64 v19; // rdx
  char v20; // cl
  unsigned __int8 v21; // al
  int v22; // ecx
  unsigned __int16 v23; // ax
  unsigned __int64 v24; // rsi
  char v25; // al
  unsigned __int64 v26; // rax
  char v27; // al
  unsigned __int64 v28; // rax
  char v29; // al
  int v30; // r8d
  int v31; // edx
  char v32; // cl
  __int64 v33; // rcx
  char v34; // cl
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // eax
  int v38; // edx
  unsigned int v39; // ecx
  __int16 v40; // ax
  unsigned int v41; // eax
  unsigned int v42; // eax
  int v43; // eax
  __int64 v44; // rax
  unsigned __int16 v45; // ax
  _QWORD *v46; // r8
  _QWORD *v47; // rax
  _QWORD *v48; // rdx
  __int64 v49; // rdx
  _QWORD *v50; // rdx
  _QWORD *v51; // rdx
  int v52; // ecx
  unsigned __int16 v53; // ax
  int v54; // eax
  __int64 v55; // rsi
  int v56; // eax
  __int64 v57; // rax
  _QWORD *v58; // rdx
  __int16 *v59; // rcx
  __int16 v60; // ax
  int v61; // eax
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rsi
  unsigned int v65; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    return ((__int64 (*)(void))xmmword_1801C25C8)();
  }
  if ( (*(_DWORD *)(a1 + 112) & 0x10000000) == 0
    && (*(_DWORD *)(a1 + 112) & 0x61000000) != 0
    && !RtlDebugWalkHeap((_DWORD *)a1) )
  {
    v7 = -1073741811;
    goto LABEL_10;
  }
  v6 = *(_QWORD **)a2;
  v7 = 0;
  LOBYTE(v8) = 1;
  v65 = 0;
  if ( !v6 )
  {
    v49 = a1;
    goto LABEL_135;
  }
  v9 = *(_WORD *)(a2 + 18);
  v10 = (_WORD *)(a2 + 18);
  if ( (v9 & 0x1002) != 0 )
  {
    if ( (v9 & 2) == 0 || *(_BYTE *)(a1 + 418) != 2 || v6 != *(_QWORD **)(a1 + 408) )
    {
      if ( a3 && (v9 & 2) != 0 )
      {
        v24 = v6[8];
        goto LABEL_37;
      }
      v46 = (_QWORD *)(a1 + 288);
      if ( (v9 & 0x1000) == 0 )
      {
        v50 = v6;
        goto LABEL_129;
      }
      v47 = (_QWORD *)*v46;
      v48 = v6 - 6;
      while ( 1 )
      {
        if ( v47 == v46 )
        {
          v50 = 0LL;
          goto LABEL_129;
        }
        if ( v47[3] <= (unsigned __int64)v48 && (unsigned __int64)v48 <= v47[6] )
        {
          break;
        }
        v47 = (_QWORD *)*v47;
      }
      v50 = v47 - 3;
LABEL_129:
      if ( a3 )
      {
        v24 = (unsigned __int64)v6 + *(_QWORD *)(a2 + 8);
        if ( v24 < v50[9] )
        {
          goto LABEL_37;
        }
      }
      v51 = (_QWORD *)v50[3];
      if ( v51 != v46 )
      {
        goto LABEL_148;
      }
      if ( *(_BYTE *)(a1 + 418) == 2 )
      {
        v49 = *(_QWORD *)(a1 + 408);
        goto LABEL_135;
      }
    }
    v49 = 0LL;
    goto LABEL_135;
  }
  while ( 1 )
  {
    if ( *(_BYTE *)(a1 + 418) == 2 && *(_QWORD *)(a1 + 408) && RtlpWalkLFHBlock(a1, a2) && (*v10 & 0x2000) == 0 )
    {
      goto LABEL_10;
    }
    v14 = *(_QWORD **)a2;
    if ( (*(_BYTE *)v10 & 1) != 0 )
    {
      break;
    }
    v15 = (__int64)(v14 - 4);
    if ( *(_DWORD *)(a1 + 124) )
    {
      v16 = *((_DWORD *)v14 - 6);
      if ( (v16 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v17 = v16 ^ *(_WORD *)(a1 + 136);
      }
      else
      {
        v17 = *((_DWORD *)v14 - 6);
      }
    }
    else
    {
      v17 = *((_WORD *)v14 - 12);
    }
    v18 = *((unsigned __int8 *)v14 - 18);
    if ( (_BYTE)v18 )
    {
      v19 = (v15 & 0xFFFFFFFFFFFF0000uLL) - (v18 << 16) + 0x10000;
    }
    else
    {
      v19 = a1;
    }
    if ( !v19 )
    {
      goto LABEL_21;
    }
    if ( *((_BYTE *)v14 - 17) == 3 )
    {
      goto LABEL_173;
    }
    v24 = (unsigned __int64)&v14[2 * v17 - 4];
LABEL_37:
    if ( !v24 )
    {
      goto LABEL_10;
    }
    v25 = *(_BYTE *)(v24 + 15);
    if ( (v25 & 0x40) != 0 )
    {
      v26 = v24 + 16LL * (*(_BYTE *)(v24 + 15) & 0x3F);
    }
    else if ( v25 == 4 )
    {
      v26 = v24 + 16LL * *(unsigned __int8 *)(v24 + 14);
    }
    else
    {
      v26 = v24;
    }
    *v10 = 1;
    *(_QWORD *)a2 = v26 + 16;
    if ( *(_BYTE *)(a1 + 418) == 2 && *(_QWORD *)(a1 + 408) && RtlpWalkLFHBlock(a1, a2) )
    {
      if ( (*v10 & 0x2000) == 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      if ( ((*(_BYTE *)(v24 + 10) ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
      {
        *(_QWORD *)a2 = v24 + 32;
        if ( *(_DWORD *)(a1 + 124) )
        {
          v43 = *(_DWORD *)(v24 + 8);
          if ( (v43 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v43 ^= *(_DWORD *)(a1 + 136);
          }
        }
        else
        {
          LOWORD(v43) = *(_WORD *)(v24 + 8);
        }
        *(_QWORD *)(a2 + 8) = 16LL * (unsigned __int16)v43 - 32;
        *(_BYTE *)(a2 + 17) = *(_BYTE *)(v24 + 14);
        *v10 = 0;
        *(_BYTE *)(a2 + 16) = 32;
        *(_QWORD *)(a2 + 36) = 32LL;
        goto LABEL_10;
      }
      v27 = *(_BYTE *)(v24 + 15);
      if ( (v27 & 0x40) != 0 )
      {
        v28 = v24 + 16LL * (*(_BYTE *)(v24 + 15) & 0x3F);
      }
      else if ( v27 == 4 )
      {
        v28 = v24 + 16LL * *(unsigned __int8 *)(v24 + 14);
      }
      else
      {
        v28 = v24;
      }
      *(_QWORD *)a2 = v28 + 16;
      v29 = *(_BYTE *)(v24 + 15);
      if ( v29 == 4 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          v61 = *(_DWORD *)(v24 + 8);
          if ( (v61 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v61 ^= *(_DWORD *)(a1 + 136);
          }
        }
        else
        {
          LOWORD(v61) = *(_WORD *)(v24 + 8);
        }
        v62 = *(_QWORD *)(v24 - 16) - (unsigned __int16)v61;
        *(_BYTE *)(a2 + 17) = 64;
        *(_QWORD *)(a2 + 8) = v62;
        *v10 = 16385;
        if ( *(_DWORD *)(a1 + 124) )
        {
          v63 = *(_DWORD *)(v24 + 8);
          if ( (v63 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v63 ^= *(_DWORD *)(a1 + 136);
          }
        }
        else
        {
          LOWORD(v63) = *(_WORD *)(v24 + 8);
        }
        RtlpSetHeapWalkEntryOverheadBytes(a2, (unsigned __int16)v63);
        goto LABEL_70;
      }
      if ( v29 == 3 )
      {
        *(_QWORD *)a2 = *(_QWORD *)(v24 + 48);
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(v24 + 56);
        *(_WORD *)(a2 + 16) = 0;
        *v10 = 4096;
        *(_QWORD *)(a2 + 36) = 0LL;
        goto LABEL_70;
      }
      if ( v29 != 1 )
      {
        v30 = *(_DWORD *)(a1 + 124);
        if ( v30 )
        {
          v31 = *(_DWORD *)(v24 + 8);
          v30 = *(_DWORD *)(a1 + 124);
          if ( (v30 & v31) != 0 )
          {
            v31 ^= *(_DWORD *)(a1 + 136);
          }
        }
        else
        {
          LOWORD(v31) = *(_WORD *)(v24 + 8);
        }
        v32 = *(_BYTE *)(v24 + 15);
        if ( v32 == 5 )
        {
          v33 = (unsigned __int16)(*(_WORD *)(v24 + 12) ^ *(_WORD *)(a1 + 140));
        }
        else if ( (v32 & 0x40) != 0 )
        {
          v33 = *(unsigned __int16 *)(v24 + 16LL * (*(_BYTE *)(v24 + 15) & 0x3F) + 12);
        }
        else if ( (v32 & 0x3F) == 0x3F )
        {
          if ( v32 >= 0 )
          {
            if ( v30 )
            {
              LODWORD(v44) = *(_DWORD *)(v24 + 8);
              if ( ((unsigned int)v44 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                v33 = *(_QWORD *)(v24 + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 136) ^ v44));
                goto LABEL_58;
              }
            }
            else
            {
              LOWORD(v44) = *(_WORD *)(v24 + 8);
            }
          }
          else
          {
            if ( *(_WORD *)(v24 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (v24 >> 4)) )
            {
              v44 = 0LL;
            }
            else
            {
              v44 = *(_QWORD *)(v24
                              - ((unsigned __int64)(*(_DWORD *)(v24 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ (unsigned int)(v24 >> 4)) >> 12));
            }
            LOWORD(v44) = *(_WORD *)(v44 + 36);
          }
          v33 = *(_QWORD *)(v24 + 16LL * (unsigned __int16)v44);
        }
        else
        {
          v33 = *(_BYTE *)(v24 + 15) & 0x3F;
        }
LABEL_58:
        *(_QWORD *)(a2 + 8) = 16LL * (unsigned __int16)v31 - v33;
        *(_BYTE *)(a2 + 17) = *(_BYTE *)(v24 + 14);
        *v10 = 1;
        v34 = *(_BYTE *)(v24 + 15);
        if ( v34 == 5 )
        {
          v45 = *(_WORD *)(v24 + 12) ^ *(_WORD *)(a1 + 140);
          v35 = v45;
          *(_BYTE *)(a2 + 16) = v45;
        }
        else if ( (v34 & 0x40) != 0 )
        {
          v35 = *(unsigned __int16 *)(v24 + 16LL * (*(_BYTE *)(v24 + 15) & 0x3F) + 12);
          *(_BYTE *)(a2 + 16) = v35;
        }
        else if ( (v34 & 0x3F) == 0x3F )
        {
          if ( v34 >= 0 )
          {
            if ( *(_DWORD *)(a1 + 124) )
            {
              LODWORD(v36) = *(_DWORD *)(v24 + 8);
              if ( ((unsigned int)v36 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                LODWORD(v36) = *(_DWORD *)(a1 + 136) ^ v36;
              }
              v8 = *v10;
            }
            else
            {
              LOWORD(v36) = *(_WORD *)(v24 + 8);
            }
          }
          else
          {
            if ( *(_WORD *)(v24 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ a1 ^ (v24 >> 4)) )
            {
              v36 = 0LL;
            }
            else
            {
              v36 = *(_QWORD *)(v24
                              - ((unsigned __int64)(*(_DWORD *)(v24 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ (unsigned int)(v24 >> 4)) >> 12));
            }
            LOWORD(v36) = *(_WORD *)(v36 + 36);
            v8 = *v10;
          }
          v35 = *(_QWORD *)(v24 + 16LL * (unsigned __int16)v36);
          *(_BYTE *)(a2 + 16) = v35;
          if ( (v8 & 2) != 0 )
          {
            goto LABEL_70;
          }
        }
        else
        {
          v35 = *(_BYTE *)(v24 + 15) & 0x3F;
          *(_BYTE *)(a2 + 16) = v35;
        }
        *(_QWORD *)(a2 + 36) = v35;
LABEL_70:
        if ( *(_DWORD *)(a1 + 124) )
        {
          v37 = *(_DWORD *)(v24 + 8);
          v38 = *(_DWORD *)(a1 + 124);
          v39 = HIWORD(v37);
          if ( (v37 & v38) != 0 )
          {
            LOBYTE(v39) = (*(_DWORD *)(a1 + 136) ^ v37) >> 16;
          }
        }
        else
        {
          LOBYTE(v39) = *(_BYTE *)(v24 + 10);
          v38 = 0;
        }
        if ( (v39 & 2) != 0 )
        {
          if ( *(_BYTE *)(v24 + 15) == 4 )
          {
            v58 = (_QWORD *)(v24 - 24);
            v59 = (__int16 *)(v24 - 30);
          }
          else
          {
            if ( v38 )
            {
              v56 = *(_DWORD *)(v24 + 8);
              if ( (v56 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                v56 ^= *(_DWORD *)(a1 + 136);
              }
            }
            else
            {
              LOWORD(v56) = *(_WORD *)(v24 + 8);
            }
            v57 = 16LL * (unsigned __int16)v56;
            v58 = (_QWORD *)(v24 + v57 - 8);
            v59 = (__int16 *)(v24 + v57 - 14);
          }
          *(_QWORD *)(a2 + 24) = *v58;
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
          {
            v60 = *v59;
          }
          else
          {
            v60 = 0;
          }
          *(_WORD *)(a2 + 32) = v60;
          *v10 |= 0x10u;
        }
        else
        {
          if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
          {
            v40 = *(unsigned __int8 *)(v24 + 11);
          }
          else
          {
            v40 = 0;
          }
          *(_WORD *)(a2 + 32) = v40;
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          v41 = *(_DWORD *)(v24 + 8);
          if ( (v41 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v41 ^= *(_DWORD *)(a1 + 136);
          }
          v42 = HIWORD(v41);
        }
        else
        {
          LOBYTE(v42) = *(_BYTE *)(v24 + 10);
        }
        *v10 |= v42 & 0xE0;
        goto LABEL_10;
      }
      *v10 = 1;
    }
  }
  v15 = (__int64)(v14 - 2);
  _m_prefetchw(v14 - 2);
  if ( *((_BYTE *)v14 - 1) == 5 )
  {
    v15 -= 16LL * *((unsigned __int8 *)v14 - 2);
  }
  v20 = *(_BYTE *)(v15 + 15);
  if ( v20 == 4 )
  {
    v64 = *(_QWORD *)(v15 - 48);
    if ( v64 == a1 + 272 )
    {
LABEL_187:
      v7 = -2147483622;
      goto LABEL_10;
    }
    v24 = v64 + 48;
    goto LABEL_37;
  }
  v21 = *(_BYTE *)(v15 + 14);
  if ( v21 )
  {
    v19 = (v15 & 0xFFFFFFFFFFFF0000uLL) - ((unsigned __int64)v21 << 16) + 0x10000;
  }
  else
  {
    v19 = a1;
  }
  if ( !v19 )
  {
LABEL_21:
    v7 = -1073741503;
    goto LABEL_10;
  }
  if ( v20 != 3 )
  {
    if ( *(_DWORD *)(a1 + 124) )
    {
      v22 = *(_DWORD *)(v15 + 8);
      if ( (v22 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v23 = v22 ^ *(_WORD *)(a1 + 136);
      }
      else
      {
        v23 = *(_DWORD *)(v15 + 8);
      }
    }
    else
    {
      v23 = *(_WORD *)(v15 + 8);
    }
    v24 = v15 + 16LL * v23;
    goto LABEL_37;
  }
LABEL_173:
  if ( (unsigned __int64)(*(_QWORD *)(v15 + 56) + v15 + 64) < *(_QWORD *)(v19 + 72) )
  {
    *(_QWORD *)a2 = *(_QWORD *)(v15 + 48);
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(v15 + 56);
    *(_WORD *)(a2 + 16) = 0;
    *v10 = 4096;
    *(_QWORD *)(a2 + 36) = 0LL;
    goto LABEL_10;
  }
  v51 = *(_QWORD **)(v19 + 24);
  if ( v51 == (_QWORD *)(a1 + 288) )
  {
LABEL_144:
    v55 = *(_QWORD *)(a1 + 272);
    if ( v55 == a1 + 272 )
    {
      goto LABEL_187;
    }
    v24 = v55 + 48;
    v10 = (_WORD *)(a2 + 18);
    goto LABEL_37;
  }
LABEL_148:
  v49 = (__int64)(v51 - 3);
LABEL_135:
  if ( !v49 )
  {
    goto LABEL_144;
  }
  if ( *(_BYTE *)(a1 + 418) == 2 && v49 == *(_QWORD *)(a1 + 408) )
  {
    RtlpWalkLowFragHeapSegment(a1, a2, &v65);
    v7 = v65;
  }
  else
  {
    *(_QWORD *)a2 = v49;
    if ( *(_DWORD *)(a1 + 124) )
    {
      v52 = *(_DWORD *)(v49 + 8);
      if ( (v52 & *(_DWORD *)(a1 + 124)) != 0 )
      {
        v53 = v52 ^ *(_WORD *)(a1 + 136);
      }
      else
      {
        v53 = *(_DWORD *)(v49 + 8);
      }
    }
    else
    {
      v53 = *(_WORD *)(v49 + 8);
    }
    *(_QWORD *)(a2 + 8) = 16LL * v53;
    *(_DWORD *)(a2 + 16) = 0x20000;
    *(_DWORD *)(a2 + 24) = (*(_DWORD *)(v49 + 56) - *(_DWORD *)(v49 + 80)) << 12;
    v54 = *(_DWORD *)(v49 + 80) << 12;
    *(_DWORD *)(a2 + 28) = v54;
    if ( (*(_BYTE *)(v49 + 20) & 2) != 0 )
    {
      *(_DWORD *)(a2 + 28) = v54 + 4096;
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v49 + 64) + 16LL * !(*(_BYTE *)(*(_QWORD *)(v49 + 64) + 10LL) & 1) + 16;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v49 + 72);
  }
LABEL_10:
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v12 && (NtCurrentPeb()->TracingFlags & 1) != 0 && v7 != -2147483622 )
  {
    RtlpLogHeapWalkEvent(a1);
  }
  return v7;
}
