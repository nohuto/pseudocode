/*
 * XREFs of KiScheduleThreadToRescheduleContext
 * Callers:
 *     KiEnterLongDpcProcessing
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiEnterDeferredReadyState
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 */

__int64 __fastcall KiScheduleThreadToRescheduleContext(
        unsigned __int8 *a1,
        _KTHREAD *a2,
        __int64 a3,
        char a4,
        struct _SINGLE_LIST_ENTRY *a5)
{
  unsigned __int8 *v5; // r10
  unsigned __int8 *v6; // r13
  __int64 v9; // rcx
  unsigned int v10; // r11d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // rbp
  __int64 v16; // r14
  unsigned int v17; // edx
  unsigned int v18; // r9d
  __int64 v19; // rbp
  __int64 v20; // r11
  _KTHREAD *v21; // rcx
  __int64 v22; // r14
  unsigned __int64 v23; // rax
  __int64 v24; // rdi
  unsigned __int8 v25; // al
  unsigned int v26; // ecx
  unsigned __int8 v27; // r12
  __int64 v28; // r8
  __int64 v29; // r11
  char v30; // cl
  char v31; // al
  bool v32; // al
  __int64 result; // rax
  struct _SINGLE_LIST_ENTRY *v34; // r8
  __int64 v35; // rbp
  __int64 v36; // r11
  _KTHREAD *v37; // rcx
  __int64 v38; // rdi
  unsigned __int64 v39; // rax
  unsigned __int8 v40; // cl
  bool v41; // al
  _KTHREAD *v42; // r14
  unsigned __int8 v43; // cl
  bool v44; // dl
  char v45; // al
  unsigned __int8 v46; // dl
  unsigned __int8 v47; // cl
  unsigned __int8 v48; // cl
  bool v49; // al
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // [rsp+60h] [rbp+18h]

  v54 = a3;
  v5 = a1;
  v6 = 0LL;
  v9 = 0LL;
  v10 = *v5;
  while ( 1 )
  {
    if ( (unsigned int)v9 >= v10 )
    {
      v12 = 33LL;
      v13 = 32LL;
      v14 = 33LL;
      v15 = 16LL;
      v16 = 24LL;
      goto LABEL_6;
    }
    v11 = 5 * v9;
    if ( *(_QWORD *)&v5[40 * v9 + 16] == a3 )
    {
      break;
    }
    v9 = (unsigned int)(v9 + 1);
  }
  v6 = &v5[40 * v9 + 16];
  v13 = (__int64)&v5[40 * v9 + 48];
  v16 = (__int64)&v5[40 * v9 + 40];
  v12 = (__int64)&v5[40 * v9 + 49];
  v15 = (__int64)&v5[8 * v11 + 32];
  v14 = (__int64)&v5[8 * v11 + 49];
LABEL_6:
  v17 = *(&a2->MiscFlags + 1);
  v18 = (v17 >> 1) & 1;
  if ( v18 >= ((*(unsigned __int8 *)v13 >> 1) & 1u) )
  {
    v27 = 0;
    if ( (v17 & 2) != 0 )
    {
      if ( (_BYTE)v10 )
      {
        v35 = 0LL;
        do
        {
          v36 = 5 * v35;
          v37 = *(_KTHREAD **)&v5[40 * v35 + 40];
          v38 = *(_QWORD *)&v5[40 * v35 + 16];
          v39 = (unsigned __int64)&v37[-1].Padding[4] + 7;
          if ( v38 == a3 )
          {
            if ( v39 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v37) )
            {
              if ( (v5[8 * v36 + 49] & 1) != 0 )
              {
                *(_DWORD *)(v51 + 116) |= 2u;
              }
              *(_BYTE *)(v51 + 565) = 1;
              KiInsertDeferredReadyList(a5, v51);
            }
            v40 = v5[8 * v36 + 48];
            *(_QWORD *)&v5[8 * v36 + 32] = a2;
            v5[8 * v36 + 48] = v40 & 0xFE;
            v41 = (*((_DWORD *)&a2->0 + 1) & 2) != 0;
            *(_QWORD *)&v5[8 * v36 + 40] = a2;
            v5[8 * v36 + 48] = v40 & 0xC0 | (2 * v41) & 0xC3 | 4;
            v5[8 * v36 + 49] ^= (v5[8 * v36 + 49] ^ a4) & 1;
            if ( !KiIsPrcbThread(a2) )
            {
              a2->NextProcessor = *(_DWORD *)(v38 + 36);
            }
          }
          else
          {
            v42 = *(_KTHREAD **)(v38 + 36672);
            if ( v39 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v37) )
            {
              if ( (v5[8 * v36 + 49] & 1) != 0 )
              {
                *(_DWORD *)(v52 + 116) |= 2u;
              }
              *(_BYTE *)(v52 + 565) = 1;
              KiInsertDeferredReadyList(a5, v52);
            }
            v43 = v5[8 * v36 + 48];
            *(_QWORD *)&v5[8 * v36 + 32] = a2;
            v5[8 * v36 + 48] = v43 & 0xFE;
            v44 = (*((_DWORD *)&a2->0 + 1) & 2) != 0;
            *(_QWORD *)&v5[8 * v36 + 40] = v42;
            v45 = v43 & 0xFC | (2 * v44) | 4;
            v46 = v43 & 0xC4 | (2 * v44) & 0xC7 | 4;
            v47 = v45 & 0xC7 | 0x20;
            if ( a2 == v42 )
            {
              v47 = v46;
            }
            v5[8 * v36 + 49] &= ~1u;
            v5[8 * v36 + 48] = v47;
            if ( !KiIsPrcbThread(v42) )
            {
              v42->NextProcessor = *(_DWORD *)(v38 + 36);
            }
          }
          v35 = (unsigned int)(v35 + 1);
        }
        while ( (unsigned int)v35 < *v5 );
      }
    }
    else
    {
      v28 = *(_QWORD *)v16;
      v29 = *(_QWORD *)v6;
      if ( (unsigned __int64)(*(_QWORD *)v16 - 1LL) <= 0xFFFFFFFFFFFFFFFCuLL
        && *(_UNKNOWN **)(v28 + 544) != &unk_140FCAF40 )
      {
        if ( (*(_BYTE *)v12 & 1) != 0 )
        {
          *(_DWORD *)(v28 + 116) |= 2u;
        }
        *(_BYTE *)(v28 + 565) = 1;
        KiEnterDeferredReadyState(v28);
        v34 += 27;
        v34->Next = a5->Next;
        a5->Next = v34;
      }
      v30 = *(_BYTE *)v13;
      v31 = *(_BYTE *)v13;
      *(_QWORD *)v15 = a2;
      *(_BYTE *)v13 = v31 & 0xFE;
      v32 = (*((_DWORD *)&a2->0 + 1) & 2) != 0;
      *(_QWORD *)v16 = a2;
      *(_BYTE *)v13 = v30 & 0xC0 | (2 * v32) & 0xC3 | 4;
      *(_BYTE *)v14 ^= (*(_BYTE *)v14 ^ a4) & 1;
      if ( a2->Process != (_KPROCESS *)&unk_140FCAF40 )
      {
        a2->NextProcessor = *(_DWORD *)(v29 + 36);
      }
    }
  }
  else
  {
    if ( (_BYTE)v10 )
    {
      v19 = 0LL;
      do
      {
        v20 = 5 * v19;
        v21 = *(_KTHREAD **)&v5[40 * v19 + 40];
        v22 = *(_QWORD *)&v5[40 * v19 + 16];
        v23 = (unsigned __int64)&v21[-1].Padding[4] + 7;
        if ( v22 == a3 )
        {
          if ( v23 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v21) )
          {
            if ( (v5[8 * v20 + 49] & 1) != 0 )
            {
              *(_DWORD *)(v53 + 116) |= 2u;
            }
            *(_BYTE *)(v53 + 565) = 1;
            KiInsertDeferredReadyList(a5, v53);
          }
          v48 = v5[8 * v20 + 48];
          *(_QWORD *)&v5[8 * v20 + 32] = a2;
          v5[8 * v20 + 48] = v48 & 0xFE;
          v49 = (*((_DWORD *)&a2->0 + 1) & 2) != 0;
          *(_QWORD *)&v5[8 * v20 + 40] = a2;
          v5[8 * v20 + 48] = v48 & 0xC0 | (2 * v49) & 0xC3 | 4;
          v5[8 * v20 + 49] ^= (v5[8 * v20 + 49] ^ a4) & 1;
          if ( !KiIsPrcbThread(a2) )
          {
            a2->NextProcessor = *(_DWORD *)(v22 + 36);
          }
        }
        else
        {
          v24 = *(_QWORD *)(v22 + 24);
          if ( v23 <= 0xFFFFFFFFFFFFFFFCuLL && !KiIsPrcbThread(v21) )
          {
            if ( (v5[8 * v20 + 49] & 1) != 0 )
            {
              *(_DWORD *)(v50 + 116) |= 2u;
            }
            *(_BYTE *)(v50 + 565) = 1;
            KiInsertDeferredReadyList(a5, v50);
            a3 = v54;
          }
          v5[8 * v20 + 48] |= 1u;
          v25 = v5[8 * v20 + 48];
          *(_QWORD *)&v5[8 * v20 + 32] = v24;
          v26 = *(_DWORD *)(v24 + 120);
          v5[8 * v20 + 49] &= ~1u;
          *(_QWORD *)&v5[8 * v20 + 40] = v24;
          v5[8 * v20 + 48] = (v25 ^ (v25 ^ (2 * (v26 >> 1))) & 2) & 0xC3 | 4;
          if ( !v24 || *(_UNKNOWN **)(v24 + 544) != &unk_140FCAF40 )
          {
            *(_DWORD *)(v24 + 536) = *(_DWORD *)(v22 + 36);
          }
        }
        v19 = (unsigned int)(v19 + 1);
      }
      while ( (unsigned int)v19 < *v5 );
    }
    v27 = 1;
  }
  result = v27;
  *((_DWORD *)v5 + 1) = v18;
  return result;
}
