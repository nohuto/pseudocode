/*
 * XREFs of NtfsParseNameForCreate
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     memmove
 *     memset
 *     NtfsParseName
 */

char __fastcall NtfsParseNameForCreate(
        __int64 a1,
        UNICODE_STRING *a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        _OWORD *a7,
        _DWORD *a8)
{
  int v11; // r14d
  _OWORD *v12; // r15
  unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  int Length; // edx
  int v16; // esi
  int v17; // edi
  PWCH Buffer; // r8
  __m128i v19; // xmm1
  int v20; // eax
  char v21; // cl
  unsigned __int16 v22; // dx
  __int64 v23; // rdx
  char v24; // al
  _WORD *v25; // rdx
  bool v26; // zf
  __int16 v27; // r8
  __int64 v28; // r9
  unsigned __int16 *v29; // rax
  unsigned __int16 v30; // ax
  __int16 v31; // ax
  __int64 v33; // rdx
  const UNICODE_STRING *v34; // rax
  _OWORD *v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rcx
  int v38; // edx
  PCUNICODE_STRING v39; // rcx
  unsigned int v40; // eax
  __int64 i; // rbx
  int v42; // [rsp+20h] [rbp-91h]
  UNICODE_STRING FirstName; // [rsp+30h] [rbp-81h] BYREF
  __int64 v44; // [rsp+40h] [rbp-71h]
  __int64 v45; // [rsp+48h] [rbp-69h]
  PWCH v46; // [rsp+50h] [rbp-61h]
  UNICODE_STRING Path; // [rsp+60h] [rbp-51h] BYREF
  _QWORD v48[16]; // [rsp+70h] [rbp-41h] BYREF
  PCUNICODE_STRING v50; // [rsp+108h] [rbp+57h] BYREF
  PCUNICODE_STRING ConstantNameA; // [rsp+110h] [rbp+5Fh]
  _OWORD *v52; // [rsp+118h] [rbp+67h]

  memset(v48, 0, 0x40uLL);
  v11 = 0;
  v12 = a7;
  v45 = *(_QWORD *)(a4 + 8);
  v13 = a5;
  LOBYTE(ConstantNameA) = 0;
  v14 = *((_QWORD *)a5 + 1);
  *(_WORD *)a7 = 0;
  v44 = v14;
  *a8 = 0;
  Length = a2->Length;
  v16 = *v13 - Length;
  v17 = *a3 - Length;
  if ( a2->Buffer[((unsigned __int64)a2->Length >> 1) - 1] == 58 )
  {
    return 0;
  }
  if ( !(_WORD)Length )
  {
    goto LABEL_19;
  }
  while ( 1 )
  {
    Buffer = a2->Buffer;
    v19 = *(__m128i *)a2;
    v20 = 2;
    LOBYTE(v50) = 0;
    LOBYTE(a7) = 1;
    v21 = 0;
    v22 = _mm_cvtsi128_si32(v19);
    FirstName = 0LL;
    LODWORD(v48[0]) = 0;
    v26 = *Buffer == 92;
    v46 = Buffer;
    if ( !v26 )
    {
      LOWORD(v20) = 0;
    }
    v42 = v20;
    if ( (_WORD)v20 == v22 )
    {
      a2->Length = 0;
      a2->Buffer = &Buffer[(unsigned __int64)v22 >> 1];
    }
    else
    {
      while ( 1 )
      {
        Path = (UNICODE_STRING)v19;
        FsRtlDissectName(&Path, &FirstName, a2);
        LOWORD(v52) = a2->Length;
        Path = FirstName;
        v24 = NtfsParseName(&Path.Length, v23, &v50, (__int64)v48);
        v21 = v48[0];
        if ( !v24 )
        {
          LODWORD(v33) = 3 - ((_BYTE)v50 != 0);
          goto LABEL_25;
        }
        if ( LODWORD(v48[0]) != 1 )
        {
          break;
        }
        if ( LOWORD(v48[1]) == WORD1(v48[1]) )
        {
          if ( (_BYTE)a7 )
          {
            HIWORD(v38) = HIWORD(v42);
            LOWORD(v38) = FirstName.Length + v42;
            v42 = v38;
            LOBYTE(a7) = 0;
          }
          else
          {
            LOWORD(v42) = FirstName.Length + 2 + v42;
          }
          v19 = *(__m128i *)a2;
          if ( (_WORD)v52 )
          {
            continue;
          }
        }
        v33 = LOWORD(v48[1]) != WORD1(v48[1]);
        goto LABEL_25;
      }
      if ( (v48[0] & 8) != 0 )
      {
        LODWORD(v33) = 5;
      }
      else
      {
        if ( (v48[0] & 1) == 0 )
        {
          if ( !a2->Length && !(_BYTE)ConstantNameA )
          {
            v25 = (_WORD *)*((_QWORD *)a3 + 1);
            v26 = *v25 == 92 ? v25[1] == 58 : *v25 == 58;
            if ( v26 )
            {
              LOWORD(v17) = v42 + v17;
              LOWORD(v16) = v42 + v16;
              break;
            }
          }
          return 0;
        }
        LODWORD(v33) = 1;
      }
LABEL_25:
      if ( (_DWORD)v33 == 2 || (_DWORD)v33 == 3 || (_DWORD)v33 == 5 )
      {
        return 0;
      }
      LOWORD(v20) = v42;
      if ( (_DWORD)v33 && (v48[0] & 1) != 0 )
      {
        if ( (unsigned __int16)v42 > 2u || (_WORD)v42 == 2 && *v46 != 92 )
        {
          LOWORD(v20) = v42 + 2;
        }
        LOWORD(v20) = LOWORD(v48[1]) + v20;
      }
    }
    v17 += (unsigned __int16)v20;
    v16 += (unsigned __int16)v20;
    if ( !a2->Length )
    {
      break;
    }
    v34 = (const UNICODE_STRING *)&v48[5];
    if ( (v21 & 4) == 0 )
    {
      v34 = &NtfsEmptyString;
    }
    ConstantNameA = v34;
    if ( (v21 & 2) == 0 )
    {
      v50 = &NtfsEmptyString;
LABEL_35:
      v35 = (_OWORD *)(a1 + 104);
LABEL_36:
      a7 = v35;
      if ( !v34->Length || FsRtlAreNamesEqual(v34, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)v35 + 784LL)) )
      {
        goto LABEL_37;
      }
      goto LABEL_70;
    }
    v50 = (PCUNICODE_STRING)&v48[3];
    if ( !LOWORD(v48[3]) )
    {
      goto LABEL_35;
    }
    a7 = (_OWORD *)(a1 + 104);
    if ( FsRtlAreNamesEqual(
           (PCUNICODE_STRING)&v48[3],
           &NtfsIndexAllocation,
           1u,
           *(PCWCH *)(*(_QWORD *)(a1 + 104) + 784LL)) )
    {
      v34 = ConstantNameA;
      v35 = a7;
      goto LABEL_36;
    }
LABEL_70:
    if ( !v50->Length || (v52 = a7, FsRtlAreNamesEqual(v50, &NtfsBitmapString, 1u, *(PCWCH *)(*(_QWORD *)a7 + 784LL))) )
    {
      if ( !ConstantNameA->Length
        || FsRtlAreNamesEqual(ConstantNameA, &NtfsFileNameIndex, 1u, *(PCWCH *)(*(_QWORD *)a7 + 784LL)) )
      {
        goto LABEL_37;
      }
      v52 = (_OWORD *)(a1 + 104);
    }
    if ( !v50->Length
      || !FsRtlAreNamesEqual(v50, &NtfsAttrListString, 1u, *(PCWCH *)(*(_QWORD *)a7 + 784LL))
      && (!v50->Length || !FsRtlAreNamesEqual(v50, &NtfsReparsePointString, 1u, *(PCWCH *)(*(_QWORD *)v52 + 784LL))) )
    {
      return 0;
    }
LABEL_37:
    v36 = *((_QWORD *)a3 + 1);
    LOBYTE(ConstantNameA) = 1;
    *(_WORD *)(v36 + 2 * ((unsigned __int64)v17 >> 1)) = 92;
    if ( v45 != v44 )
    {
      *(_WORD *)(*((_QWORD *)a5 + 1) + 2 * ((unsigned __int64)v16 >> 1)) = 92;
    }
    v17 += 2;
    v16 += 2;
    memmove((void *)(*((_QWORD *)a3 + 1) + 2 * ((unsigned __int64)v17 >> 1)), a2->Buffer, a2->Length);
    v37 = (unsigned __int64)v16 >> 1;
    a7 = (_OWORD *)v37;
    if ( v45 != v44 )
    {
      memmove((void *)(*((_QWORD *)a5 + 1) + 2 * v37), a2->Buffer, a2->Length);
      v37 = (unsigned __int64)a7;
    }
    a2->Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * v37);
  }
  if ( (v21 & 4) != 0 )
  {
    *v12 = *(_OWORD *)&v48[5];
  }
  if ( (v21 & 2) != 0 )
  {
    FirstName = 0LL;
    *(_DWORD *)(a6 + 156) |= 0x8000u;
    v39 = *(PCUNICODE_STRING *)(a1 + 104);
    v40 = 0;
    v50 = v39;
    for ( i = *(_QWORD *)&v39[294].Length; ; i += 160LL )
    {
      LODWORD(a7) = v40;
      if ( v40 >= LODWORD(v39[294].Buffer) )
      {
        break;
      }
      if ( *(_WORD *)i )
      {
        RtlInitUnicodeString(&FirstName, (PCWSTR)i);
        if ( FsRtlAreNamesEqual(&FirstName, (PCUNICODE_STRING)&v48[3], 1u, *(PCWCH *)&v50[49].Length) )
        {
          v11 = *(_DWORD *)(i + 128);
          break;
        }
        v40 = (unsigned int)a7;
        v39 = v50;
      }
      ++v40;
    }
    *a8 = v11;
    if ( v11 )
    {
      v28 = a6;
      v27 = v48[3];
      *(_WORD *)(a6 + 66) = v48[3];
      goto LABEL_20;
    }
    return 0;
  }
LABEL_19:
  v27 = v48[3];
  v28 = a6;
LABEL_20:
  v29 = a5;
  *a3 = v17;
  *v29 = v16;
  v30 = *a3;
  *(_WORD *)a4 = *a3;
  if ( *(_WORD *)v12 || (*(_DWORD *)(v28 + 156) & 0x8000) != 0 )
  {
    v31 = *(_WORD *)v12 + v30;
    *(_WORD *)a4 = v31 + 2;
    if ( (*(_DWORD *)(v28 + 156) & 0x8000) != 0 )
    {
      *(_WORD *)a4 = v27 + v31 + 4;
    }
  }
  *(_WORD *)(v28 + 64) = *(_WORD *)v12;
  return 1;
}
