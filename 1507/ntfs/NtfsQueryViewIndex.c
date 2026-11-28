/*
 * XREFs of NtfsQueryViewIndex @ 0x1C011B738
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x1C009D930 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDereferenceForDefaultReader @ 0x1C00379EC (TxfDereferenceForDefaultReader.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFreeReadContext @ 0x1C00F3EF8 (NtOfsFreeReadContext.c)
 *     NtfsGetNextViewEntry @ 0x1C011C2C4 (NtfsGetNextViewEntry.c)
 *     TxfBiasIndexResults @ 0x1C011C3C8 (TxfBiasIndexResults.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C011C454 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsReleaseIndexCcb @ 0x1C012E7B4 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C012E810 (NtfsAcquireIndexCcb.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 *     TxfGetNextViewIsoEntry @ 0x1C01C10D4 (TxfGetNextViewIsoEntry.c)
 */

__int64 __fastcall NtfsQueryViewIndex(LARGE_INTEGER *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r12d
  __int64 v8; // rcx
  _BYTE *v9; // r15
  int v10; // r13d
  __int64 v11; // rdx
  BOOLEAN v12; // al
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  char v15; // al
  const void **v16; // r15
  unsigned int v17; // r13d
  unsigned int v18; // ebx
  int v19; // ecx
  unsigned int v20; // r13d
  unsigned int v21; // eax
  unsigned int v22; // edx
  char *v23; // rcx
  char *v24; // rdx
  unsigned int v25; // eax
  __int64 NextViewIsoEntry; // rax
  LARGE_INTEGER v27; // rcx
  char *v28; // r11
  char *v29; // r9
  _DWORD *v30; // r8
  __int64 v31; // r10
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  char *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r15
  int v37; // r8d
  int v38; // r8d
  BOOLEAN IsGenericTableEmptyAvl; // al
  _RTL_AVL_TABLE *v40; // rcx
  __int64 v41; // rbx
  __int64 v43; // [rsp+20h] [rbp-2A8h]
  char v44; // [rsp+61h] [rbp-267h]
  char v45; // [rsp+63h] [rbp-265h]
  char v46; // [rsp+64h] [rbp-264h]
  NTSTATUS v47; // [rsp+68h] [rbp-260h]
  char v48; // [rsp+6Ch] [rbp-25Ch]
  unsigned int v49; // [rsp+70h] [rbp-258h]
  unsigned int v50; // [rsp+74h] [rbp-254h]
  unsigned int v52; // [rsp+88h] [rbp-240h]
  unsigned int v53; // [rsp+8Ch] [rbp-23Ch]
  unsigned int v54; // [rsp+90h] [rbp-238h]
  int v55; // [rsp+94h] [rbp-234h] BYREF
  __int64 v56; // [rsp+98h] [rbp-230h]
  unsigned int v57; // [rsp+A0h] [rbp-228h]
  __int64 v58; // [rsp+A8h] [rbp-220h]
  unsigned int *v59; // [rsp+B0h] [rbp-218h]
  int v60; // [rsp+B8h] [rbp-210h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-208h]
  unsigned int v62; // [rsp+C8h] [rbp-200h]
  __int64 v63; // [rsp+D0h] [rbp-1F8h]
  char *v64; // [rsp+D8h] [rbp-1F0h]
  __int64 v65; // [rsp+E0h] [rbp-1E8h]
  PRTL_AVL_TABLE Table; // [rsp+E8h] [rbp-1E0h]
  __int64 v67[2]; // [rsp+F0h] [rbp-1D8h] BYREF
  __int64 v68; // [rsp+100h] [rbp-1C8h]
  const void **v69; // [rsp+108h] [rbp-1C0h] BYREF
  void *v70; // [rsp+110h] [rbp-1B8h]
  NTSTATUS v71; // [rsp+118h] [rbp-1B0h] BYREF
  int v72; // [rsp+11Ch] [rbp-1ACh]
  __int64 v73; // [rsp+120h] [rbp-1A8h]
  unsigned int v74; // [rsp+128h] [rbp-1A0h]
  __int64 v75; // [rsp+130h] [rbp-198h]
  __int64 v76; // [rsp+138h] [rbp-190h] BYREF
  __int64 v77; // [rsp+140h] [rbp-188h] BYREF
  __int64 v78; // [rsp+148h] [rbp-180h]
  __int64 v79; // [rsp+150h] [rbp-178h] BYREF
  __int64 v80; // [rsp+158h] [rbp-170h]
  _RTL_AVL_TABLE *v81; // [rsp+160h] [rbp-168h]
  char v82[8]; // [rsp+168h] [rbp-160h] BYREF
  PVOID P; // [rsp+170h] [rbp-158h]
  void *v84; // [rsp+178h] [rbp-150h]
  __int64 v85; // [rsp+180h] [rbp-148h]
  _QWORD v86[7]; // [rsp+190h] [rbp-138h] BYREF
  char v87[40]; // [rsp+1C8h] [rbp-100h] BYREF
  _QWORD v88[2]; // [rsp+1F0h] [rbp-D8h] BYREF
  __int64 *v89; // [rsp+200h] [rbp-C8h]
  char *v90; // [rsp+208h] [rbp-C0h]

  v5 = a4;
  v56 = a4;
  v65 = a3;
  v67[1] = (__int64)a1;
  v85 = a2;
  v75 = a4;
  v73 = a5;
  v45 = 0;
  v48 = 0;
  v46 = 0;
  v55 = 0;
  v60 = 0;
  v7 = 0;
  v74 = 0;
  v49 = 0;
  v54 = 0;
  v53 = 0;
  v57 = 0;
  v77 = 0LL;
  v59 = 0LL;
  v69 = 0LL;
  v67[0] = 0LL;
  v78 = 0LL;
  v76 = 0LL;
  v61 = 0LL;
  Table = 0LL;
  v81 = 0LL;
  v68 = 0LL;
  v44 = 0;
  v8 = *(_QWORD *)(a2 + 184);
  v58 = v8;
  if ( (a1[1].LowPart & 1) == 0 )
  {
    LOBYTE(a3) = 1;
    return NtfsPostRequest(a1, a2, a3, 0);
  }
  v62 = *(_DWORD *)(v8 + 8);
  v9 = *(_BYTE **)(v8 + 16);
  v10 = *(_BYTE *)(v8 + 2) & 1;
  v72 = *(_BYTE *)(v8 + 2) & 2;
  P = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 80LL) & 2) == 0 )
  {
    NtfsAcquireIndexCcb(a4, a5, v87);
    v48 = 1;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v5 + 168), v5, 0);
  if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2951465);
    v47 = -1073741202;
    goto LABEL_117;
  }
  v11 = v58;
  if ( *(_DWORD *)(v58 + 24) == 29 )
  {
    v63 = *(_QWORD *)(v65 + 160);
    v80 = v63;
    IsGenericTableEmptyAvl = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v65 + 6032));
    v40 = 0LL;
    if ( !IsGenericTableEmptyAvl )
      v40 = (_RTL_AVL_TABLE *)(v65 + 6032);
    Table = v40;
    v81 = v40;
    v50 = 72;
    v52 = 16;
    v70 = NtOfsCollateUlongs;
    v84 = NtOfsCollateUlongs;
    if ( v9 && (*v9 & 3) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_99;
      v38 = 2951503;
      goto LABEL_98;
    }
LABEL_11:
    v5 = v56;
    v11 = v58;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v58 + 24) != 32 )
  {
    if ( *(_DWORD *)(v58 + 24) != 33 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_95:
        v47 = -1073741821;
        goto LABEL_117;
      }
      v37 = 2951564;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741821, v37);
      goto LABEL_95;
    }
    v63 = *(_QWORD *)(v65 + 152);
    v80 = v63;
    v12 = RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v65 + 5928));
    v13 = 0LL;
    if ( !v12 )
      v13 = (_RTL_AVL_TABLE *)(v65 + 5928);
    Table = v13;
    v81 = v13;
    v50 = 16;
    v52 = 12;
    v70 = NtOfsCollateUlongs;
    v84 = NtOfsCollateUlongs;
    if ( v9 && (*v9 & 3) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_99:
        v47 = -1073741811;
        goto LABEL_117;
      }
      v38 = 2951556;
LABEL_98:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v38);
      goto LABEL_99;
    }
    goto LABEL_11;
  }
  v63 = *(_QWORD *)(v65 + 136);
  v80 = v63;
  v50 = 56;
  v52 = 4;
  v70 = NtOfsCollateUlong;
  v84 = NtOfsCollateUlong;
  if ( v9 && *(_WORD *)v9 != 4 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_99;
    v38 = 2951527;
    goto LABEL_98;
  }
LABEL_12:
  if ( v63 != v5 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_95;
    v37 = 2951574;
    goto LABEL_94;
  }
  v47 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v11 + 48), 0, 0, v43);
  if ( v47 )
  {
LABEL_117:
    v36 = a2;
    goto LABEL_118;
  }
  v14 = *(_QWORD *)(a5 + 80);
  if ( !v14 || (*(_DWORD *)(v14 + 4) & 2) == 0 || (v15 = 1, !*(_DWORD *)(v14 + 36)) )
    v15 = 0;
  v46 = v15;
  v47 = NtfsInitializeViewIndexSearchKey(v82, *(unsigned int *)(v58 + 24), v9, v52, v10, a5, &v71);
  if ( v47 )
  {
    v36 = a2;
    goto LABEL_84;
  }
  v88[0] = v5;
  v88[1] = a5;
  v89 = &v77;
  v90 = v82;
  v45 = 1;
  memset(v86, 0, sizeof(v86));
  v86[0] = v82;
  v64 = (char *)NtfsMapUserBuffer(a2, 16);
  v16 = v69;
  v17 = 0;
  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( v44 && !v55 )
            {
              NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v68 + 168));
              v44 = 0;
            }
            v18 = 0;
            if ( !v60 )
              NtfsGetNextViewEntry(a1, v67, &v76, v88);
            if ( Table && !v55 )
            {
              v68 = v63;
              NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v63 + 168), v63, 0);
              v44 = 1;
              NextViewIsoEntry = TxfGetNextViewIsoEntry(Table);
              v19 = NextViewIsoEntry;
              v61 = NextViewIsoEntry;
              if ( !NextViewIsoEntry )
                goto LABEL_23;
              v27 = a1[45];
              if ( *(_QWORD *)(NextViewIsoEntry + 8) != v27.QuadPart )
                TxfReferenceTransactionForIsolation(a1);
            }
            v19 = v61;
LABEL_23:
            if ( !v59 && !v67[0] )
              goto LABEL_27;
            TxfBiasIndexResults(
              v19,
              a1[45].QuadPart,
              (_DWORD)v70,
              (_DWORD)v59,
              v78,
              (__int64)&v55,
              v67[0],
              v76,
              (__int64)&v60,
              (__int64)&v69,
              (__int64)&v79);
            v16 = v69;
          }
          while ( !v69 );
          if ( v7 >= v62 )
            goto LABEL_27;
          v22 = v62 - v7;
          if ( v50 > v62 - v7 || v72 && v7 )
            goto LABEL_27;
          if ( *(_DWORD *)(v58 + 24) != 29 )
            break;
          if ( *(_DWORD *)v79 == 56 && *(_DWORD *)v69 == v52 )
          {
            v34 = &v64[v7];
            v35 = *(_QWORD *)(v79 + 8);
            *(_QWORD *)v34 = *(_QWORD *)v35;
            *(_OWORD *)(v34 + 24) = *(_OWORD *)(v35 + 8);
            *(_OWORD *)(v34 + 40) = *(_OWORD *)(v35 + 24);
            *(_OWORD *)(v34 + 56) = *(_OWORD *)(v35 + 40);
            memmove(v34 + 8, v16[1], *(unsigned int *)v16);
            v18 = v50;
            goto LABEL_44;
          }
          *(_DWORD *)(v65 + 4644) |= 1u;
        }
        if ( *(_DWORD *)(v58 + 24) == 32 )
          break;
        if ( *(_DWORD *)(v58 + 24) != 33 )
          goto LABEL_44;
        v23 = &v64[v7];
        v24 = (char *)v69[1];
        if ( *(_DWORD *)v69 == 12 )
        {
          *((_DWORD *)v23 + 2) = *(_DWORD *)v24;
          *(_QWORD *)v23 = *(_QWORD *)(v24 + 4);
          v18 = v50;
          goto LABEL_44;
        }
      }
      v28 = v64;
      v29 = &v64[v7];
      v30 = (_DWORD *)v79;
      v31 = *(_QWORD *)(v79 + 8);
    }
    while ( (*(_DWORD *)(v31 + 4) & 4) != 0 );
    v32 = *(_DWORD *)v79 - 8;
    v18 = v32;
    if ( v32 < v50 )
      v18 = v50;
    if ( v7 && v18 > v22 )
    {
      v18 = 0;
    }
    else
    {
      if ( *(_DWORD *)v79 > 0x30u )
      {
        if ( v32 > v22 )
          v32 = v62 - v7;
        v33 = v32 - 40;
      }
      else
      {
        v33 = 0;
      }
      *(_DWORD *)v29 = 0;
      *((_QWORD *)v29 + 1) = *(_QWORD *)(v31 + 16);
      *((_QWORD *)v29 + 2) = *(_QWORD *)(v31 + 8);
      *((_QWORD *)v29 + 3) = *(_QWORD *)(v31 + 24);
      *((_QWORD *)v29 + 4) = *(_QWORD *)(v31 + 32);
      *((_DWORD *)v29 + 1) = *v30 - 48;
      if ( v33 )
      {
        memmove(v29 + 40, (const void *)(v31 + 48), v33);
        v28 = v64;
      }
      if ( v7 )
        *(_DWORD *)&v28[v17] = v7 - v17;
    }
LABEL_44:
    v25 = v18 + v7;
    if ( v18 + v7 > v62 )
      goto LABEL_78;
    if ( !v18 )
      break;
    v17 = v7;
    v49 = v7;
    v54 = v7;
    v53 = v18;
    v57 = v18;
    v7 = (v25 + 7) & 0xFFFFFFF8;
    v74 = v7;
  }
  if ( v25 <= v62 )
  {
LABEL_27:
    v20 = v49;
    goto LABEL_28;
  }
LABEL_78:
  v20 = 0;
  v54 = 0;
  v53 = v62;
  v57 = v62;
LABEL_28:
  if ( v16 && v16 == (const void **)v59 )
    memmove(*(void **)(v77 + 376), v16[1], *(unsigned int *)v16);
  if ( v7 )
  {
    if ( v67[0] || v59 )
      *(_DWORD *)(a5 + 4) &= ~0x100u;
    else
      *(_DWORD *)(a5 + 4) |= 0x100u;
    v47 = 0;
LABEL_35:
    v21 = v53;
  }
  else
  {
    if ( !v18 )
    {
      v47 = v71;
      *(_DWORD *)(a5 + 4) |= 0x100u;
      goto LABEL_35;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 2952130);
    v47 = -2147483643;
    *(_DWORD *)(a5 + 4) &= ~0x100u;
    v20 = v54;
    v21 = v57;
  }
  *(_QWORD *)(a2 + 56) = v21 + v20;
  v5 = v56;
  v36 = a2;
  if ( v47 != -1073741592 )
  {
LABEL_84:
    if ( (*(_DWORD *)(a5 + 4) & 0x40) == 0 && (dword_1C0070F70 & 0x40) == 0 )
    {
      *(_QWORD *)(*(_QWORD *)(v5 + 168) + 176LL) = MEMORY[0xFFFFF78000000014];
      *(_DWORD *)(*(_QWORD *)(v5 + 168) + 168LL) |= 0x20000000u;
    }
  }
LABEL_118:
  if ( v44 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v68 + 168));
  if ( v46 )
    TxfDereferenceForDefaultReader(a5);
  v41 = v56;
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v56 + 168));
  if ( v48 )
    NtfsReleaseIndexCcb(v41, a5);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v90 && v45 && *v89 )
    NtOfsFreeReadContext((_QWORD *)*v89);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v47 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v47, 2952259);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, v36, v47, v36 != 0, v47 >= 0);
  return (unsigned int)v47;
}
