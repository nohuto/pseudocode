/*
 * XREFs of NtfsPrepareSimpleBuffers @ 0x1C000B4F0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C000ADC4 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsSetupSubrequest @ 0x1C000D2A0 (NtfsSetupSubrequest.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0013078 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0013E88 (NtfsAllocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C0014A54 (NtfsMapCompressionContext.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsTransformUsaBlock @ 0x1C001CD34 (NtfsTransformUsaBlock.c)
 *     NtfsFillIrpBuffer @ 0x1C0020304 (NtfsFillIrpBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C00354D8 (NtfsEncryptBuffers.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     LfsCheckWriteThroughIo @ 0x1C00FD96C (LfsCheckWriteThroughIo.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsPrepareSimpleBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v8; // r10
  char v10; // r12
  __int64 v11; // r13
  __int64 v12; // r9
  __int64 v14; // rcx
  unsigned int v15; // edi
  bool v16; // dl
  __int64 v17; // rcx
  char v18; // al
  bool v19; // r8
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // r12d
  __int64 v24; // rdi
  char v25; // r13
  unsigned int v26; // edx
  __int64 v27; // r8
  LONGLONG v28; // rdi
  unsigned int v29; // edi
  int v30; // r8d
  bool v31; // zf
  __int64 v32; // r13
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rsi
  char v40; // al
  int v41; // r8d
  int v42; // ecx
  int v43; // ecx
  __int64 v44; // r14
  void *v45; // rcx
  __int64 v46; // rcx
  signed __int64 v47; // rcx
  int v48; // eax
  int v49; // eax
  int v50; // eax
  int v51; // [rsp+20h] [rbp-A8h]
  bool v52; // [rsp+50h] [rbp-78h]
  char v53; // [rsp+51h] [rbp-77h]
  unsigned int v54; // [rsp+54h] [rbp-74h]
  int v55; // [rsp+58h] [rbp-70h]
  unsigned int v56; // [rsp+5Ch] [rbp-6Ch]
  unsigned int v57; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG v58; // [rsp+68h] [rbp-60h] BYREF
  __int64 v59; // [rsp+70h] [rbp-58h]
  bool v60; // [rsp+D0h] [rbp+8h]
  bool v62; // [rsp+E0h] [rbp+18h]
  __int64 v63; // [rsp+E8h] [rbp+20h]

  v63 = a4;
  v8 = 0LL;
  v10 = *(_BYTE *)(a1 + 8) & 1;
  v54 = 0;
  v11 = a4;
  v55 = 0;
  v12 = a2;
  v53 = v10;
  v31 = *(_BYTE *)(a1 + 24) == 4;
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v15 = 0;
  v16 = !v31;
  v52 = !v31;
  if ( *(_BYTE *)(a1 + 24) == 4 && (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
  {
    v55 = 8;
    if ( (dword_1C0070F70 & 0x200000) != 0 )
    {
      v55 = 12;
    }
    else if ( a3 == *(_QWORD *)(v14 + 64) && (*(_DWORD *)(v14 + 4) & 0x1000) != 0 )
    {
      v40 = LfsCheckWriteThroughIo(*(_QWORD *)(v14 + 216));
      v42 = v41;
      if ( v40 )
        v42 = 12;
      v55 = v42;
    }
  }
  v62 = !v16 && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000;
  v17 = *(_QWORD *)(a3 + 488);
  v18 = a6;
  v19 = 0;
  if ( v17 )
  {
    if ( *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 )
    {
      v18 = a6;
      if ( *(int *)(a3 + 184) >= 0 )
        v19 = 1;
    }
  }
  v60 = v19;
  if ( *(_DWORD *)(a3 + 240) == 128 && (v18 & 6) == 0 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !v17 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 790076LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 790076LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(a8 + 110) )
  {
    v47 = *(_QWORD *)(a8 + 160);
    if ( v11 >= v47 )
      return 0xFFFFFFFFLL;
    v20 = a5;
    if ( a5 + v11 > v47 )
      v20 = v47 - v11;
  }
  else
  {
    v20 = a5;
  }
  if ( !v16 && ((*(_DWORD *)(a3 + 496) & 8) != 0 || v19) )
  {
    v43 = *(_DWORD *)(a8 + 68);
    if ( *(_DWORD *)(a8 + 76) == v43 )
    {
      v57 = v20;
      v44 = NtfsMapCompressionContext(a8, v12);
      if ( !*(_QWORD *)(a8 + 32) || *(_DWORD *)(a8 + 40) < v20 )
      {
        NtfsAllocateCompressionBuffer(a1, a3, a2, a8, (__int64)&v57, 0);
        if ( v57 < v20 )
        {
          v20 = v57;
          if ( !v10 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790188LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790188LL);
            __debugbreak();
          }
        }
        else if ( !v10 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = a8;
        }
      }
      if ( v60 )
      {
        if ( !v44 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 790212LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 790212LL);
          __debugbreak();
        }
        NtfsEncryptBuffers(
          v44 + *(_DWORD *)(a8 + 64),
          a3,
          v11,
          v20,
          v44 + *(unsigned int *)(a8 + 64),
          *(_QWORD *)(a8 + 32));
      }
      else
      {
        NtfsTransformUsaBlock(*(PMDL *)(a8 + 48), v20, *(_DWORD *)(a8 + 64));
      }
      LODWORD(v8) = 0;
      *(_DWORD *)(a8 + 76) = v20;
      *(_QWORD *)(a8 + 68) = 0LL;
      v21 = 0;
    }
    else
    {
      v21 = *(_DWORD *)(a8 + 68);
      v20 = *(_DWORD *)(a8 + 76) - v43;
    }
  }
  else
  {
    v21 = *(_DWORD *)(a8 + 64);
    *(_DWORD *)(a8 + 76) = v20;
    *(_QWORD *)(a8 + 68) = v8;
  }
  v22 = v8;
  v56 = v21;
  v57 = v8;
  *a7 = v8;
  v23 = v11 & *(_DWORD *)(*(_QWORD *)(a1 + 64) + 464LL);
  if ( !v20 )
  {
LABEL_35:
    v38 = a2;
    goto LABEL_36;
  }
  while ( 1 )
  {
    if ( *a7 == 8 )
      goto LABEL_34;
    v24 = v11 >> *(_BYTE *)(*(_QWORD *)(a1 + 64) + 472LL);
    while ( *(_DWORD *)(a1 + 256) )
    {
      v45 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v45 )
      {
        CcUnpinData(v45);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    v25 = NtfsLookupAllocation(a1, a3, v24, &v58);
    if ( !v25 )
    {
      v46 = *(_QWORD *)(a1 + 64);
      if ( (*(_DWORD *)(v46 + 4) & 0x10) == 0 && a3 != *(_QWORD *)(v46 + 48) && (*(_WORD *)(a3 + 444) & 0x80FF) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790354, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x6F000C0F52LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790354LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790354LL);
        __debugbreak();
      }
    }
    if ( !v62 )
    {
LABEL_18:
      v26 = v56;
      goto LABEL_19;
    }
    if ( !v25 )
      break;
    if ( !*(_QWORD *)(a8 + 48) || v60 )
      goto LABEL_18;
    LOBYTE(v12) = 1;
    NtfsDeallocateCompressionBuffer(a1, a2, a8, v12);
    v26 = *(_DWORD *)(a8 + 64);
    v56 = v26;
LABEL_19:
    v27 = *(_QWORD *)(a1 + 64);
    v12 = (unsigned int)*(char *)(v27 + 472);
    v28 = v58 << *(_BYTE *)(v27 + 472);
    if ( v28 - (unsigned __int64)v23 < v20 )
      v29 = v28 - v23;
    else
      v29 = v20;
    if ( !v29 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 790496, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
      NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x70000C0FE0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790496LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790496LL);
      __debugbreak();
    }
    if ( v25 )
    {
      if ( !v59 && !v23 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 790516, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
        NtfsAttachRepairInfoPriv(a1, 256LL, 0LL, 0x71000C0FF4LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 790516LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 790516LL);
        __debugbreak();
      }
      v30 = v55;
      if ( v20 == v29 )
      {
        v31 = *a7 == 0;
        if ( !*a7 )
        {
          v30 = v55 | 0x100;
          v55 |= 0x100u;
          goto LABEL_27;
        }
      }
      else
      {
LABEL_27:
        v31 = *a7 == 0;
      }
      if ( !v31 )
      {
        v30 |= 0x200u;
        v55 = v30;
      }
      v32 = v63;
      v33 = NtfsSetupSubrequest(a1, a2, a3, v63, v23 + (v59 << v12), v26, v29, v30, a6);
      v22 = v57;
      *(_QWORD *)(*(_QWORD *)(a8 + 80) + 16LL * (unsigned int)*a7 + 8) = v33;
      v34 = *(_QWORD *)(a8 + 80);
      if ( !*(_QWORD *)(v34 + 16LL * (unsigned int)*a7 + 8) )
      {
LABEL_131:
        LODWORD(v8) = 0;
LABEL_34:
        v15 = v54;
        goto LABEL_35;
      }
      v26 = v56;
      v22 += v29;
      *(_DWORD *)(v34 + 16LL * (unsigned int)*a7) = v56;
      v35 = (unsigned int)*a7;
      v36 = *(_QWORD *)(a8 + 80);
      v57 = v22;
      *(_DWORD *)(v36 + 16 * v35 + 4) = v29;
      ++*a7;
      goto LABEL_32;
    }
    if ( v52 && (!*a7 || (*(_DWORD *)(v27 + 4) & 0x10) != 0) )
    {
      v38 = a2;
      LOBYTE(v51) = 0;
      NtfsFillIrpBuffer(a1, a2, v29, v26, v51);
      if ( (*(_DWORD *)(a2 + 16) & 2) != 0
        && (*(_BYTE *)(a3 + 4) & 0x20) != 0
        && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
        && !(unsigned __int8)NtfsReserveClusters(a1, a3, 0) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 790640LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 790640LL);
        __debugbreak();
      }
      v49 = *(_DWORD *)(a8 + 68);
      v22 = v57;
      *(_DWORD *)(a8 + 72) = v49;
      v50 = v29 + v49;
      v15 = v29 + v54;
      LODWORD(v8) = 0;
      *(_DWORD *)(a8 + 68) = v50;
      goto LABEL_36;
    }
    v48 = *(_DWORD *)(v27 + 4);
    v22 = v57;
    if ( (v48 & 0x10) == 0 )
      goto LABEL_131;
    v32 = v63;
LABEL_32:
    v37 = *(_DWORD *)(a8 + 68);
    v54 += v29;
    LODWORD(v8) = 0;
    *(_DWORD *)(a8 + 72) = v37;
    v20 -= v29;
    v56 = v29 + v26;
    *(_DWORD *)(a8 + 68) = v29 + v37;
    v23 = 0;
    v11 = v29 + v32;
    v63 = v11;
    if ( (**(_DWORD **)(a1 + 168) & 0x4000) != 0 || !v20 )
      goto LABEL_34;
  }
  if ( !v53 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 790401LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 790401LL);
    __debugbreak();
  }
  v22 = v57;
  LODWORD(v8) = 0;
  v15 = v54;
  v38 = a2;
  if ( !v57 )
    *(_QWORD *)(a8 + 68) = 0LL;
LABEL_36:
  if ( !v62 || v22 )
  {
    if ( *(_DWORD *)(a8 + 76) == *(_DWORD *)(a8 + 68) )
    {
      *(_QWORD *)(a8 + 72) = 0LL;
      *(_DWORD *)(a8 + 68) = v8;
    }
    return v15;
  }
  else
  {
    LOBYTE(v12) = 1;
    *(_BYTE *)(a8 + 109) = 1;
    NtfsDeallocateCompressionBuffer(a1, v38, a8, v12);
    return 0xFFFFFFFFLL;
  }
}
