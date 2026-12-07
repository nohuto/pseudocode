/*
 * XREFs of ?ndisOidPreGenStats@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

unsigned __int8 __fastcall ndisOidPreGenStats(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rdi
  char v3; // cl
  int v4; // eax
  unsigned __int8 result; // al
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int i; // edx
  __int64 v9; // rsi
  int v10; // eax
  unsigned int v11; // eax
  int v12; // ecx
  __int64 v13; // r11
  __int64 v14; // rcx
  _QWORD *v15; // r8
  __int64 v16; // r9
  int v17; // r10d
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rax
  int v21; // r10d
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rax
  int v25; // r10d
  __int64 v26; // rcx
  __int64 v27; // r8
  _QWORD *v28; // rax
  int v29; // r10d
  __int64 v30; // r8
  _QWORD *v31; // rcx
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // rax
  int v35; // r10d
  __int64 v36; // rcx
  __int64 v37; // r8
  _QWORD *v38; // rax
  int v39; // r10d
  __int64 v40; // rcx
  __int64 v41; // r8
  _QWORD *v42; // rax
  int v43; // r10d
  __int64 v44; // rcx
  __int64 v45; // r8
  _QWORD *v46; // rax
  int v47; // r10d
  int v48; // r10d
  __int64 v49; // rcx
  __int64 v50; // r8
  _QWORD *v51; // rax
  int v52; // r10d
  __int64 v53; // rcx
  __int64 v54; // r8
  _QWORD *v55; // rax
  int v56; // r10d
  __int64 v57; // rcx
  __int64 v58; // r8
  _QWORD *v59; // rax
  int v60; // r10d
  __int64 v61; // rcx
  __int64 v62; // r8
  _QWORD *v63; // rax
  int v64; // r10d
  __int64 v65; // rcx
  __int64 v66; // r8
  _QWORD *v67; // rax
  int v68; // r10d
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  _QWORD *v72; // rax

  v1 = *((_QWORD *)a1 + 4);
  v3 = 0;
  v4 = *(_DWORD *)(v1 + 4);
  if ( v4 && v4 != 2 )
  {
    *((_DWORD *)a1 + 10) = -1073741637;
    return 1;
  }
  v6 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 0;
  }
  if ( *(_BYTE *)(v6 + 32) >= 6u )
  {
    v7 = *(_QWORD *)(v6 + 4448);
    if ( v7 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 5 )
        {
          return 0;
        }
        v9 = *(_QWORD *)(v7 + 600) + 24LL * i;
        if ( *(_DWORD *)v9 == *(_DWORD *)(v1 + 32) )
        {
          break;
        }
      }
      if ( v9 )
      {
        v10 = *(_DWORD *)(v9 + 16);
        if ( v10 == -1073741637 || v10 == -1073676265 || v10 == 65537 )
        {
          *((_DWORD *)a1 + 10) = v10;
          return 1;
        }
        if ( *(_BYTE *)(v9 + 20) )
        {
          v11 = *(_DWORD *)(v9 + 4);
          if ( *(_DWORD *)(v1 + 48) >= v11 )
          {
            memmove(*(void **)(v1 + 40), *(const void **)(v9 + 8), v11);
            *(_DWORD *)(v1 + 52) = *(_DWORD *)(v9 + 4);
            *((_DWORD *)a1 + 10) = 0;
            return 1;
          }
        }
      }
      return 0;
    }
    return v3;
  }
  if ( *(_QWORD *)(v1 + 144) )
  {
    *((_DWORD *)a1 + 10) = 0;
    if ( *(_DWORD *)(v1 + 48) < 0x98u )
    {
      *(_DWORD *)(v1 + 56) = 152;
      *((_DWORD *)a1 + 10) = -1073676268;
LABEL_10:
      ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
      result = 1;
      *(_QWORD *)(v1 + 144) = 0LL;
      return result;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(v1 + 144) + 56LL);
    if ( v12 )
    {
      *((_DWORD *)a1 + 10) = v12;
      goto LABEL_10;
    }
    v13 = *(_QWORD *)(v1 + 40);
    *(_QWORD *)v13 = 9961856LL;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 40LL);
    *(_DWORD *)(v13 + 4) = 16;
    *(_QWORD *)(v13 + 16) = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 24LL);
    v14 = 0LL;
    *(_DWORD *)(v13 + 4) = 48;
    if ( ndisMaxNumberOfProcessors )
    {
      v15 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 16LL);
      v16 = ndisMaxNumberOfProcessors;
      do
      {
        v14 += *v15 + v15[1] + *(v15 - 1);
        v15 += 14;
        --v16;
      }
      while ( v16 );
    }
    *(_DWORD *)(v13 + 4) |= 8u;
    v17 = *(_DWORD *)(v13 + 4);
    *(_QWORD *)(v13 + 24) = v14;
    v18 = 0LL;
    v19 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v20 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 32LL);
      do
      {
        v18 += *v20;
        v20 += 14;
        --v19;
      }
      while ( v19 );
    }
    *(_QWORD *)(v13 + 32) = v18;
    v21 = v17 | 1;
    *(_DWORD *)(v13 + 4) = v21;
    v22 = 0LL;
    v23 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v24 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 40LL);
      do
      {
        v22 += *v24;
        v24 += 14;
        --v23;
      }
      while ( v23 );
    }
    *(_QWORD *)(v13 + 40) = v22;
    v25 = v21 | 2;
    *(_DWORD *)(v13 + 4) = v25;
    v26 = 0LL;
    v27 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v28 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 48LL);
      do
      {
        v26 += *v28;
        v28 += 14;
        --v27;
      }
      while ( v27 );
    }
    v29 = v25 | 4;
    *(_QWORD *)(v13 + 48) = v26;
    *(_DWORD *)(v13 + 4) = v29;
    v30 = 0LL;
    if ( ndisMaxNumberOfProcessors )
    {
      v31 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 104LL);
      v32 = ndisMaxNumberOfProcessors;
      do
      {
        v33 = *(v31 - 2) + v30;
        v34 = *v31 + *(v31 - 1);
        v31 += 14;
        v30 = v34 + v33;
        --v32;
      }
      while ( v32 );
    }
    v35 = v29 | 0x200;
    *(_QWORD *)(v13 + 56) = v30;
    *(_DWORD *)(v13 + 4) = v35;
    v36 = 0LL;
    v37 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v38 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 64LL);
      do
      {
        v36 += *v38;
        v38 += 14;
        --v37;
      }
      while ( v37 );
    }
    *(_QWORD *)(v13 + 64) = v36;
    v39 = v35 | 0x40;
    *(_DWORD *)(v13 + 4) = v39;
    v40 = 0LL;
    v41 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v42 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 72LL);
      do
      {
        v40 += *v42;
        v42 += 14;
        --v41;
      }
      while ( v41 );
    }
    *(_QWORD *)(v13 + 72) = v40;
    v43 = v39 | 0x80;
    *(_DWORD *)(v13 + 4) = v43;
    v44 = 0LL;
    v45 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v46 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 80LL);
      do
      {
        v44 += *v46;
        v46 += 14;
        --v45;
      }
      while ( v45 );
    }
    *(_QWORD *)(v13 + 80) = v44;
    v47 = v43 | 0x100;
    *(_DWORD *)(v13 + 4) = v47;
    v48 = v47 | 0x400;
    *(_QWORD *)(v13 + 88) = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 48LL);
    v49 = 0LL;
    *(_DWORD *)(v13 + 4) = v48;
    *(_QWORD *)(v13 + 96) = 0LL;
    v50 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v51 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 8LL);
      do
      {
        v49 += *v51;
        v51 += 14;
        --v50;
      }
      while ( v50 );
    }
    *(_QWORD *)(v13 + 104) = v49;
    v52 = v48 | 0x10000;
    *(_DWORD *)(v13 + 4) = v52;
    v53 = 0LL;
    v54 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v55 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 24LL);
      do
      {
        v53 += *v55;
        v55 += 14;
        --v54;
      }
      while ( v54 );
    }
    *(_QWORD *)(v13 + 112) = v53;
    v56 = v52 | 0x20000;
    *(_DWORD *)(v13 + 4) = v56;
    v57 = 0LL;
    v58 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v59 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 16LL);
      do
      {
        v57 += *v59;
        v59 += 14;
        --v58;
      }
      while ( v58 );
    }
    *(_QWORD *)(v13 + 120) = v57;
    v60 = v56 | 0x40000;
    *(_DWORD *)(v13 + 4) = v60;
    v61 = 0LL;
    v62 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v63 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 88LL);
      do
      {
        v61 += *v63;
        v63 += 14;
        --v62;
      }
      while ( v62 );
    }
    *(_QWORD *)(v13 + 128) = v61;
    v64 = v60 | 0x80000;
    *(_DWORD *)(v13 + 4) = v64;
    v65 = 0LL;
    v66 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v67 = (_QWORD *)(*(_QWORD *)(v6 + 3152) + 96LL);
      do
      {
        v65 += *v67;
        v67 += 14;
        --v66;
      }
      while ( v66 );
    }
    *(_QWORD *)(v13 + 136) = v65;
    v68 = v64 | 0x100000;
    *(_DWORD *)(v13 + 4) = v68;
    v69 = 0LL;
    v70 = *(_QWORD *)(v6 + 3152);
    v71 = ndisMaxNumberOfProcessors;
    if ( ndisMaxNumberOfProcessors )
    {
      v72 = (_QWORD *)(v70 + 104);
      do
      {
        v69 += *v72;
        v72 += 14;
        --v71;
      }
      while ( v71 );
    }
    *(_QWORD *)(v13 + 144) = v69;
    *(_DWORD *)(v13 + 4) = v68 | 0x200000;
    *(_DWORD *)(v1 + 52) = 152;
    *((_DWORD *)a1 + 10) = 0;
    ExFreePoolWithTag(*(PVOID *)(v1 + 144), 0);
    *(_QWORD *)(v1 + 144) = 0LL;
    return 1;
  }
  else
  {
    result = 1;
    *((_DWORD *)a1 + 10) = -1073741670;
  }
  return result;
}
