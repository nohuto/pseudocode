/*
 * XREFs of EtwpUpdateGuidEnableInfo
 * Callers:
 *     EtwpEnableGuid
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidFilterData
 */

__int64 __fastcall EtwpUpdateGuidEnableInfo(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5)
{
  int v5; // eax
  __int64 v6; // r11
  char v10; // dl
  unsigned int i; // edx
  __int64 v12; // rax
  __int64 v14; // rax
  __int64 v15; // r10
  int v16; // r15d
  unsigned __int8 v17; // si
  __int64 v18; // r14
  __int64 v19; // r9
  unsigned __int8 v20; // al
  unsigned int j; // edx
  __int64 v22; // rax
  __int64 v23; // r10
  int v24; // r15d
  unsigned __int8 v25; // si
  __int64 v26; // r14
  __int64 v27; // r9
  unsigned __int8 v28; // al
  __int64 v29; // r8
  __int128 v30; // [rsp+30h] [rbp-91h]
  __int128 v31; // [rsp+30h] [rbp-91h]
  __int128 v32; // [rsp+40h] [rbp-81h]
  __int128 v33; // [rsp+40h] [rbp-81h]
  int v34; // [rsp+50h] [rbp-71h] BYREF
  __int64 v35; // [rsp+58h] [rbp-69h] BYREF
  __int64 v36; // [rsp+60h] [rbp-61h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v37; // [rsp+70h] [rbp-51h] BYREF
  __int64 *v38; // [rsp+90h] [rbp-31h]
  __int64 v39; // [rsp+98h] [rbp-29h]
  __int64 *v40; // [rsp+A0h] [rbp-21h]
  __int64 v41; // [rsp+A8h] [rbp-19h]
  ULONG_PTR v42; // [rsp+B0h] [rbp-11h]
  __int64 v43; // [rsp+B8h] [rbp-9h]
  int *v44; // [rsp+C0h] [rbp-1h]
  __int64 v45; // [rsp+C8h] [rbp+7h]

  v5 = *(_DWORD *)(a2 + 72);
  v6 = 0LL;
  if ( v5 == 1 )
  {
    v10 = *(_BYTE *)(a2 + 112);
    *(_BYTE *)(BugCheckParameter2 + 91) ^= (v10 ^ *(_BYTE *)(BugCheckParameter2 + 91)) & 1;
    *(_BYTE *)(BugCheckParameter2 + 91) = v10 & 1 | (2 * *(_BYTE *)(a2 + 107));
    *(_WORD *)(BugCheckParameter2 + 88) = *(_WORD *)(a2 + 104);
    *(_BYTE *)(BugCheckParameter2 + 90) = *(_BYTE *)(a2 + 106);
    *(_QWORD *)(BugCheckParameter2 + 80) = a3;
  }
  else if ( !v5 && *(_WORD *)(BugCheckParameter2 + 88) == *(_WORD *)(a2 + 104) )
  {
    *(_BYTE *)(BugCheckParameter2 + 91) &= ~1u;
  }
  for ( i = 0; i < 0x10; ++i )
  {
    v12 = 32LL * i;
    if ( *(_WORD *)(BugCheckParameter2 + v12 + 134) == *(_WORD *)(a2 + 78)
      && *(_DWORD *)(BugCheckParameter2 + v12 + 128) )
    {
      v14 = 32 * (i + 4LL);
      v15 = -1LL;
      *(_OWORD *)(v14 + BugCheckParameter2) = *(_OWORD *)(a2 + 72);
      v30 = 0LL;
      v16 = 0;
      v17 = 0;
      v18 = 0LL;
      *(_OWORD *)(v14 + BugCheckParameter2 + 16) = *(_OWORD *)(a2 + 88);
      *((_QWORD *)&v32 + 1) = -1LL;
      do
      {
        v19 = 32 * v6;
        if ( *(_DWORD *)(BugCheckParameter2 + 32 * v6 + 128) )
        {
          v20 = v17;
          LODWORD(v30) = 1;
          if ( v17 <= *(_BYTE *)(BugCheckParameter2 + v19 + 132) )
          {
            v20 = *(_BYTE *)(BugCheckParameter2 + v19 + 132);
          }
          v15 &= *(_QWORD *)(BugCheckParameter2 + v19 + 152);
          v18 |= *(_QWORD *)(BugCheckParameter2 + v19 + 144);
          v17 = v20;
          v16 |= *(_DWORD *)(BugCheckParameter2 + v19 + 136);
          *((_QWORD *)&v32 + 1) = v15;
        }
        ++v6;
      }
      while ( v6 != 16 );
      BYTE4(v30) = v17;
      DWORD2(v30) = v16;
      *(_QWORD *)&v32 = v18;
      *(_OWORD *)(BugCheckParameter2 + 96) = v30;
      *(_OWORD *)(BugCheckParameter2 + 112) = v32;
      *a5 = 1 << i;
      EtwpUpdateGuidFilterData(BugCheckParameter2, i, *(_DWORD *)(a2 + 72) == 0, a4);
      if ( !*(_DWORD *)(a2 + 72) )
      {
        EtwpUnreferenceGuidEntry((_QWORD *)BugCheckParameter2);
      }
      return 0LL;
    }
  }
  if ( !*(_DWORD *)(a2 + 72) )
  {
    return 3221226021LL;
  }
  for ( j = 0; j < 0x10; ++j )
  {
    if ( !*(_DWORD *)(BugCheckParameter2 + 32LL * j + 128) )
    {
      v22 = 32 * (j + 4LL);
      v23 = -1LL;
      *(_OWORD *)(v22 + BugCheckParameter2) = *(_OWORD *)(a2 + 72);
      v31 = 0LL;
      v24 = 0;
      v25 = 0;
      v26 = 0LL;
      *(_OWORD *)(v22 + BugCheckParameter2 + 16) = *(_OWORD *)(a2 + 88);
      *((_QWORD *)&v33 + 1) = -1LL;
      do
      {
        v27 = 32 * v6;
        if ( *(_DWORD *)(BugCheckParameter2 + 32 * v6 + 128) )
        {
          v28 = v25;
          LODWORD(v31) = 1;
          if ( v25 <= *(_BYTE *)(BugCheckParameter2 + v27 + 132) )
          {
            v28 = *(_BYTE *)(BugCheckParameter2 + v27 + 132);
          }
          v23 &= *(_QWORD *)(BugCheckParameter2 + v27 + 152);
          v26 |= *(_QWORD *)(BugCheckParameter2 + v27 + 144);
          v25 = v28;
          v24 |= *(_DWORD *)(BugCheckParameter2 + v27 + 136);
          *((_QWORD *)&v33 + 1) = v23;
        }
        ++v6;
      }
      while ( v6 != 16 );
      BYTE4(v31) = v25;
      DWORD2(v31) = v24;
      *(_QWORD *)&v33 = v26;
      *(_OWORD *)(BugCheckParameter2 + 96) = v31;
      *(_OWORD *)(BugCheckParameter2 + 112) = v33;
      *a5 = 1 << j;
      EtwpUpdateGuidFilterData(BugCheckParameter2, j, *(_DWORD *)(a2 + 72) == 0, a4);
      EtwpReferenceGuidEntry(BugCheckParameter2);
      return 0LL;
    }
  }
  if ( (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x200000000000LL) )
  {
    v35 = v29;
    v38 = &v35;
    v39 = 8LL;
    v36 = 2164260864LL;
    v41 = 8LL;
    v40 = &v36;
    v43 = 16LL;
    v42 = BugCheckParameter2 + 40;
    v44 = &v34;
    v34 = 16;
    v45 = 4LL;
    tlgWriteAgg((__int64)&dword_140E09038, (unsigned __int8 *)&byte_1400574A0, v29, 6u, (unsigned __int8 *)&v37);
  }
  return 3221225626LL;
}
