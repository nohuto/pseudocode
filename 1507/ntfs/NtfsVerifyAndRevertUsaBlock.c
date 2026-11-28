/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C0014794
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsMapUserBufferNoRaise @ 0x1C0014AC4 (NtfsMapUserBufferNoRaise.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsReservedMapBuffer @ 0x1C00370A8 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003711C (NtfsReservedUnmapBuffer.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // r14
  unsigned int v8; // edx
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // rsi
  unsigned int v12; // r13d
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned int v17; // edx
  unsigned int v18; // r15d
  __int64 v19; // rbx
  int v20; // ecx
  unsigned __int16 v21; // ax
  int v22; // r9d
  __int64 v23; // r8
  _WORD *v24; // rdx
  int v25; // ecx
  __int16 *v26; // r10
  __int16 v27; // ax
  char v28; // r15
  bool v30; // cf
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r14
  char v35; // r14
  char v36; // [rsp+40h] [rbp-91h]
  __int64 v37; // [rsp+50h] [rbp-81h]
  LONGLONG SectorCountFromLbn; // [rsp+68h] [rbp-69h] BYREF
  int v41[2]; // [rsp+70h] [rbp-61h]
  LONGLONG v42; // [rsp+78h] [rbp-59h] BYREF
  __int64 v43; // [rsp+80h] [rbp-51h] BYREF
  int v44; // [rsp+88h] [rbp-49h]
  __int64 v45; // [rsp+A0h] [rbp-31h]
  __int64 v46; // [rsp+A8h] [rbp-29h]

  v7 = a2;
  v8 = a5;
  v9 = a4;
  v37 = a4;
  v10 = a3;
  v11 = *(_QWORD *)(v7 + 176);
  v12 = a6;
  v13 = 0;
  *(_QWORD *)v41 = a1;
  v36 = 1;
  if ( a3 )
  {
    v14 = NtfsMapUserBufferNoRaise(a3, 32LL);
    v10 = a3;
    v9 = v14;
    v8 = a5;
    v37 = v14;
  }
  if ( v9 )
  {
    v15 = v9 + v8;
  }
  else
  {
    v43 = 0LL;
    v44 = 64;
    v45 = 0LL;
    v31 = v8;
    v32 = *(_QWORD *)(v10 + 8);
    v46 = 0x2000LL;
    v15 = NtfsReservedMapBuffer(v11 + 5432, v32, &v43, v31, *(_DWORD *)(v11 + 348));
    v13 = 1;
  }
  if ( *(_WORD *)v7 == 1798 )
  {
    v16 = *(_DWORD *)(v11 + 344);
  }
  else if ( *(_WORD *)v7 == 1797 )
  {
    if ( *(_DWORD *)v15 == -1 )
    {
      v16 = *(_DWORD *)(v11 + 4780);
    }
    else
    {
      v16 = (unsigned __int16)(*(_WORD *)(v15 + 6) - 1) << 9;
      if ( ((v16 - 4096) & 0xFFFFEFFF) != 0 )
        v16 = 4096;
    }
  }
  else
  {
    v16 = *(_DWORD *)(v7 + 672);
  }
  if ( v13 )
  {
    NtfsReservedUnmapBuffer(v11 + 5432, &v43);
    v13 = 0;
  }
  if ( v16 )
  {
    v17 = v16 >> 9;
    while ( 1 )
    {
      v18 = a5 + a6 - v12;
      if ( v9 )
      {
        v19 = v37 + v18;
      }
      else
      {
        v33 = NtfsReservedMapBuffer(v11 + 5432, *(_QWORD *)(a3 + 8), &v43, v18, v16);
        LOWORD(v17) = v16 >> 9;
        v19 = v33;
        v13 = 1;
      }
      v20 = *(_DWORD *)v19;
      if ( (unsigned int)(*(_DWORD *)v19 - 1) <= 0xFFFFFFFD )
      {
        if ( (_WORD)v17 == *(_WORD *)(v19 + 6) - 1 )
        {
          v21 = *(_WORD *)(v19 + 4);
          if ( v21 )
          {
            if ( (v21 & 1) == 0
              && (v20 == FileSignature && v21 >= 0x2Au
               || v20 == IndexSignature && v21 >= 0x28u
               || v20 != FileSignature && v20 != IndexSignature && v21 >= 8u)
              && v21 < 0x200u
              && v16 <= v12 )
            {
              v22 = (unsigned __int16)v17;
              v23 = v21;
              v24 = (_WORD *)(v19 + 510);
              v25 = v22;
              v26 = (__int16 *)(v21 + v19 + 2);
              while ( 1 )
              {
                if ( *v24 == *(_WORD *)(v23 + v19) )
                {
                  v27 = *v26++;
                  *v24 = v27;
                  v24 += 256;
                }
                else
                {
                  if ( v7 == *(_QWORD *)(v11 + 64) && *(_DWORD *)v19 == ChkdskSignature )
                    goto LABEL_25;
                  if ( v7 == *(_QWORD *)(v11 + 48) || v7 == *(_QWORD *)(v11 + 56) )
                  {
                    v30 = *(_DWORD *)(v19 + 24) < (unsigned int)((v22 - v25) << 9);
                  }
                  else
                  {
                    if ( *(_DWORD *)v19 != IndexSignature )
                      goto LABEL_41;
                    v30 = *(_DWORD *)(v19 + 28) < (unsigned int)((v22 - v25) << 9);
                  }
                  if ( !v30 )
                    goto LABEL_41;
                }
                if ( !--v25 )
                  goto LABEL_25;
              }
            }
          }
        }
        if ( v7 == *(_QWORD *)(v11 + 64) )
        {
          if ( v20 != ChkdskSignature )
          {
LABEL_41:
            v28 = 0;
            *(_DWORD *)v19 = BaadSignature;
            v36 = 0;
            goto LABEL_26;
          }
        }
        else
        {
          v34 = a7 >> *(_BYTE *)(v11 + 472);
          if ( v13 )
          {
            NtfsReservedUnmapBuffer(v11 + 5432, &v43);
            v19 = 0LL;
            v13 = 0;
          }
          v35 = NtfsLookupRealAllocation(*(__int64 *)v41, a2, v34, &v42, &SectorCountFromLbn, 0LL, 0LL);
          if ( !v37 )
          {
            v19 = NtfsReservedMapBuffer(v11 + 5432, *(_QWORD *)(a3 + 8), &v43, v18, v16);
            v13 = 1;
          }
          if ( v35
            || SectorCountFromLbn < (__int64)(v16 + (unsigned __int64)*(unsigned int *)(v11 + 464)) >> *(_BYTE *)(v11 + 472) )
          {
            v28 = 0;
            v7 = a2;
            *(_DWORD *)v19 = BaadSignature;
            v36 = 0;
            goto LABEL_26;
          }
          v7 = a2;
          *(_DWORD *)v19 = HoleSignature;
        }
      }
LABEL_25:
      v28 = v36;
LABEL_26:
      if ( v13 )
      {
        NtfsReservedUnmapBuffer(v11 + 5432, &v43);
        v13 = 0;
      }
      if ( v12 <= v16 )
        v12 = 0;
      else
        v12 -= v16;
      v9 = v37;
      LOWORD(v17) = v16 >> 9;
      a7 += v16;
      if ( !v12 )
        return v28;
    }
  }
  return 1;
}
