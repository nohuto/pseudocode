/*
 * XREFs of MiAttemptPageFileExtension
 * Callers:
 *     MiExtendPagingFiles
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     IopQueryXxxInformation
 *     IoSetInformation
 *     MiFinishPageFileExtension
 *     MiLogPagefileExtension
 */

__int64 __fastcall MiAttemptPageFileExtension(__int64 a1, unsigned int *a2, unsigned __int64 a3)
{
  volatile signed __int32 *v3; // rsi
  int v4; // ecx
  unsigned __int64 v5; // r13
  unsigned int v6; // r12d
  unsigned int v7; // eax
  __int64 v10; // r8
  unsigned int i; // r15d
  unsigned __int64 v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r9
  unsigned int v15; // eax
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rdx
  bool v18; // zf
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r10d
  __int64 v24; // [rsp+48h] [rbp-70h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v26; // [rsp+60h] [rbp-58h]
  __int128 FileInformation; // [rsp+68h] [rbp-50h] BYREF
  __int128 v28; // [rsp+78h] [rbp-40h]

  v3 = (volatile signed __int32 *)*((_QWORD *)a2 + 28);
  v4 = *a2;
  v5 = 0LL;
  v26 = 0LL;
  v6 = 0;
  v7 = a2[1];
  *(_OWORD *)v25 = 0LL;
  FileInformation = 0LL;
  v28 = 0LL;
  if ( v4 != v7 && (int)IopQueryXxxInformation(*((_QWORD *)a2 + 3), 3, 0x18u, 0, (__int64)v25, &v24, 0) >= 0 )
  {
    v10 = a1;
    for ( i = 0x4000; ; i = 4096 )
    {
      if ( (*(_BYTE *)(v10 + 87) & 2) == 0 )
      {
        v12 = i;
        if ( a3 < i )
        {
          goto LABEL_8;
        }
        i = 4096;
      }
      v12 = a3;
LABEL_8:
      v13 = a2[1];
      v14 = *a2;
      v15 = a2[1] - v14;
      v16 = v15;
      v17 = v15;
      if ( v12 <= v15 )
      {
        v17 = v12;
      }
      if ( v15 > v17 )
      {
        v16 = v17;
      }
      if ( (*(_BYTE *)(v10 + 87) & 2) == 0 )
      {
        v5 = v25[1] * (unsigned int)(v26 * HIDWORD(v26));
        if ( v5 >> 12 <= 0x10000 )
        {
          _InterlockedIncrement(v3 + 5889);
          break;
        }
        v16 = (v5 >> 12) - 0x10000;
        if ( v16 > v17 )
        {
          v16 = v17;
        }
        if ( v16 < a3 )
        {
          _InterlockedIncrement(v3 + 5890);
          if ( (a2[43] & 0x10) != 0 )
          {
            break;
          }
        }
      }
      *(_QWORD *)&FileInformation = (v16 + v14) << 12;
      *((_QWORD *)&FileInformation + 1) = (unsigned int)((_DWORD)v14 << 12);
      v18 = (*(_BYTE *)(v10 + 87) & 0x20) == 0;
      *(_QWORD *)&v28 = v13 << 12;
      v19 = 1;
      if ( v18 )
      {
        v19 = 5;
      }
      DWORD2(v28) = v19;
      if ( !IoSetInformation(*((PFILE_OBJECT *)a2 + 3), FileEndOfFileInformation, 0x20u, &FileInformation) )
      {
        MiFinishPageFileExtension((__int64)v3, (__int64)a2, v16);
        v6 = v16;
        break;
      }
      _InterlockedIncrement(v3 + 5891);
      if ( i == 4096 )
      {
        break;
      }
      v10 = a1;
      if ( (*(_BYTE *)(a1 + 87) & 2) != 0 )
      {
        break;
      }
    }
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 4096LL) )
  {
    MiLogPagefileExtension(v20, (int *)a2, (unsigned int)a3, v6, v5, v21);
  }
  return v6;
}
