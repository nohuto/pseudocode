/*
 * XREFs of KiStartReadyQueueEnumeratorForRescheduleContext
 * Callers:
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     <none>
 */

__int64 __fastcall KiStartReadyQueueEnumeratorForRescheduleContext(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r11
  __int64 result; // rax
  int v6; // r15d
  unsigned __int8 *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned __int8 v13; // r10
  int v14; // esi
  int v15; // ebp
  int v16; // edi
  int v17; // r8d
  __int64 v18; // rdx
  __int64 v19; // r11
  __int64 v20; // r10
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r10
  char v24; // cl
  char v25; // r10
  int v26; // r12d
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r10d
  __int64 v30; // r8
  __int64 v31; // rdx

  v2 = *a2;
  v3 = 0LL;
  result = a1;
  if ( !(_BYTE)v2 )
  {
    goto LABEL_22;
  }
  v6 = 1;
  do
  {
    v7 = &a2[40 * v3];
    v8 = 6 * v3;
    v9 = *((_QWORD *)v7 + 4);
    v10 = *((_QWORD *)v7 + 2);
    v11 = *(_QWORD *)(v9 + 104);
    if ( !v11 )
    {
LABEL_4:
      v12 = 0LL;
      goto LABEL_6;
    }
    v12 = *(unsigned int *)(v10 + 216) + v11;
    if ( v12 )
    {
      if ( *(char *)(v9 + 195) >= 16
        || (*(_DWORD *)(v9 + 120) & 0x200) != 0
        || (v7[48] & 4) != 0 && (*(_DWORD *)(v9 + 484) || *(_BYTE *)(v9 + 390) == 1) )
      {
        goto LABEL_4;
      }
      v27 = v12;
      while ( (*(_BYTE *)(v27 + 128) & 2) == 0 )
      {
        v27 = *(_QWORD *)(v27 + 440);
        if ( !v27 )
        {
          v28 = v12;
          do
          {
            v29 = *(_DWORD *)(v28 + 140);
            if ( v29 )
            {
              break;
            }
            v28 = *(_QWORD *)(v28 + 440);
          }
          while ( v28 );
          if ( !v29 )
          {
            goto LABEL_4;
          }
          break;
        }
      }
    }
LABEL_6:
    v13 = v7[48];
    if ( (v13 & 1) != 0 )
    {
      v14 = -1;
      v15 = -1;
      v16 = -1;
    }
    else
    {
      v24 = *(_BYTE *)(v9 + 195);
      if ( v24 == 63 )
      {
        v14 = 0;
        v15 = 0;
        v16 = 0;
      }
      else if ( (v13 & 0x10) != 0 )
      {
        v15 = -1;
        v16 = -1;
        v14 = -(v24 != 0) - 1;
      }
      else
      {
        v25 = v13 & 8;
        v26 = -(1 << v24);
        if ( v12 )
        {
          v14 = -1;
          v15 = *(_DWORD *)(*(_QWORD *)(v12 + 448) + 140LL);
          if ( v25 )
          {
            v16 = -(1 << v24);
          }
          else
          {
            v16 = v26 & ~(1 << v24);
          }
        }
        else
        {
          v14 = -(1 << v24);
          if ( !v25 )
          {
            v14 = v26 & ~(1 << v24);
          }
          v15 = 0;
          v16 = 0;
        }
      }
    }
    *(_QWORD *)(result + 48 * v3 + 48) = v10;
    v3 = (unsigned int)(v3 + 1);
    *(_QWORD *)(result + 8 * v8 + 56) = *((_QWORD *)v7 + 3);
    *(_DWORD *)(result + 8 * v8 + 88) = v14;
    *(_QWORD *)(result + 8 * v8 + 72) = v12;
    *(_DWORD *)(result + 8 * v8 + 80) = v15;
    *(_DWORD *)(result + 8 * v8 + 84) = v16;
  }
  while ( (unsigned int)v3 < v2 );
  LOBYTE(v17) = 0;
  v18 = 0LL;
  do
  {
    if ( ((unsigned __int8)v17 & (unsigned __int8)v6) == 0 )
    {
      v19 = *(_QWORD *)(result + 48 * v18 + 56);
      if ( v19 )
      {
        v20 = result + 48 * v18;
        v21 = (unsigned int)(v18 + 1);
        for ( *(_DWORD *)(v20 + 92) = *(_DWORD *)(v20 + 88); (unsigned int)v21 < v2; v21 = (unsigned int)(v21 + 1) )
        {
          if ( *(_QWORD *)(result + 48 * v21 + 56) == v19 )
          {
            *(_DWORD *)(v20 + 92) |= *(_DWORD *)(result + 48 * v21 + 88);
            v17 = (unsigned __int8)v17 | (1 << v21);
          }
        }
      }
      v17 = (unsigned __int8)v17 | (1 << v18);
    }
    v18 = (unsigned int)(v18 + 1);
    v6 = __ROL4__(v6, 1);
  }
  while ( (unsigned int)v18 < v2 );
  v22 = 0LL;
  do
  {
    v23 = *(_QWORD *)(result + 48 * v22 + 56);
    *(_DWORD *)(result + 48 * v22 + 88) &= *(_DWORD *)(*(_QWORD *)(result + 48 * v22 + 48) + 33880LL);
    if ( v23 )
    {
      *(_DWORD *)(result + 48 * v22 + 92) &= *(_DWORD *)(v23 + 8);
    }
    v22 = (unsigned int)(v22 + 1);
  }
  while ( (unsigned int)v22 < v2 );
LABEL_22:
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v30 = 0LL;
    if ( (_BYTE)v2 )
    {
      do
      {
        v31 = 3 * v30;
        v30 = (unsigned int)(v30 + 1);
        v31 *= 2LL;
        *(_QWORD *)(result + 8 * v31 + 88) = 0LL;
        *(_QWORD *)(result + 8 * v31 + 72) = 0LL;
        *(_QWORD *)(result + 8 * v31 + 80) = 0LL;
      }
      while ( (unsigned int)v30 < v2 );
    }
  }
  *(_DWORD *)result = v2;
  *(_BYTE *)(result + 13) = 0;
  *(_BYTE *)(result + 9) = a2[1];
  return result;
}
