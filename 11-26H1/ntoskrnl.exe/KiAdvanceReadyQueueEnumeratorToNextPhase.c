/*
 * XREFs of ?KiAdvanceReadyQueueEnumeratorToNextPhase@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callers:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callees:
 *     ?KiAdvanceReadyQueueEnumeratorToNextScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 */

__int64 __fastcall KiAdvanceReadyQueueEnumeratorToNextPhase(struct _KI_READY_QUEUE_ENUMERATOR *a1)
{
  unsigned __int8 v2; // di
  unsigned int v3; // r9d
  int v4; // edx
  unsigned int v5; // r8d
  __int64 v6; // rax
  int v7; // edx
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // r8d
  unsigned __int8 v11; // dl
  unsigned int v12; // r9d
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  unsigned __int8 v17; // si
  unsigned __int8 v18; // dl
  __int64 v19; // r10
  __int64 v20; // r11
  unsigned int v21; // eax
  __int64 v23; // r8
  unsigned int v24; // eax
  unsigned int v25; // r11d
  int v26; // r10d
  unsigned __int8 v27; // dl
  unsigned int v28; // r10d
  int v29; // edx
  unsigned int v30; // r8d
  __int64 v31; // rax
  int v32; // edx
  unsigned int v33; // edx
  __int64 v34; // r9
  unsigned int v35; // eax
  unsigned int v36; // r11d
  int v37; // r8d
  unsigned __int8 v38; // dl
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rax
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // rax
  int v49; // ecx
  __int64 v50; // rdx
  unsigned int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // rcx

  v2 = *((_BYTE *)a1 + 13) + 1;
  if ( v2 >= 4u )
  {
    goto LABEL_27;
  }
  do
  {
    if ( v2 == 2 )
    {
      v10 = *(_DWORD *)a1;
      v11 = 0;
      if ( !*(_DWORD *)a1 )
      {
LABEL_18:
        v17 = 0;
        v18 = *((_BYTE *)a1 + 9);
        v19 = 0LL;
        do
        {
          v20 = *((_QWORD *)a1 + 6 * v18 + 8);
          if ( v20 && (!v19 || *(_DWORD *)(v19 + 140) < *(_DWORD *)(v20 + 140)) )
          {
            v17 = v18;
            v19 = *((_QWORD *)a1 + 6 * v18 + 8);
          }
          v21 = (unsigned __int8)(v18 + 1);
          v18 = 0;
          if ( v21 < v10 )
          {
            v18 = v21;
          }
        }
        while ( v18 != *((_BYTE *)a1 + 9) );
        if ( !v19 )
        {
          v9 = -2147483622;
          goto LABEL_25;
        }
        *((_BYTE *)a1 + 10) = v17;
        *((_QWORD *)a1 + 3) = v19;
        *((_QWORD *)a1 + 2) = v19;
        v49 = *(unsigned __int16 *)(v19 + 136);
        *((_DWORD *)a1 + 1) = v49;
        v50 = 48LL * v17;
        if ( *(_DWORD *)(v19 + 140) == *(_DWORD *)((char *)a1 + v50 + 80) )
        {
          v49 &= *(_DWORD *)((char *)a1 + v50 + 84);
          *((_DWORD *)a1 + 1) = v49;
        }
        if ( !v49 && (int)KiAdvanceReadyQueueEnumeratorToNextScb(a1) < 0 )
        {
          goto LABEL_26;
        }
        _BitScanReverse(&v51, *((_DWORD *)a1 + 1));
        v52 = (unsigned __int8)v51;
        v53 = *((_QWORD *)a1 + 2);
        *((_BYTE *)a1 + 8) = v52;
        v54 = v53 + 160 + 16 * v52;
        *((_QWORD *)a1 + 4) = v54;
        *((_QWORD *)a1 + 5) = v54;
        goto LABEL_58;
      }
      while ( 1 )
      {
        v12 = *((_DWORD *)a1 + 12 * v11 + 20);
        if ( v12 )
        {
          break;
        }
LABEL_17:
        v10 = *(_DWORD *)a1;
        if ( (unsigned int)++v11 >= *(_DWORD *)a1 )
        {
          goto LABEL_18;
        }
      }
      v13 = *((_QWORD *)a1 + 6 * v11 + 6);
      v14 = *(_QWORD *)(v13 + 33976);
      if ( (v14 & 1) != 0 )
      {
        if ( v14 == 1 )
        {
          goto LABEL_15;
        }
        v15 = v14 ^ ((v13 + 33968) | 1);
      }
      else
      {
        v15 = *(_QWORD *)(v13 + 33976);
      }
      if ( v15 )
      {
        if ( *(_DWORD *)(v15 + 36) <= v12 )
        {
          v16 = v15 - 104;
        }
        else
        {
          v16 = 0LL;
        }
        goto LABEL_16;
      }
LABEL_15:
      v16 = 0LL;
LABEL_16:
      *((_QWORD *)a1 + 6 * v11 + 8) = v16;
      goto LABEL_17;
    }
    if ( v2 == 1 )
    {
      v3 = *(_DWORD *)a1;
      v4 = 0;
      *((_DWORD *)a1 + 1) = 0;
      if ( v3 )
      {
        v5 = 0;
        do
        {
          v6 = v5++;
          v7 = *((_DWORD *)a1 + 12 * v6 + 22) | v4;
          *((_DWORD *)a1 + 1) = v7;
          v4 = *((_DWORD *)a1 + 12 * v6 + 23) | v7;
          *((_DWORD *)a1 + 1) = v4;
        }
        while ( v5 < v3 );
      }
      v8 = v4 & 0xFFFFFFFE;
      *((_DWORD *)a1 + 1) = v8;
      if ( !v8 )
      {
        v9 = -2147483622;
        goto LABEL_25;
      }
      v23 = *((unsigned __int8 *)a1 + 9);
      _BitScanReverse(&v24, v8);
      *((_BYTE *)a1 + 10) = v23;
      v25 = (unsigned __int8)v24;
      *((_BYTE *)a1 + 8) = v24;
      v26 = 1 << v24;
      if ( ((*((_DWORD *)a1 + 12 * v23 + 22) | *((_DWORD *)a1 + 12 * v23 + 23)) & (1 << v24)) != 0 )
      {
        v27 = v23;
      }
      else
      {
        do
        {
          v27 = v23 + 1;
          *((_BYTE *)a1 + 10) = v23 + 1;
          if ( (unsigned __int8)(v23 + 1) >= v3 )
          {
            *((_BYTE *)a1 + 10) = 0;
            v27 = 0;
          }
          LOBYTE(v23) = v27;
        }
        while ( ((*((_DWORD *)a1 + 12 * v27 + 22) | *((_DWORD *)a1 + 12 * v27 + 23)) & v26) == 0 );
      }
      LOBYTE(v39) = 0;
      v40 = 6LL * v27;
      v41 = *((_QWORD *)a1 + 6 * v27 + 6);
      v42 = *((_QWORD *)a1 + 6 * v27 + 7);
      *((_BYTE *)a1 + 11) = 0;
      if ( (v26 & *((_DWORD *)a1 + 2 * v40 + 22)) != 0 )
      {
        *((_BYTE *)a1 + 11) = 1;
        LOBYTE(v39) = 1;
      }
      if ( (v26 & *((_DWORD *)a1 + 2 * v40 + 23)) != 0 )
      {
        LOBYTE(v39) = v39 | 2;
        *((_BYTE *)a1 + 11) = v39;
      }
      if ( (((unsigned __int8)v39 - 1) & (unsigned __int8)v39) != 0 )
      {
        LOBYTE(v39) = !_bittest((const signed __int32 *)(v41 + 33884), v25);
      }
      else
      {
        _BitScanForward((unsigned int *)&v39, (unsigned __int8)v39);
      }
      *((_BYTE *)a1 + 12) = v39;
      if ( (_BYTE)v39 )
      {
        if ( (unsigned __int8)v39 != 1 )
        {
LABEL_57:
          *((_QWORD *)a1 + 5) = *((_QWORD *)a1 + 4);
LABEL_58:
          v9 = 0;
          goto LABEL_25;
        }
        v43 = v42 + 16LL * *((unsigned __int8 *)a1 + 8) + 64;
      }
      else
      {
        v43 = v41 + 16LL * *((unsigned __int8 *)a1 + 8) + 33984;
      }
      *((_QWORD *)a1 + 4) = v43;
      goto LABEL_57;
    }
    if ( v2 != 3 )
    {
      goto LABEL_26;
    }
    v28 = *(_DWORD *)a1;
    v29 = 0;
    *((_DWORD *)a1 + 1) = 0;
    if ( v28 )
    {
      v30 = 0;
      do
      {
        v31 = v30++;
        v32 = *((_DWORD *)a1 + 12 * v31 + 22) | v29;
        *((_DWORD *)a1 + 1) = v32;
        v29 = *((_DWORD *)a1 + 12 * v31 + 23) | v32;
        *((_DWORD *)a1 + 1) = v29;
      }
      while ( v30 < v28 );
    }
    v33 = v29 & 1;
    *((_DWORD *)a1 + 1) = v33;
    if ( !v33 )
    {
      v9 = -2147483622;
      goto LABEL_25;
    }
    v34 = *((unsigned __int8 *)a1 + 9);
    _BitScanReverse(&v35, v33);
    *((_BYTE *)a1 + 10) = v34;
    v36 = (unsigned __int8)v35;
    *((_BYTE *)a1 + 8) = v35;
    v37 = 1 << v35;
    if ( ((*((_DWORD *)a1 + 12 * v34 + 22) | *((_DWORD *)a1 + 12 * v34 + 23)) & (1 << v35)) != 0 )
    {
      v38 = v34;
    }
    else
    {
      do
      {
        v38 = v34 + 1;
        *((_BYTE *)a1 + 10) = v34 + 1;
        if ( (unsigned __int8)(v34 + 1) >= v28 )
        {
          *((_BYTE *)a1 + 10) = 0;
          v38 = 0;
        }
        LOBYTE(v34) = v38;
      }
      while ( ((*((_DWORD *)a1 + 12 * v38 + 22) | *((_DWORD *)a1 + 12 * v38 + 23)) & v37) == 0 );
    }
    LOBYTE(v44) = 0;
    v45 = 6LL * v38;
    v46 = *((_QWORD *)a1 + 6 * v38 + 6);
    v47 = *((_QWORD *)a1 + 6 * v38 + 7);
    *((_BYTE *)a1 + 11) = 0;
    if ( (v37 & *((_DWORD *)a1 + 2 * v45 + 22)) != 0 )
    {
      *((_BYTE *)a1 + 11) = 1;
      LOBYTE(v44) = 1;
    }
    if ( (v37 & *((_DWORD *)a1 + 2 * v45 + 23)) != 0 )
    {
      LOBYTE(v44) = v44 | 2;
      *((_BYTE *)a1 + 11) = v44;
    }
    if ( (((unsigned __int8)v44 - 1) & (unsigned __int8)v44) != 0 )
    {
      LOBYTE(v44) = !_bittest((const signed __int32 *)(v46 + 33884), v36);
    }
    else
    {
      _BitScanForward((unsigned int *)&v44, (unsigned __int8)v44);
    }
    *((_BYTE *)a1 + 12) = v44;
    if ( !(_BYTE)v44 )
    {
      v48 = v46 + 16LL * *((unsigned __int8 *)a1 + 8) + 33984;
      goto LABEL_69;
    }
    if ( (unsigned __int8)v44 == 1 )
    {
      v48 = v47 + 16LL * *((unsigned __int8 *)a1 + 8) + 64;
LABEL_69:
      *((_QWORD *)a1 + 4) = v48;
    }
    *((_QWORD *)a1 + 5) = *((_QWORD *)a1 + 4);
    v9 = 0;
LABEL_25:
    if ( v9 >= 0 )
    {
      break;
    }
LABEL_26:
    ++v2;
  }
  while ( v2 < 4u );
LABEL_27:
  *((_BYTE *)a1 + 13) = v2;
  if ( v2 == 4 )
  {
    return 2147483674LL;
  }
  else
  {
    return 0LL;
  }
}
