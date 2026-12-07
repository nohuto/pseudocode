/*
 * XREFs of NtGdiGetCharacterPlacementW
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetCharacterPlacementW@@YAKAEAVDCOBJ@@PEAGKKPEAUtagGCP_RESULTSW@@K@Z
 *     ?IsReady@EUDCCountRegion@@QEBA_NXZ
 *     memset_0
 */

__int64 __fastcall NtGdiGetCharacterPlacementW(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        signed int a4,
        __int128 *a5,
        unsigned int a6)
{
  int v7; // r12d
  int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // rsi
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 SessionState; // rax
  int CharacterPlacementW; // eax
  __int64 v24; // rdi
  unsigned int v25; // r12d
  unsigned int v26; // r15d
  unsigned int v28; // [rsp+34h] [rbp-174h]
  int v29; // [rsp+38h] [rbp-170h]
  unsigned int v30; // [rsp+3Ch] [rbp-16Ch]
  unsigned int v31; // [rsp+40h] [rbp-168h]
  unsigned int v32; // [rsp+44h] [rbp-164h]
  unsigned int v33; // [rsp+48h] [rbp-160h]
  unsigned int v34; // [rsp+4Ch] [rbp-15Ch]
  unsigned int v35; // [rsp+50h] [rbp-158h]
  __int128 v36; // [rsp+80h] [rbp-128h] BYREF
  __int128 v37; // [rsp+90h] [rbp-118h]
  __int128 v38; // [rsp+A0h] [rbp-108h]
  __m128i v39; // [rsp+B0h] [rbp-F8h]
  _BYTE v40[64]; // [rsp+C0h] [rbp-E8h] BYREF
  _QWORD v41[21]; // [rsp+100h] [rbp-A8h] BYREF

  v7 = a3;
  v28 = a3;
  v8 = 0;
  v29 = 0;
  v9 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v10 = 0LL;
  v11 = 0LL;
  memset_0(&v36, 0, 0x40uLL);
  if ( v7 < 0 || a4 < -1 || !a2 )
  {
    return 0LL;
  }
  if ( a5 )
  {
    GreProbeForWriteToUntrustedVa((__int64)a5, 64LL, 4LL);
    v36 = *a5;
    v37 = a5[1];
    v38 = a5[2];
    v39 = (__m128i)a5[3];
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 8));
    if ( v7 > v12 )
    {
      v7 = v12;
    }
    v28 = v7;
  }
  if ( (unsigned int)v7 > 0x9C4000 )
  {
    return 0LL;
  }
  v13 = 2 * v7;
  v14 = 4 * v7;
  if ( a5 )
  {
    v9 = 64;
    if ( *((_QWORD *)&v36 + 1) )
    {
      v30 = 64;
      v9 = ((v13 + 3) & 0xFFFFFFFC) + 64;
      if ( ((v13 + 3) & 0xFFFFFFFC) >= 0xFFFFFFC0 )
      {
        return 0LL;
      }
      v14 = 4 * v7;
    }
    if ( !(_QWORD)v37 || (v31 = v9, v9 += v14, v9 >= v31) )
    {
      if ( !*((_QWORD *)&v37 + 1) || (v32 = v9, v9 += v14, v9 >= v32) )
      {
        if ( !(_QWORD)v38 || (v33 = v9, v9 += v14, v9 >= v33) )
        {
          if ( !*((_QWORD *)&v38 + 1) || (v34 = v9, v9 += (v7 + 3) & 0xFFFFFFFC, v9 >= v34) )
          {
            if ( !v39.m128i_i64[0] )
            {
              goto LABEL_23;
            }
            v35 = v9;
            v9 += v13;
            if ( v9 >= v35 )
            {
              goto LABEL_23;
            }
          }
        }
      }
    }
    return 0LL;
  }
LABEL_23:
  if ( v9 <= 40960000 - v13 )
  {
    v11 = AllocFreeTmpBuffer(v9 + v13);
    v13 = 2 * v7;
  }
  if ( v11 )
  {
    if ( a5 )
    {
      v10 = v11;
      if ( *((_QWORD *)&v36 + 1) )
      {
        v15 = v11 + v30;
      }
      else
      {
        v15 = 0LL;
      }
      *(_QWORD *)(v11 + 8) = v15;
      if ( (_QWORD)v37 )
      {
        v16 = v11 + v31;
      }
      else
      {
        v16 = 0LL;
      }
      *(_QWORD *)(v11 + 16) = v16;
      if ( *((_QWORD *)&v37 + 1) )
      {
        v17 = v11 + v32;
      }
      else
      {
        v17 = 0LL;
      }
      *(_QWORD *)(v11 + 24) = v17;
      if ( (_QWORD)v38 )
      {
        v18 = v11 + v33;
      }
      else
      {
        v18 = 0LL;
      }
      *(_QWORD *)(v11 + 32) = v18;
      if ( *((_QWORD *)&v38 + 1) )
      {
        v19 = v11 + v34;
      }
      else
      {
        v19 = 0LL;
      }
      *(_QWORD *)(v11 + 40) = v19;
      if ( v39.m128i_i64[0] )
      {
        v20 = v11 + v35;
      }
      else
      {
        v20 = 0LL;
      }
      *(_QWORD *)(v11 + 48) = v20;
      *(_DWORD *)v11 = v9;
      *(_DWORD *)(v11 + 56) = v28;
    }
    GreProbeAndReadFromUntrustedVa(v11 + v9, v13, a2, v13, 1LL);
    if ( (a6 & 0x200000) != 0 )
    {
      if ( a5 )
      {
        v21 = *((_QWORD *)&v37 + 1);
        if ( *((_QWORD *)&v37 + 1) )
        {
          GreProbeAndReadFromUntrustedVa(
            *(_QWORD *)(v10 + 24),
            (unsigned int)(4 * v7),
            *((__int64 *)&v37 + 1),
            (unsigned int)(4 * v7),
            1LL);
        }
      }
    }
    SessionState = W32GetSessionState(v21);
    EUDCCountRegion::EUDCCountRegion(
      (EUDCCountRegion *)v40,
      (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4864LL));
    if ( EUDCCountRegion::IsReady((EUDCCountRegion *)v40) )
    {
      APIDCOBJ::APIDCOBJ((APIDCOBJ *)v41, a1);
      if ( v41[0] )
      {
        CharacterPlacementW = GrepGetCharacterPlacementW(
                                (struct DCOBJ *)v41,
                                (unsigned __int16 *)(v11 + v9),
                                v28,
                                a4,
                                (struct tagGCP_RESULTSW *)v10,
                                a6);
        v29 = CharacterPlacementW;
      }
      else
      {
        CharacterPlacementW = 0;
      }
      if ( CharacterPlacementW && a5 )
      {
        *((_DWORD *)a5 + 15) = *(_DWORD *)(v10 + 60);
        v24 = *(int *)(v10 + 56);
        *((_DWORD *)a5 + 14) = v24;
        v25 = 2 * v24;
        v26 = 4 * v24;
        if ( *((_QWORD *)&v36 + 1) )
        {
          GreProbeAndWriteToUntrustedVa(*((__int64 *)&v36 + 1), v25, *(_QWORD *)(v10 + 8), v25, 1LL);
        }
        if ( (_QWORD)v37 )
        {
          GreProbeAndWriteToUntrustedVa(v37, v26, *(_QWORD *)(v10 + 16), v26, 1LL);
        }
        if ( *((_QWORD *)&v37 + 1) )
        {
          GreProbeAndWriteToUntrustedVa(*((__int64 *)&v37 + 1), v26, *(_QWORD *)(v10 + 24), v26, 1LL);
        }
        if ( (_QWORD)v38 )
        {
          GreProbeAndWriteToUntrustedVa(v38, v26, *(_QWORD *)(v10 + 32), v26, 1LL);
        }
        if ( *((_QWORD *)&v38 + 1) )
        {
          GreProbeAndWriteToUntrustedVa(*((__int64 *)&v38 + 1), v24, *(_QWORD *)(v10 + 40), v24, 1LL);
        }
        if ( v39.m128i_i64[0] )
        {
          GreProbeAndWriteToUntrustedVa(v39.m128i_i64[0], v25, *(_QWORD *)(v10 + 48), v25, 1LL);
        }
        v8 = 1;
      }
      else
      {
        v8 = 1;
      }
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v41);
    }
    EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v40);
    FreeTmpBuffer(v11);
  }
  return v29 & (unsigned int)-(v8 != 0);
}
