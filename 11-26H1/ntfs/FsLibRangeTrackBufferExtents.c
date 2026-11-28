/*
 * XREFs of FsLibRangeTrackBufferExtents @ 0x140292108
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     FsLibRangeTrackGetNextEntry @ 0x14011D4A4 (FsLibRangeTrackGetNextEntry.c)
 */

__int64 __fastcall FsLibRangeTrackBufferExtents(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned int v9; // eax
  __int64 result; // rax
  int v11; // edi
  __int64 v12; // r15
  LONGLONG v13; // r14
  __int64 v14; // r12
  int v15; // r13d
  ULONG v16; // edi
  __int64 v17; // r8
  ULONG v18; // r14d
  LONGLONG v19; // r15
  __int16 v20; // r12
  char v21; // r13
  __int64 v22; // r9
  _QWORD *v23; // rcx
  __int64 v24; // r8
  char v25; // al
  bool v26; // cf
  int v27; // edx
  __int64 v28; // rax
  _QWORD *v29; // rcx
  _DWORD *v30; // rax
  char v31; // [rsp+30h] [rbp-48h]
  char v32; // [rsp+31h] [rbp-47h]
  int v33; // [rsp+34h] [rbp-44h]
  LONGLONG v34; // [rsp+38h] [rbp-40h] BYREF
  __int64 v35; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v36; // [rsp+48h] [rbp-30h]
  __int64 v37; // [rsp+50h] [rbp-28h]
  unsigned int v38; // [rsp+58h] [rbp-20h]
  __int64 v39[3]; // [rsp+60h] [rbp-18h] BYREF
  unsigned int *v40; // [rsp+C0h] [rbp+48h]
  int v43; // [rsp+D8h] [rbp+60h] BYREF

  v43 = a4;
  v40 = a1;
  v7 = a6;
  v8 = a2;
  v9 = a3;
  v35 = 0LL;
  v34 = 0LL;
  LOBYTE(v43) = 0;
  if ( a3 < 0x40 )
  {
    *a7 = 64;
    return 3221225507LL;
  }
  v11 = *(_DWORD *)(a6 + 4);
  if ( v11 )
    goto LABEL_21;
  v12 = 0LL;
  a5 = 1LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    if ( !FsLibRangeTrackGetNextEntry(v40, &a5, v16, &v35, &v34, (bool *)&v43) )
    {
      v16 = 0;
      if ( !FsLibRangeTrackGetNextEntry(v40, &a5, 0xFFFFFFFF, &v35, &v34, (bool *)&v43) )
        break;
    }
    if ( !(_BYTE)v43 )
      goto LABEL_17;
    v14 += v34;
    if ( v13 + v12 == v35 )
    {
      v13 += v34;
      goto LABEL_11;
    }
    if ( v12 || v13 || !v35 )
    {
      v12 = v35;
      ++v15;
      v13 = v34;
LABEL_17:
      ++v16;
    }
    else
    {
      v12 = v35;
      v13 = v34;
LABEL_11:
      ++v16;
    }
  }
  v7 = a6;
  v11 = v15 + 1;
  a1 = v40;
  if ( !v14 )
    v11 = v15;
  *(_QWORD *)(a6 + 8) = 1LL;
  v9 = a3;
  *(_DWORD *)v7 = 0;
  *(_QWORD *)(v7 + 16) = 0LL;
  *(_QWORD *)(v7 + 24) = 0LL;
  v8 = a2;
  *(_QWORD *)(v7 + 32) = v14;
  *(_DWORD *)(v7 + 4) = v11;
LABEL_21:
  if ( !*(_QWORD *)(v7 + 32) )
  {
    *a7 = 0;
    memset((void *)v8, 0, 0x40uLL);
    return 0LL;
  }
  if ( v9 >= 0x50 )
  {
    v17 = *(_QWORD *)(v7 + 16);
    v18 = *(_DWORD *)v7;
    v19 = *(_QWORD *)(v7 + 24);
    v20 = 0;
    v38 = (v9 - 64) & 0xFFFFFFF0;
    v21 = 0;
    v39[0] = *(_QWORD *)(v7 + 8);
    v37 = v17;
    v33 = 0;
    v36 = 0LL;
    while ( 1 )
    {
      v32 = v21;
      LOBYTE(a5) = v21;
      v31 = v21;
      if ( !FsLibRangeTrackGetNextEntry(a1, v39, v18, &v35, &v34, (bool *)&v43) )
      {
        v18 = 0;
        if ( !FsLibRangeTrackGetNextEntry(v40, v39, 0xFFFFFFFF, &v35, &v34, (bool *)&v43) )
          break;
      }
      if ( (_BYTE)v43 )
      {
        v22 = v37;
        v23 = (_QWORD *)(v8 + 64);
        v24 = v35;
        v25 = v21;
        if ( !v21 )
          v25 = 1;
        v21 = v25;
        if ( v32 )
          v23 = v36;
        v26 = (_BYTE)a5 != 0;
        LOBYTE(a5) = -(char)a5;
        v36 = v23;
        v20 = v26 ? v20 : 0;
        v27 = v31 != 0 ? v33 : 0;
        v33 = v27;
        if ( v19 + v37 == v35 )
        {
          v19 += v34;
        }
        else if ( v37 || v19 || !v35 )
        {
          v23[1] = v19;
          v19 = v34;
          ++v20;
          *v23 = v22;
          --v11;
          v37 = v24;
          v36 = v23 + 2;
          v33 = v27 + 16;
          if ( v27 + 16 == v38 )
          {
            *a7 = v27 + 80;
            v28 = v39[0];
            *(_WORD *)(v8 + 60) = v20;
            *(_DWORD *)(v8 + 56) = v11;
            *(_QWORD *)(v7 + 8) = v28;
            *(_DWORD *)v7 = v18 + 1;
            result = 261LL;
            *(_DWORD *)(v7 + 4) = v11;
            *(_QWORD *)(v7 + 16) = v24;
            *(_QWORD *)(v7 + 24) = v19;
            return result;
          }
        }
        else
        {
          v19 = v34;
          v37 = v35;
          v33 = v27;
          v36 = v23;
        }
      }
      a1 = v40;
      ++v18;
    }
    v29 = (_QWORD *)(v8 + 64);
    if ( v21 )
      v29 = v36;
    v30 = a7;
    *v29 = v37;
    v29[1] = v19;
    *v30 = v21 != 0 ? v33 + 80 : 80;
    *(_WORD *)(v8 + 60) = v21 != 0 ? v20 + 1 : 1;
    *(_DWORD *)(v8 + 56) = 0;
    return 0LL;
  }
  else
  {
    *a7 = 16 * (v11 + 4);
    *(_WORD *)(v8 + 60) = 0;
    *(_DWORD *)(v8 + 56) = *(_DWORD *)(v7 + 4);
    return 3221225507LL;
  }
}
