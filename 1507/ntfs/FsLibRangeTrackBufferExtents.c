/*
 * XREFs of FsLibRangeTrackBufferExtents @ 0x1C01EAED0
 * Callers:
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C (NtfsWriteFcbUsnRecordToJournal.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     FsLibRangeTrackGetNextEntry @ 0x1C01EB2C8 (FsLibRangeTrackGetNextEntry.c)
 */

__int64 __fastcall FsLibRangeTrackBufferExtents(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        int *a6,
        _DWORD *a7)
{
  unsigned int v7; // eax
  __int64 v8; // rsi
  __int64 result; // rax
  int *v10; // rbx
  _QWORD *v11; // r15
  __int64 v12; // r12
  __int64 v13; // r14
  __int64 v14; // r13
  unsigned int i; // edi
  __int64 v16; // rdx
  unsigned int v17; // r13d
  __int64 v18; // r14
  int v19; // r12d
  __int16 v20; // di
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // r8d
  __int64 v24; // rax
  _DWORD *v25; // rax
  int v26; // [rsp+30h] [rbp-38h]
  unsigned int v27; // [rsp+34h] [rbp-34h]
  __int64 v28; // [rsp+38h] [rbp-30h] BYREF
  __int64 v29; // [rsp+40h] [rbp-28h] BYREF
  __int64 v30; // [rsp+48h] [rbp-20h]
  _QWORD v31[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v32; // [rsp+B0h] [rbp+48h]
  int v35; // [rsp+C8h] [rbp+60h] BYREF

  v35 = a4;
  v32 = a1;
  v7 = a3;
  v8 = a2;
  if ( a3 < 0x40 )
  {
    *a7 = 64;
    return 3221225507LL;
  }
  v10 = a6;
  v11 = 0LL;
  if ( !a6[1] )
  {
    v12 = 0LL;
    a5 = 1LL;
    v13 = 0LL;
    v14 = 0LL;
    for ( i = 0; ; ++i )
    {
      if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v32, &a5, i, &v29, &v28, &v35) )
      {
        i = 0;
        if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v32, &a5, 0xFFFFFFFFLL, &v29, &v28, &v35) )
          break;
      }
      if ( (_BYTE)v35 )
      {
        v14 += v28;
        if ( v13 + v12 == v29 )
        {
          v13 += v28;
        }
        else if ( v12 || v13 || !v29 )
        {
          v12 = v29;
          v13 = v28;
          LODWORD(v11) = (_DWORD)v11 + 1;
        }
        else
        {
          v12 = v29;
          v13 = v28;
        }
      }
    }
    v10 = a6;
    v8 = a2;
    if ( v14 )
      LODWORD(v11) = (_DWORD)v11 + 1;
    v7 = a3;
    a1 = v32;
    a6[1] = (int)v11;
    v11 = 0LL;
    *v10 = 0;
    *((_QWORD *)v10 + 2) = 0LL;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = v14;
    *((_QWORD *)v10 + 1) = 1LL;
  }
  if ( *((_QWORD *)v10 + 4) )
  {
    if ( v7 < 0x50 )
    {
      *a7 = 16 * (v10[1] + 4);
      *(_WORD *)(v8 + 60) = 0;
      *(_DWORD *)(v8 + 56) = v10[1];
      return 3221225507LL;
    }
    v16 = *((_QWORD *)v10 + 2);
    v17 = *v10;
    v18 = *((_QWORD *)v10 + 3);
    v19 = 0;
    v27 = (v7 - 64) & 0xFFFFFFF0;
    v20 = 0;
    v31[0] = *((_QWORD *)v10 + 1);
    v26 = v10[1];
    v30 = v16;
    LOBYTE(a5) = 0;
    while ( 1 )
    {
      if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(a1, v31, v17, &v29, &v28, &v35) )
      {
        v17 = 0;
        if ( !(unsigned __int8)FsLibRangeTrackGetNextEntry(v32, v31, 0xFFFFFFFFLL, &v29, &v28, &v35) )
          break;
      }
      if ( (_BYTE)v35 )
      {
        if ( !(_BYTE)a5 )
        {
          v11 = (_QWORD *)(v8 + 64);
          LOBYTE(a5) = 1;
          v19 = 0;
          v20 = 0;
        }
        v21 = v30;
        v22 = v29;
        if ( v18 + v30 == v29 )
        {
          v18 += v28;
        }
        else if ( v30 || v18 || !v29 )
        {
          v19 += 16;
          v11[1] = v18;
          v23 = v26 - 1;
          v18 = v28;
          ++v20;
          *v11 = v21;
          v11 += 2;
          v30 = v22;
          --v26;
          if ( v19 == v27 )
          {
            *a7 = v19 + 64;
            v24 = v31[0];
            *(_WORD *)(v8 + 60) = v20;
            *(_DWORD *)(v8 + 56) = v23;
            *((_QWORD *)v10 + 1) = v24;
            *v10 = v17 + 1;
            result = 261LL;
            v10[1] = v23;
            *((_QWORD *)v10 + 2) = v22;
            *((_QWORD *)v10 + 3) = v18;
            return result;
          }
        }
        else
        {
          v18 = v28;
          v30 = v29;
        }
      }
      a1 = v32;
      ++v17;
    }
    if ( !(_BYTE)a5 )
    {
      v11 = (_QWORD *)(v8 + 64);
      v19 = 0;
      v20 = 0;
    }
    v25 = a7;
    *v11 = v30;
    v11[1] = v18;
    *v25 = v19 + 80;
    *(_WORD *)(v8 + 60) = v20 + 1;
    *(_DWORD *)(v8 + 56) = 0;
  }
  else
  {
    *a7 = 0;
    memset((void *)v8, 0, 0x40uLL);
  }
  return 0LL;
}
