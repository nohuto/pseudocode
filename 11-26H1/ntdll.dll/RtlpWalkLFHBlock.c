/*
 * XREFs of RtlpWalkLFHBlock
 * Callers:
 *     RtlpWalkHeap
 * Callees:
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpGetFirstBlockAddress
 *     RtlpIsLFHZoneAllocation
 *     RtlReleaseSRWLockExclusive
 */

char __fastcall RtlpWalkLFHBlock(__int64 a1, __int64 a2)
{
  _RTL_SRWLOCK *v4; // rbp
  unsigned __int64 *v5; // rbx
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  __int16 v9; // ax
  __int64 v10; // r11
  __int64 v11; // r10
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rax
  __int16 v17; // r11
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  char v23; // cl
  __int64 v24; // rcx
  char result; // al
  unsigned __int64 Value; // r8
  __int64 i; // rdx
  _QWORD *SchedulerSharedDataSlot; // rcx
  _RTL_SRWLOCK *j; // rax
  int v30; // eax
  unsigned __int64 v31; // rax
  unsigned __int8 v32; // dl
  char v33; // r8
  unsigned __int16 v34; // ax
  unsigned __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  unsigned __int64 *v38; // rax
  unsigned __int64 v39; // r14
  char v40; // al
  __int64 v41; // rax
  unsigned __int64 FirstBlockAddress; // r9
  char v43; // al
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  __int16 v46; // r11
  char v47; // cl
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  char v51; // cl
  __int64 v52; // rcx
  int v53; // eax
  unsigned __int16 v54; // ax

  if ( *(_BYTE *)(a1 + 418) != 2 )
  {
    return 0;
  }
  v4 = *(_RTL_SRWLOCK **)(a1 + 408);
  if ( !v4 )
  {
    return 0;
  }
  v5 = *(unsigned __int64 **)a2;
  if ( *(_WORD *)(a2 + 18) )
  {
    _m_prefetchw(v5 - 2);
    if ( *((_BYTE *)v5 - 1) == 5 )
    {
      v6 = (unsigned __int64)&v5[-2 * *((unsigned __int8 *)v5 - 2) - 2];
    }
    else
    {
      v6 = (unsigned __int64)(v5 - 2);
    }
  }
  else
  {
    v6 = (unsigned __int64)v5 - *(unsigned __int8 *)(a2 + 16);
  }
  if ( *(char *)(v6 + 15) < 0 )
  {
    if ( !((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v6 + 8) ^ (v6 >> 4))) )
    {
      v7 = *(_QWORD *)(v6
                     - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v6 + 8) ^ (unsigned int)(v6 >> 4)) >> 12));
      if ( v7 )
      {
        if ( (*(_BYTE *)(v7 + 38) & 3) != 0 )
        {
          v8 = (((16LL * *(unsigned __int16 *)(v7 + 36) + 4096) & 0xFFFFFFFFFFFFF000uLL) + 4096) >> 4;
        }
        else
        {
          LOWORD(v8) = *(_WORD *)(v7 + 36);
        }
        v9 = *(_WORD *)(v7 + 38);
        v10 = *(_QWORD *)(v7 + 8);
        v11 = (unsigned __int16)v8;
        v12 = v6 + 16LL * (unsigned __int16)v8;
        if ( (v9 & 1) != 0 )
        {
          v13 = ((v10 + 4095) & 0xFFFFFFFFFFFFF000uLL)
              + ((16LL * *(unsigned __int16 *)(v7 + 36) + 4096) & 0xFFFFFFFFFFFFF000uLL)
              - 16LL * *(unsigned __int16 *)(v7 + 36)
              - 16;
        }
        else if ( (v9 & 2) != 0 )
        {
          v13 = ((v10 + 4095) & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        else
        {
          v13 = v10
              + ((unsigned __int16)(RtlpLFHKey ^ v10) ^ (unsigned __int64)(unsigned __int16)(*(_WORD *)(**(_QWORD **)v7 + 24LL) ^ *(_DWORD *)(v10 + 24)));
        }
        if ( (*(_BYTE *)(v7 + 38) & 3) != 0 )
        {
          v14 = (((16LL * *(unsigned __int16 *)(v7 + 36) + 4096) & 0xFFFFFFFFFFFFF000uLL) + 4096) >> 4;
        }
        else
        {
          LOWORD(v14) = *(_WORD *)(v7 + 36);
        }
        if ( ((v12 - v13) >> 4) / (unsigned __int16)v14 < *(unsigned __int16 *)(v7 + 40) )
        {
          v15 = *(_BYTE *)(v12 + 15);
          if ( (v15 & 0x3F) == 0 )
          {
            *(_BYTE *)(a2 + 16) = 16;
            *(_QWORD *)a2 = v12 + 16;
            *(_WORD *)(a2 + 18) = 0;
            *(_QWORD *)(a2 + 36) = 16LL;
            v21 = 16LL * *(unsigned __int16 *)(v7 + 36) - 16;
LABEL_37:
            *(_QWORD *)(a2 + 8) = v21;
            *(_BYTE *)(a2 + 17) = *(_BYTE *)(v12 + 14);
            result = 1;
            *(_WORD *)(a2 + 18) |= 0x8000u;
            return result;
          }
          if ( (v15 & 0x40) != 0 )
          {
            v16 = v11 + (*(_BYTE *)(v12 + 15) & 0x3F);
          }
          else if ( v15 == 4 )
          {
            v16 = v11 + *(unsigned __int8 *)(v12 + 14);
          }
          else
          {
            v16 = v11;
          }
          LOBYTE(v17) = 1;
          *(_WORD *)(a2 + 18) = 1;
          v18 = 0LL;
          *(_QWORD *)a2 = v6 + 16 * v16 + 16;
          v19 = *(_BYTE *)(v12 + 15);
          if ( v19 == 5 )
          {
            v34 = *(_WORD *)(a1 + 140) ^ *(_WORD *)(v12 + 12);
            v20 = v34;
            *(_BYTE *)(a2 + 16) = v34;
          }
          else if ( (v19 & 0x40) != 0 )
          {
            v20 = *(unsigned __int16 *)(v6 + 16 * (v11 + (*(_BYTE *)(v12 + 15) & 0x3F)) + 12);
            *(_BYTE *)(a2 + 16) = v20;
          }
          else if ( (v19 & 0x3F) == 0x3F )
          {
            if ( v19 >= 0 )
            {
              if ( *(_DWORD *)(a1 + 124) )
              {
                LODWORD(v22) = *(_DWORD *)(v12 + 8);
                if ( ((unsigned int)v22 & *(_DWORD *)(a1 + 124)) != 0 )
                {
                  LODWORD(v22) = *(_DWORD *)(a1 + 136) ^ v22;
                }
                v17 = *(_WORD *)(a2 + 18);
              }
              else
              {
                LOWORD(v22) = *(_WORD *)(v12 + 8);
              }
            }
            else
            {
              if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(v12 + 8) ^ (v12 >> 4)) )
              {
                v22 = 0LL;
              }
              else
              {
                v22 = *(_QWORD *)(v12
                                - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(v12 + 8) ^ (unsigned int)(v12 >> 4)) >> 12));
              }
              LOWORD(v22) = *(_WORD *)(v22 + 36);
              v17 = *(_WORD *)(a2 + 18);
            }
            v20 = *(_QWORD *)(v6 + 16 * (v11 + (unsigned __int16)v22));
            *(_BYTE *)(a2 + 16) = v20;
            if ( (v17 & 2) != 0 )
            {
LABEL_32:
              v23 = *(_BYTE *)(v12 + 15);
              if ( v23 == 5 )
              {
                v24 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v12 + 12));
              }
              else if ( (v23 & 0x40) != 0 )
              {
                v24 = *(unsigned __int16 *)(v6 + 16 * (v11 + (*(_BYTE *)(v12 + 15) & 0x3F)) + 12);
              }
              else if ( (v23 & 0x3F) == 0x3F )
              {
                if ( v23 >= 0 )
                {
                  if ( *(_DWORD *)(a1 + 124) )
                  {
                    v30 = *(_DWORD *)(v12 + 8);
                    if ( (v30 & *(_DWORD *)(a1 + 124)) != 0 )
                    {
                      v24 = *(_QWORD *)(v6 + 16 * (v11 + (unsigned __int16)(*(_WORD *)(a1 + 136) ^ v30)));
                      goto LABEL_36;
                    }
                  }
                  else
                  {
                    LOWORD(v30) = *(_WORD *)(v12 + 8);
                  }
                }
                else
                {
                  if ( !((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(*(_WORD *)(v12 + 8) ^ a1 ^ (v12 >> 4))) )
                  {
                    v18 = *(_QWORD *)(v12
                                    - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ *(_DWORD *)(v12 + 8) ^ (unsigned int)a1 ^ (unsigned int)(v12 >> 4)) >> 12));
                  }
                  LOWORD(v30) = *(_WORD *)(v18 + 36);
                }
                v24 = *(_QWORD *)(v6 + 16 * (v11 + (unsigned __int16)v30));
              }
              else
              {
                v24 = *(_BYTE *)(v12 + 15) & 0x3F;
              }
LABEL_36:
              v21 = 16LL * *(unsigned __int16 *)(v7 + 36) - v24;
              goto LABEL_37;
            }
          }
          else
          {
            v20 = *(_BYTE *)(v12 + 15) & 0x3F;
            *(_BYTE *)(a2 + 16) = v20;
          }
          *(_QWORD *)(a2 + 36) = v20;
          goto LABEL_32;
        }
        *(_QWORD *)a2 = *(_QWORD *)(v7 + 8);
        *(_WORD *)(a2 + 18) = 8193;
      }
    }
    return 0;
  }
  Value = v4[3].Value;
  i = *(unsigned __int8 *)(v6 + 10);
  if ( (((unsigned __int8)i ^ (unsigned __int8)((*(_DWORD *)(Value + 124) >> 20) & *(_BYTE *)(Value + 138))) & 1) != 0 )
  {
    if ( *(_DWORD *)(Value + 124) )
    {
      v37 = *(_DWORD *)(v6 + 8);
      if ( (v37 & *(_DWORD *)(Value + 124)) != 0 )
      {
        v37 ^= *(_DWORD *)(Value + 136);
      }
    }
    else
    {
      LOWORD(v37) = *(_WORD *)(v6 + 8);
    }
    if ( (unsigned __int16)v37 > 4u )
    {
      v38 = *(unsigned __int64 **)a2;
      if ( *(_DWORD *)(*(_QWORD *)a2 + 20LL) == -253701952 )
      {
        v39 = *v38;
        if ( RtlpIsLFHZoneAllocation(v4, *v38) )
        {
          v40 = *(_BYTE *)(v6 + 15);
          if ( (v40 & 0x40) != 0 )
          {
            v41 = v6 + 16LL * (*(_BYTE *)(v6 + 15) & 0x3F);
          }
          else
          {
            v41 = v40 == 4 ? v6 + 16LL * *(unsigned __int8 *)(v6 + 14) : v6;
          }
          i = *(_QWORD *)(v39 + 8);
          if ( i == v41 + 16 )
          {
            FirstBlockAddress = RtlpGetFirstBlockAddress((unsigned __int16 *)v39, i);
            v43 = *(_BYTE *)(FirstBlockAddress + 15);
            if ( (v43 & 0x40) != 0 )
            {
              v44 = FirstBlockAddress + 16LL * (*(_BYTE *)(FirstBlockAddress + 15) & 0x3F);
            }
            else if ( v43 == 4 )
            {
              v44 = FirstBlockAddress + 16LL * *(unsigned __int8 *)(FirstBlockAddress + 14);
            }
            else
            {
              v44 = FirstBlockAddress;
            }
            v45 = 0LL;
            *(_QWORD *)a2 = v44 + 16;
            if ( (*(_BYTE *)(FirstBlockAddress + 15) & 0x3F) == 0 )
            {
              *(_WORD *)(a2 + 18) = 0;
              *(_BYTE *)(a2 + 16) = 16;
              *(_QWORD *)(a2 + 36) = 16LL;
              v49 = 16LL * *(unsigned __int16 *)(v39 + 36) - 16;
LABEL_117:
              *(_QWORD *)(a2 + 8) = v49;
              *(_BYTE *)(a2 + 17) = *(_BYTE *)(FirstBlockAddress + 14);
              result = 1;
              *(_WORD *)(a2 + 18) |= 0x8000u;
              return result;
            }
            LOBYTE(v46) = 1;
            *(_WORD *)(a2 + 18) = 1;
            v47 = *(_BYTE *)(FirstBlockAddress + 15);
            if ( v47 == 5 )
            {
              v54 = *(_WORD *)(a1 + 140) ^ *(_WORD *)(FirstBlockAddress + 12);
              v48 = v54;
              *(_BYTE *)(a2 + 16) = v54;
            }
            else if ( (v47 & 0x40) != 0 )
            {
              v48 = *(unsigned __int16 *)(FirstBlockAddress + 16LL * (*(_BYTE *)(FirstBlockAddress + 15) & 0x3F) + 12);
              *(_BYTE *)(a2 + 16) = v48;
            }
            else if ( (v47 & 0x3F) == 0x3F )
            {
              if ( v47 >= 0 )
              {
                if ( *(_DWORD *)(a1 + 124) )
                {
                  LODWORD(v50) = *(_DWORD *)(FirstBlockAddress + 8);
                  if ( ((unsigned int)v50 & *(_DWORD *)(a1 + 124)) != 0 )
                  {
                    LODWORD(v50) = *(_DWORD *)(a1 + 136) ^ v50;
                  }
                  v46 = *(_WORD *)(a2 + 18);
                }
                else
                {
                  LOWORD(v50) = *(_WORD *)(FirstBlockAddress + 8);
                }
              }
              else
              {
                if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(FirstBlockAddress + 8) ^ (FirstBlockAddress >> 4)) )
                {
                  v50 = 0LL;
                }
                else
                {
                  v50 = *(_QWORD *)(FirstBlockAddress
                                  - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(FirstBlockAddress + 8) ^ (unsigned int)(FirstBlockAddress >> 4)) >> 12));
                }
                LOWORD(v50) = *(_WORD *)(v50 + 36);
                v46 = *(_WORD *)(a2 + 18);
              }
              v48 = *(_QWORD *)(FirstBlockAddress + 16LL * (unsigned __int16)v50);
              *(_BYTE *)(a2 + 16) = v48;
              if ( (v46 & 2) != 0 )
              {
LABEL_112:
                v51 = *(_BYTE *)(FirstBlockAddress + 15);
                if ( v51 == 5 )
                {
                  v52 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(FirstBlockAddress + 12));
                }
                else if ( (v51 & 0x40) != 0 )
                {
                  v52 = *(unsigned __int16 *)(FirstBlockAddress + 16LL * (*(_BYTE *)(FirstBlockAddress + 15) & 0x3F) + 12);
                }
                else if ( (v51 & 0x3F) == 0x3F )
                {
                  if ( v51 >= 0 )
                  {
                    if ( *(_DWORD *)(a1 + 124) )
                    {
                      v53 = *(_DWORD *)(FirstBlockAddress + 8);
                      if ( (v53 & *(_DWORD *)(a1 + 124)) != 0 )
                      {
                        v52 = *(_QWORD *)(FirstBlockAddress + 16LL * (unsigned __int16)(*(_WORD *)(a1 + 136) ^ v53));
                        goto LABEL_116;
                      }
                    }
                    else
                    {
                      LOWORD(v53) = *(_WORD *)(FirstBlockAddress + 8);
                    }
                  }
                  else
                  {
                    if ( !((unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *(_WORD *)(FirstBlockAddress + 8) ^ (FirstBlockAddress >> 4))) )
                    {
                      v45 = *(_QWORD *)(FirstBlockAddress
                                      - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *(_DWORD *)(FirstBlockAddress + 8) ^ (unsigned int)(FirstBlockAddress >> 4)) >> 12));
                    }
                    LOWORD(v53) = *(_WORD *)(v45 + 36);
                  }
                  v52 = *(_QWORD *)(FirstBlockAddress + 16LL * (unsigned __int16)v53);
                }
                else
                {
                  v52 = *(_BYTE *)(FirstBlockAddress + 15) & 0x3F;
                }
LABEL_116:
                v49 = 16LL * *(unsigned __int16 *)(v39 + 36) - v52;
                goto LABEL_117;
              }
            }
            else
            {
              v48 = *(_BYTE *)(FirstBlockAddress + 15) & 0x3F;
              *(_BYTE *)(a2 + 16) = v48;
            }
            *(_QWORD *)(a2 + 36) = v48;
            goto LABEL_112;
          }
        }
      }
    }
  }
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !SchedulerSharedDataSlot[(unsigned int)i] )
      {
        SchedulerSharedDataSlot[(unsigned int)i] = v4;
        break;
      }
    }
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)v4, i);
  }
  for ( j = (_RTL_SRWLOCK *)v4[1].Value; j != &v4[1]; j = (_RTL_SRWLOCK *)j->Value )
  {
    if ( v6 >= (unsigned __int64)j && v6 < (unsigned __int64)&j[126] )
    {
      RtlReleaseSRWLockExclusive(v4);
      goto LABEL_71;
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  if ( v4 != *(_RTL_SRWLOCK **)a2 )
  {
    v31 = v4[3].Value;
    v32 = *(_BYTE *)(v6 + 10);
    v33 = *(_BYTE *)(v31 + 138);
    if ( ((v32 ^ (unsigned __int8)(v33 & (*(_DWORD *)(v31 + 124) >> 20))) & 1) == 0
      || ((v32 ^ (unsigned __int8)(v33 & (*(_DWORD *)(v31 + 124) >> 17))) & 8) == 0 )
    {
      return 0;
    }
  }
LABEL_71:
  *(_WORD *)(a2 + 18) = 8193;
  *(_BYTE *)(a2 + 16) = 16;
  *(_QWORD *)(a2 + 36) = 16LL;
  v35 = v4[3].Value;
  if ( *(_DWORD *)(v35 + 124) )
  {
    v36 = *(_DWORD *)(v6 + 8);
    if ( (v36 & *(_DWORD *)(v35 + 124)) != 0 )
    {
      v36 ^= *(_DWORD *)(v35 + 136);
    }
  }
  else
  {
    LOWORD(v36) = *(_WORD *)(v6 + 8);
  }
  *(_QWORD *)(a2 + 8) = 16LL * (unsigned __int16)v36 - 16;
  *(_BYTE *)(a2 + 17) = *(_BYTE *)(v6 + 14);
  return 1;
}
