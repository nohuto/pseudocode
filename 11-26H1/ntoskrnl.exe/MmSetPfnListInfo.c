/*
 * XREFs of MmSetPfnListInfo
 * Callers:
 *     PfpPfnPrioRequest
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     MiColdPageSizeSupported
 *     MiGetPfnSlabType
 *     MiIdentifyPfn
 *     MiIsDecayPfn
 *     MiIssuePageHeatList
 *     MiPageToNode
 *     MiReadPteShadow
 *     MiRelinkStandbyPage
 *     MiSafeLockPage
 */

__int64 __fastcall MmSetPfnListInfo(__int64 a1, unsigned __int64 *a2, int a3)
{
  int v3; // edi
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned __int64 v10; // r13
  ULONG_PTR v11; // rsi
  unsigned __int8 v12; // al
  unsigned __int64 v13; // r15
  __int64 v14; // rbx
  __int64 v15; // rbp
  unsigned __int64 v16; // r10
  char v17; // cl
  unsigned __int8 v18; // al
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // r11
  int v21; // r9d
  unsigned int v22; // r8d
  __int64 v24; // rbp
  __int64 v25; // rdi
  unsigned int v26; // eax
  __int64 *v27; // r9
  __int64 PteShadow; // rax
  __int64 v29; // rcx
  __int64 v30; // r10
  __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-E8h]
  __int128 v34; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+38h] [rbp-D0h]
  _QWORD v36[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v37[16]; // [rsp+50h] [rbp-B8h] BYREF

  v3 = a3;
  v35 = 0LL;
  v34 = 0LL;
  memset_0(v37, 0, sizeof(v37));
  if ( v3 && (dword_140E36988 & 2) == 0 )
  {
    return 3221225659LL;
  }
  v36[1] = qword_140E2DB90;
  v8 = 3 * a1;
  v9 = 0;
  v10 = (unsigned __int64)&a2[v8];
  v36[0] = 130LL;
  v32 = 0;
  if ( (unsigned __int64)a2 >= v10 )
  {
    goto LABEL_28;
  }
  do
  {
    v11 = a2[1];
    v12 = MiSafeLockPage(v11);
    v13 = v12;
    if ( v12 == 17 )
    {
      goto LABEL_10;
    }
    v14 = 48 * v11;
    if ( v11 > qword_140E2DB60 || (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v12 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        }
        __writecr8(v13);
      }
LABEL_10:
      v32 = -1073741584;
      goto LABEL_26;
    }
    MiIdentifyPfn(v11, 0LL, (unsigned __int64 *)&v34);
    v15 = v35;
    if ( v35 != a2[2]
      || (v16 = *a2, (((unsigned __int64)v34 >> 9) & 0xFFFFFFFFFFFFLL) != ((*a2 >> 9) & 0xFFFFFFFFFFFFLL))
      || (v17 = *(_BYTE *)(v14 - 0x21FFFFFFFFDELL), v18 = v17 & 7, (v17 & 7) != 6) && ((v17 & 6) == 0 || v18 > 4u) )
    {
LABEL_36:
      _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (unsigned __int8)v13 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
        }
        __writecr8(v13);
      }
      v24 = v15 | 2;
      v32 = -1073741788;
      v35 = v24;
      *(_OWORD *)a2 = v34;
      a2[2] = v24;
      goto LABEL_26;
    }
    if ( !v3 )
    {
      v6 = 0xFFFFDE0000000000uLL;
      v19 = v16 >> 57;
      v20 = v14 - 0x220000000000LL;
      v21 = v19 & 7;
      v22 = *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL);
      if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
      {
        if ( (*(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) & 0x8000000) == 0 )
        {
          goto LABEL_17;
        }
        if ( v20 >= 0xFFFFDE0000000000uLL
          && v20 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
          && !MiIsDecayPfn(v14 / 48, (__int64)((unsigned __int128)(v14 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3) )
        {
          if ( (v22 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v20) == 9 )
          {
            v7 = 5LL;
            goto LABEL_18;
          }
LABEL_17:
          v7 = HIBYTE(v22) & 7;
LABEL_18:
          if ( v21 != (_DWORD)v7 )
          {
            if ( (*(_BYTE *)(48 * v11 - 0x21FFFFFFFFDELL) & 7) == 2 )
            {
              MiRelinkStandbyPage(v20, v21);
            }
            else if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
            {
              v6 = ((_DWORD)v19 << 24) ^ (*(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) ^ ((_DWORD)v19 << 24)) & 0xF8FFFFFF;
              *(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) = v6;
            }
          }
          _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (unsigned __int8)v13 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
            }
            __writecr8(v13);
          }
          goto LABEL_26;
        }
      }
      v7 = 5LL;
      goto LABEL_18;
    }
    if ( (v16 & 0x80u) == 0LL )
    {
      goto LABEL_36;
    }
    if ( v18 != 2 )
    {
      goto LABEL_36;
    }
    if ( (unsigned __int16)*(_DWORD *)(v14 - 0x21FFFFFFFFE0LL) )
    {
      goto LABEL_36;
    }
    v25 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
    v26 = MiPageToNode(v11);
    if ( !MiColdPageSizeSupported(3u, *(_QWORD *)(v25 + 16) + 56320LL * v26)
      && (*(_QWORD *)(v14 - 0x21FFFFFFFFD8LL) & 0x20000000000000LL) == 0 )
    {
      goto LABEL_36;
    }
    v7 = 0xFFFFDE0000000010uLL;
    v6 = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) >> 16;
    if ( (*(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) & 0x400LL) != 0 )
    {
      v6 = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL) >> 2;
    }
    if ( (v6 & 1) != 0 )
    {
      goto LABEL_36;
    }
    if ( (*(_BYTE *)(48 * v11 - 0x21FFFFFFFFDELL) & 7) != 6 )
    {
      _InterlockedIncrement(&dword_140E34CC4);
    }
    v27 = (__int64 *)(v14 - 0x21FFFFFFFFF0LL);
    PteShadow = *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL);
    if ( (unsigned __int64)(v14 - 0x21FFFFFFFFF0LL) >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v27 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v14 - 0x21FFFFFFFFF0LL, *(_QWORD *)(v14 - 0x21FFFFFFFFF0LL));
    }
    v29 = 0x10000LL;
    v6 = 4LL;
    if ( (PteShadow & 0x400) != 0 )
    {
      v29 = 4LL;
    }
    *v27 = v29 | PteShadow;
    _InterlockedAnd64((volatile signed __int64 *)(v14 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (unsigned __int8)v13 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      }
      __writecr8(v13);
    }
    if ( !HIDWORD(v36[0]) )
    {
      goto LABEL_65;
    }
    v30 = (unsigned int)(HIDWORD(v36[0]) - 1);
    if ( !&v37[v30] )
    {
      goto LABEL_65;
    }
    v6 = v37[v30];
    if ( (v6 & 0xC00) != 0 )
    {
      goto LABEL_65;
    }
    v31 = v37[v30] & 0x3FFLL;
    if ( v31 == 1023 )
    {
      goto LABEL_65;
    }
    v7 = v31 + 1;
    if ( v11 == (v6 >> 12) + v31 + 1 )
    {
      v6 = v7 ^ (v7 ^ v6) & 0xFFFFFFFFFFFFFC00uLL;
      v37[v30] = v6;
      goto LABEL_26;
    }
    if ( v11 == (v6 >> 12) - 1 )
    {
      v7 = (v11 << 12) | v7 & 0x3FF;
      v37[v30] = v7;
    }
    else
    {
LABEL_65:
      v37[HIDWORD(v36[0])] = v11 << 12;
      if ( ++HIDWORD(v36[0]) == LODWORD(v36[0]) >> 3 )
      {
        MiIssuePageHeatList((int *)v36, v6, v7);
      }
    }
LABEL_26:
    v3 = a3;
    a2 += 3;
  }
  while ( (unsigned __int64)a2 < v10 );
  v9 = v32;
LABEL_28:
  if ( HIDWORD(v36[0]) )
  {
    MiIssuePageHeatList((int *)v36, v6, v7);
  }
  return v9;
}
