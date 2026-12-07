/*
 * XREFs of EtwpComputeRegEntryEnableInfo
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpCalculateUpdateNotification
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpComputeRegEntryEnableInfo(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // r13d
  int v5; // ebp
  __int64 v7; // rbx
  __int64 v8; // r10
  __int64 v9; // r12
  __int64 v10; // r15
  unsigned int v11; // r8d
  int v12; // r9d
  __int64 result; // rax
  unsigned __int8 v14; // al
  __int64 v15; // rdx
  unsigned __int8 v16; // al
  __int64 v17; // rdx
  unsigned __int8 v18; // al
  __int64 v19; // rdx
  unsigned __int8 v20; // al
  __int64 v21; // rdx
  unsigned __int8 v22; // al
  __int64 v23; // rdx
  unsigned __int8 v24; // al
  __int64 v25; // rdx
  unsigned __int8 v26; // al
  __int64 v27; // rdx
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  unsigned int v30; // edx
  int v31; // r8d
  unsigned int i; // eax
  __int64 v33; // r9
  unsigned __int8 v34; // cl
  __int64 v35; // r9
  unsigned __int8 v36; // cl
  __int64 v37; // r9
  unsigned __int8 v38; // cl
  __int64 v39; // r9
  unsigned __int8 v40; // cl
  __int64 v41; // r9
  unsigned __int8 v42; // cl
  __int64 v43; // r9
  unsigned __int8 v44; // cl
  __int64 v45; // r9
  unsigned __int8 v46; // cl
  __int64 v47; // r9
  unsigned __int8 v48; // cl
  unsigned int v49; // r8d
  _QWORD *v50; // r9
  _DWORD *v51; // r10
  int v52; // ebx
  unsigned __int8 v53; // al
  __int64 v54; // rdx
  unsigned __int8 v55; // al
  __int64 v56; // rdx
  unsigned __int8 v57; // al
  __int64 v58; // rdx
  unsigned __int8 v59; // al
  __int64 v60; // rdx
  unsigned __int8 v61; // al
  __int64 v62; // rdx
  unsigned __int8 v63; // al
  __int64 v64; // rdx
  unsigned __int8 v65; // al
  __int64 v66; // rdx
  unsigned __int8 v67; // al
  __int64 v68; // rdx
  __int64 v69; // r9
  unsigned __int8 v70; // al
  __int64 v71; // r9
  unsigned __int8 v72; // al
  __int64 v73; // r9
  unsigned __int8 v74; // al
  __int64 v75; // r9
  unsigned __int8 v76; // al
  __int64 v77; // r9
  unsigned __int8 v78; // al
  __int64 v79; // r9
  unsigned __int8 v80; // al
  __int64 v81; // r9
  unsigned __int8 v82; // al
  __int64 v83; // r9
  unsigned __int8 v84; // al
  unsigned __int16 v85; // [rsp+30h] [rbp+8h]

  v2 = *(unsigned __int16 *)(a1 + 100);
  v4 = *(unsigned __int16 *)(a1 + 104);
  v5 = *(unsigned __int16 *)(a1 + 102);
  v85 = *(_WORD *)(a1 + 106);
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 40);
  v9 = *(_QWORD *)(v7 + 656);
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8 + 656);
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)a2 = 0LL;
  v11 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  v12 = v2;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = -1LL;
  do
  {
    if ( _bittest(&v12, (unsigned __int8)v11) )
    {
      v14 = *(_BYTE *)(a2 + 4);
      *(_DWORD *)a2 = 1;
      v15 = 32LL * v11;
      if ( v14 <= *(_BYTE *)(v7 + v15 + 132) )
      {
        v14 = *(_BYTE *)(v7 + v15 + 132);
      }
      *(_BYTE *)(a2 + 4) = v14;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v7 + v15 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v7 + v15 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v15 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 1)) )
    {
      *(_DWORD *)a2 = 1;
      v16 = *(_BYTE *)(a2 + 4);
      v17 = 32LL * (v11 + 1);
      if ( v16 <= *(_BYTE *)(v7 + v17 + 132) )
      {
        v16 = *(_BYTE *)(v7 + v17 + 132);
      }
      *(_BYTE *)(a2 + 4) = v16;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v7 + v17 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v7 + v17 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v17 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 2)) )
    {
      *(_DWORD *)a2 = 1;
      v18 = *(_BYTE *)(a2 + 4);
      v19 = 32LL * (v11 + 2);
      if ( v18 <= *(_BYTE *)(v7 + v19 + 132) )
      {
        v18 = *(_BYTE *)(v7 + v19 + 132);
      }
      *(_BYTE *)(a2 + 4) = v18;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v19 + v7 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v19 + v7 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v19 + v7 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 3)) )
    {
      *(_DWORD *)a2 = 1;
      v20 = *(_BYTE *)(a2 + 4);
      v21 = 32LL * (v11 + 3);
      if ( v20 <= *(_BYTE *)(v7 + v21 + 132) )
      {
        v20 = *(_BYTE *)(v7 + v21 + 132);
      }
      *(_BYTE *)(a2 + 4) = v20;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v21 + v7 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v21 + v7 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v21 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 4)) )
    {
      *(_DWORD *)a2 = 1;
      v22 = *(_BYTE *)(a2 + 4);
      v23 = 32LL * (v11 + 4);
      if ( v22 <= *(_BYTE *)(v7 + v23 + 132) )
      {
        v22 = *(_BYTE *)(v7 + v23 + 132);
      }
      *(_BYTE *)(a2 + 4) = v22;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v7 + v23 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v7 + v23 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v23 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 5)) )
    {
      *(_DWORD *)a2 = 1;
      v24 = *(_BYTE *)(a2 + 4);
      v25 = 32LL * (v11 + 5);
      if ( v24 <= *(_BYTE *)(v7 + v25 + 132) )
      {
        v24 = *(_BYTE *)(v7 + v25 + 132);
      }
      *(_BYTE *)(a2 + 4) = v24;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v7 + v25 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v7 + v25 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v25 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 6)) )
    {
      *(_DWORD *)a2 = 1;
      v26 = *(_BYTE *)(a2 + 4);
      v27 = 32LL * (v11 + 6);
      if ( v26 <= *(_BYTE *)(v7 + v27 + 132) )
      {
        v26 = *(_BYTE *)(v7 + v27 + 132);
      }
      *(_BYTE *)(a2 + 4) = v26;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v7 + v27 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v7 + v27 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v27 + 136);
    }
    if ( _bittest(&v12, (unsigned __int8)(v11 + 7)) )
    {
      *(_DWORD *)a2 = 1;
      v28 = *(_BYTE *)(a2 + 4);
      v29 = 32LL * (v11 + 7);
      if ( v28 <= *(_BYTE *)(v7 + v29 + 132) )
      {
        v28 = *(_BYTE *)(v7 + v29 + 132);
      }
      *(_BYTE *)(a2 + 4) = v28;
      *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v7 + v29 + 144);
      *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v7 + v29 + 152);
      *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v7 + v29 + 136);
    }
    v11 += 8;
  }
  while ( v11 < 0x10 );
  if ( (_WORD)v5 )
  {
    for ( i = 0; i < 0x10; i += 8 )
    {
      if ( _bittest(&v5, (unsigned __int8)i) )
      {
        v33 = 32LL * i;
        if ( *(_DWORD *)(v8 + v33 + 128) )
        {
          v34 = *(_BYTE *)(a2 + 4);
          *(_DWORD *)a2 = 1;
          if ( v34 <= *(_BYTE *)(v8 + v33 + 132) )
          {
            v34 = *(_BYTE *)(v8 + v33 + 132);
          }
          *(_BYTE *)(a2 + 4) = v34;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v33 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v33 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v33 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 1)) )
      {
        v35 = 32LL * (i + 1);
        if ( *(_DWORD *)(v8 + v35 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v36 = *(_BYTE *)(a2 + 4);
          if ( v36 <= *(_BYTE *)(v8 + v35 + 132) )
          {
            v36 = *(_BYTE *)(v8 + v35 + 132);
          }
          *(_BYTE *)(a2 + 4) = v36;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v35 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v35 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v35 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 2)) )
      {
        v37 = 32LL * (i + 2);
        if ( *(_DWORD *)(v8 + v37 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v38 = *(_BYTE *)(a2 + 4);
          if ( v38 <= *(_BYTE *)(v8 + v37 + 132) )
          {
            v38 = *(_BYTE *)(v8 + v37 + 132);
          }
          *(_BYTE *)(a2 + 4) = v38;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v37 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v37 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v37 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 3)) )
      {
        v39 = 32LL * (i + 3);
        if ( *(_DWORD *)(v8 + v39 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v40 = *(_BYTE *)(a2 + 4);
          if ( v40 <= *(_BYTE *)(v8 + v39 + 132) )
          {
            v40 = *(_BYTE *)(v8 + v39 + 132);
          }
          *(_BYTE *)(a2 + 4) = v40;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v39 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v39 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v39 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 4)) )
      {
        v41 = 32LL * (i + 4);
        if ( *(_DWORD *)(v8 + v41 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v42 = *(_BYTE *)(a2 + 4);
          if ( v42 <= *(_BYTE *)(v8 + v41 + 132) )
          {
            v42 = *(_BYTE *)(v8 + v41 + 132);
          }
          *(_BYTE *)(a2 + 4) = v42;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v41 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v41 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v41 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 5)) )
      {
        v43 = 32LL * (i + 5);
        if ( *(_DWORD *)(v8 + v43 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v44 = *(_BYTE *)(a2 + 4);
          if ( v44 <= *(_BYTE *)(v8 + v43 + 132) )
          {
            v44 = *(_BYTE *)(v8 + v43 + 132);
          }
          *(_BYTE *)(a2 + 4) = v44;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v43 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v43 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v43 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 6)) )
      {
        v45 = 32LL * (i + 6);
        if ( *(_DWORD *)(v8 + v45 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v46 = *(_BYTE *)(a2 + 4);
          if ( v46 <= *(_BYTE *)(v8 + v45 + 132) )
          {
            v46 = *(_BYTE *)(v8 + v45 + 132);
          }
          *(_BYTE *)(a2 + 4) = v46;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v45 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v45 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v45 + 136);
        }
      }
      if ( _bittest(&v5, (unsigned __int8)(i + 7)) )
      {
        v47 = 32LL * (i + 7);
        if ( *(_DWORD *)(v8 + v47 + 128) )
        {
          *(_DWORD *)a2 = 1;
          v48 = *(_BYTE *)(a2 + 4);
          if ( v48 <= *(_BYTE *)(v8 + v47 + 132) )
          {
            v48 = *(_BYTE *)(v8 + v47 + 132);
          }
          *(_BYTE *)(a2 + 4) = v48;
          *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v8 + v47 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v8 + v47 + 152);
          *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v8 + v47 + 136);
        }
      }
    }
  }
  result = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(result + 656) )
  {
    if ( (_WORD)v4 )
    {
      v49 = 0;
      v50 = (_QWORD *)(a2 + 16);
      v51 = (_DWORD *)(a2 + 8);
      v52 = v4;
      do
      {
        if ( _bittest(&v52, (unsigned __int8)v49) )
        {
          v53 = *(_BYTE *)(a2 + 4);
          *(_DWORD *)a2 = 1;
          v54 = 32LL * v49;
          if ( v53 <= *(_BYTE *)(v9 + v54 + 132) )
          {
            v53 = *(_BYTE *)(v9 + v54 + 132);
          }
          *(_BYTE *)(a2 + 4) = v53;
          *v50 |= *(_QWORD *)(v9 + v54 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v54 + 152);
          *v51 |= *(_DWORD *)(v9 + v54 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 1)) )
        {
          *(_DWORD *)a2 = 1;
          v55 = *(_BYTE *)(a2 + 4);
          v56 = 32LL * (v49 + 1);
          if ( v55 <= *(_BYTE *)(v9 + v56 + 132) )
          {
            v55 = *(_BYTE *)(v9 + v56 + 132);
          }
          *(_BYTE *)(a2 + 4) = v55;
          *v50 |= *(_QWORD *)(v9 + v56 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v56 + 152);
          *v51 |= *(_DWORD *)(v9 + v56 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 2)) )
        {
          *(_DWORD *)a2 = 1;
          v57 = *(_BYTE *)(a2 + 4);
          v58 = 32LL * (v49 + 2);
          if ( v57 <= *(_BYTE *)(v9 + v58 + 132) )
          {
            v57 = *(_BYTE *)(v9 + v58 + 132);
          }
          *(_BYTE *)(a2 + 4) = v57;
          *v50 |= *(_QWORD *)(v9 + v58 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v58 + 152);
          *v51 |= *(_DWORD *)(v9 + v58 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 3)) )
        {
          *(_DWORD *)a2 = 1;
          v59 = *(_BYTE *)(a2 + 4);
          v60 = 32LL * (v49 + 3);
          if ( v59 <= *(_BYTE *)(v9 + v60 + 132) )
          {
            v59 = *(_BYTE *)(v9 + v60 + 132);
          }
          *(_BYTE *)(a2 + 4) = v59;
          *v50 |= *(_QWORD *)(v9 + v60 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v60 + 152);
          *v51 |= *(_DWORD *)(v9 + v60 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 4)) )
        {
          *(_DWORD *)a2 = 1;
          v61 = *(_BYTE *)(a2 + 4);
          v62 = 32LL * (v49 + 4);
          if ( v61 <= *(_BYTE *)(v9 + v62 + 132) )
          {
            v61 = *(_BYTE *)(v9 + v62 + 132);
          }
          *(_BYTE *)(a2 + 4) = v61;
          *v50 |= *(_QWORD *)(v9 + v62 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v62 + 152);
          *v51 |= *(_DWORD *)(v9 + v62 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 5)) )
        {
          *(_DWORD *)a2 = 1;
          v63 = *(_BYTE *)(a2 + 4);
          v64 = 32LL * (v49 + 5);
          if ( v63 <= *(_BYTE *)(v9 + v64 + 132) )
          {
            v63 = *(_BYTE *)(v9 + v64 + 132);
          }
          *(_BYTE *)(a2 + 4) = v63;
          *v50 |= *(_QWORD *)(v9 + v64 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v64 + 152);
          *v51 |= *(_DWORD *)(v9 + v64 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 6)) )
        {
          *(_DWORD *)a2 = 1;
          v65 = *(_BYTE *)(a2 + 4);
          v66 = 32LL * (v49 + 6);
          if ( v65 <= *(_BYTE *)(v9 + v66 + 132) )
          {
            v65 = *(_BYTE *)(v9 + v66 + 132);
          }
          *(_BYTE *)(a2 + 4) = v65;
          *v50 |= *(_QWORD *)(v9 + v66 + 144);
          v50 = (_QWORD *)(a2 + 16);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v66 + 152);
          *v51 |= *(_DWORD *)(v9 + v66 + 136);
          v51 = (_DWORD *)(a2 + 8);
        }
        if ( _bittest(&v52, (unsigned __int8)(v49 + 7)) )
        {
          *(_DWORD *)a2 = 1;
          v67 = *(_BYTE *)(a2 + 4);
          v68 = 32LL * (v49 + 7);
          if ( v67 <= *(_BYTE *)(v9 + v68 + 132) )
          {
            v67 = *(_BYTE *)(v9 + v68 + 132);
          }
          *(_BYTE *)(a2 + 4) = v67;
          *v50 |= *(_QWORD *)(v9 + v68 + 144);
          *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v9 + v68 + 152);
          *v51 |= *(_DWORD *)(v9 + v68 + 136);
        }
        else
        {
          v50 = (_QWORD *)(a2 + 16);
          v51 = (_DWORD *)(a2 + 8);
        }
        v49 += 8;
      }
      while ( v49 < 0x10 );
    }
    result = v85;
    if ( v85 )
    {
      v30 = 0;
      v31 = v85;
      do
      {
        if ( _bittest(&v31, (unsigned __int8)v30) )
        {
          v69 = 32LL * v30;
          if ( *(_DWORD *)(v10 + v69 + 128) )
          {
            v70 = *(_BYTE *)(a2 + 4);
            *(_DWORD *)a2 = 1;
            if ( v70 <= *(_BYTE *)(v10 + v69 + 132) )
            {
              v70 = *(_BYTE *)(v10 + v69 + 132);
            }
            *(_BYTE *)(a2 + 4) = v70;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v69 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v69 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v69 + 136);
          }
        }
        if ( _bittest(&v31, (unsigned __int8)(v30 + 1)) )
        {
          v71 = 32LL * (v30 + 1);
          if ( *(_DWORD *)(v10 + v71 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v72 = *(_BYTE *)(a2 + 4);
            if ( v72 <= *(_BYTE *)(v10 + v71 + 132) )
            {
              v72 = *(_BYTE *)(v10 + v71 + 132);
            }
            *(_BYTE *)(a2 + 4) = v72;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v71 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v71 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v71 + 136);
          }
        }
        if ( _bittest(&v31, (unsigned __int8)(v30 + 2)) )
        {
          v73 = 32LL * (v30 + 2);
          if ( *(_DWORD *)(v10 + v73 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v74 = *(_BYTE *)(a2 + 4);
            if ( v74 <= *(_BYTE *)(v10 + v73 + 132) )
            {
              v74 = *(_BYTE *)(v10 + v73 + 132);
            }
            *(_BYTE *)(a2 + 4) = v74;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v73 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v73 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v73 + 136);
          }
        }
        if ( _bittest(&v31, (unsigned __int8)(v30 + 3)) )
        {
          v75 = 32LL * (v30 + 3);
          if ( *(_DWORD *)(v10 + v75 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v76 = *(_BYTE *)(a2 + 4);
            if ( v76 <= *(_BYTE *)(v10 + v75 + 132) )
            {
              v76 = *(_BYTE *)(v10 + v75 + 132);
            }
            *(_BYTE *)(a2 + 4) = v76;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v75 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v75 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v75 + 136);
          }
        }
        if ( _bittest(&v31, (unsigned __int8)(v30 + 4)) )
        {
          v77 = 32LL * (v30 + 4);
          if ( *(_DWORD *)(v10 + v77 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v78 = *(_BYTE *)(a2 + 4);
            if ( v78 <= *(_BYTE *)(v10 + v77 + 132) )
            {
              v78 = *(_BYTE *)(v10 + v77 + 132);
            }
            *(_BYTE *)(a2 + 4) = v78;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v77 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v77 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v77 + 136);
          }
        }
        if ( _bittest(&v31, (unsigned __int8)(v30 + 5)) )
        {
          v79 = 32LL * (v30 + 5);
          if ( *(_DWORD *)(v10 + v79 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v80 = *(_BYTE *)(a2 + 4);
            if ( v80 <= *(_BYTE *)(v10 + v79 + 132) )
            {
              v80 = *(_BYTE *)(v10 + v79 + 132);
            }
            *(_BYTE *)(a2 + 4) = v80;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v79 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v79 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v79 + 136);
          }
        }
        if ( _bittest(&v31, (unsigned __int8)(v30 + 6)) )
        {
          v81 = 32LL * (v30 + 6);
          if ( *(_DWORD *)(v10 + v81 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v82 = *(_BYTE *)(a2 + 4);
            if ( v82 <= *(_BYTE *)(v10 + v81 + 132) )
            {
              v82 = *(_BYTE *)(v10 + v81 + 132);
            }
            *(_BYTE *)(a2 + 4) = v82;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v81 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v81 + 152);
            *(_DWORD *)(a2 + 8) |= *(_DWORD *)(v10 + v81 + 136);
          }
        }
        result = v30 + 7;
        if ( _bittest(&v31, (unsigned __int8)(v30 + 7)) )
        {
          v83 = 32LL * (v30 + 7);
          if ( *(_DWORD *)(v10 + v83 + 128) )
          {
            *(_DWORD *)a2 = 1;
            v84 = *(_BYTE *)(a2 + 4);
            if ( v84 <= *(_BYTE *)(v10 + v83 + 132) )
            {
              v84 = *(_BYTE *)(v10 + v83 + 132);
            }
            *(_BYTE *)(a2 + 4) = v84;
            *(_QWORD *)(a2 + 16) |= *(_QWORD *)(v10 + v83 + 144);
            *(_QWORD *)(a2 + 24) &= *(_QWORD *)(v10 + v83 + 152);
            result = *(unsigned int *)(v10 + v83 + 136);
            *(_DWORD *)(a2 + 8) |= result;
          }
        }
        v30 += 8;
      }
      while ( v30 < 0x10 );
    }
  }
  return result;
}
