/*
 * XREFs of NtfsMarkHandle @ 0x1C0126518
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0019EAC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0126C7C (TxfMarkObjectAsClfsLog.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C015EBC8 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsTelemetryPinFile @ 0x1C01A8E88 (NtfsTelemetryPinFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01B8730 (TxfUnmarkObjectAsClfsLog.c)
 */

__int64 __fastcall NtfsMarkHandle(__int64 a1, _IRP *Irp)
{
  __int64 v4; // r15
  int v5; // eax
  int v6; // edi
  __int64 v7; // rcx
  int *v8; // r12
  int v9; // edx
  int v10; // r8d
  __int64 v11; // rdi
  int v12; // ecx
  NTSTATUS v13; // eax
  __int64 v14; // r15
  __int64 v15; // rdx
  int v16; // eax
  int v17; // r8d
  __int64 v18; // r15
  _QWORD *NextChildScb; // rax
  unsigned int v20; // r10d
  unsigned int v21; // r11d
  int v22; // r8d
  int v23; // r9d
  _QWORD *v24; // rdi
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  int v29; // r9d
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rdi
  int v33; // eax
  __int64 v34; // rcx
  unsigned __int32 v35; // edi
  int v37; // r8d
  unsigned int v38; // eax
  void *v39; // rcx
  int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rdi
  NTSTATUS v43; // [rsp+40h] [rbp-88h]
  int v44; // [rsp+40h] [rbp-88h]
  char v45; // [rsp+44h] [rbp-84h]
  char v46; // [rsp+45h] [rbp-83h]
  __int64 v47; // [rsp+48h] [rbp-80h] BYREF
  __int64 v48; // [rsp+50h] [rbp-78h] BYREF
  int v49; // [rsp+58h] [rbp-70h]
  int v50; // [rsp+5Ch] [rbp-6Ch]
  int v51; // [rsp+60h] [rbp-68h]
  int v52; // [rsp+64h] [rbp-64h]
  PVOID Object; // [rsp+68h] [rbp-60h] BYREF
  int v54; // [rsp+70h] [rbp-58h] BYREF
  __int64 v55; // [rsp+78h] [rbp-50h]
  int v56; // [rsp+80h] [rbp-48h]
  __int64 v57; // [rsp+88h] [rbp-40h]
  __int64 v58; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v59; // [rsp+E8h] [rbp+20h] BYREF

  v46 = 0;
  v45 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = *((_QWORD *)Irp + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v47, &v48, (__int64)&v59, (__int64)&v58, 1);
  v6 = v5;
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0 || v5 == 7 )
  {
    v35 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211091);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v35;
    v37 = 1211092;
    goto LABEL_247;
  }
  if ( IoIs32bitProcess(Irp) )
  {
    if ( *(_DWORD *)(v4 + 16) < 0xCu )
    {
      v35 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1211107);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211108;
      goto LABEL_247;
    }
    v7 = *((_QWORD *)Irp + 3);
    v56 = *(_DWORD *)(v7 + 8);
    v54 = *(_DWORD *)v7;
    v55 = *(int *)(v7 + 4);
    v8 = &v54;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      v35 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1211129);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211130;
      goto LABEL_247;
    }
    v8 = (int *)*((_QWORD *)Irp + 3);
  }
  v9 = v8[4];
  if ( (v9 & 0x80u) != 0 )
  {
    if ( (v9 & 0xFFFFFF7F) != 0 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211150);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211151;
      goto LABEL_247;
    }
    if ( v6 == 3 )
    {
      v35 = -1073740676;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740676, 1211162);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073740676, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211163;
      goto LABEL_247;
    }
    if ( v6 != 2 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211168);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211169;
      goto LABEL_247;
    }
    v7 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 80LL);
    if ( (v7 & 8) == 0 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211178);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211179;
      goto LABEL_247;
    }
    v38 = *(_DWORD *)(v47 + 6812);
    if ( v38 < 2 )
    {
      v35 = -1073740679;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740679, 1211190);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073740679, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211191;
      goto LABEL_247;
    }
    if ( *v8 > v38 - 1 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211201);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211202;
      goto LABEL_247;
    }
    goto LABEL_16;
  }
  if ( (v9 & 0x100) != 0 )
  {
    if ( (v9 & 0xFFFFFEFF) != 0 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211214);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211215;
      goto LABEL_247;
    }
    if ( v6 == 3 )
    {
      v35 = -1073740676;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740676, 1211226);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073740676, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211227;
      goto LABEL_247;
    }
    if ( v6 != 2 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211232);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211233;
      goto LABEL_247;
    }
    v7 = *(unsigned int *)(*(_QWORD *)(v4 + 48) + 80LL);
    if ( (v7 & 8) == 0 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211242);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211243;
      goto LABEL_247;
    }
    goto LABEL_16;
  }
  if ( (v9 & 0x4000) != 0 )
  {
    if ( (v9 & 0xFFFFBFFF) != 0 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211254);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211255;
      goto LABEL_247;
    }
    if ( v6 != 2 )
    {
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211264);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211265;
      goto LABEL_247;
    }
LABEL_16:
    v10 = 0;
    goto LABEL_17;
  }
  if ( (v9 & 0xFFFFC9F2) != 0
    || (v9 & 0x400) != 0 && v6 != 2
    || (v9 & 0xC) != 0 && *(_BYTE *)(v4 + 1) != 4
    || (*v8 & 0xFFFFFFF0) != 0 )
  {
    v35 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211294);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v35;
    v37 = 1211295;
    goto LABEL_247;
  }
  if ( *v8 && (*(_DWORD *)(v47 + 4) & 0x2000000) != 0 )
  {
    v35 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1211305);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741662, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v35;
    v37 = 1211306;
LABEL_247:
    NtfsStatusTraceAndDebugInternal(0LL, v35, v37);
    return v35;
  }
  if ( (v9 & 0x1000) == 0 )
    goto LABEL_16;
  if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v48 + 8) )
  {
    v35 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1211313);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v35;
    v37 = 1211314;
    goto LABEL_247;
  }
  v7 = *(unsigned __int16 *)(v58 + 104);
  LOWORD(v7) = v7 & 0x300;
  v10 = 0;
  if ( !(_WORD)v7 )
    v10 = 4096;
LABEL_17:
  if ( !*((_BYTE *)Irp + 64) )
    goto LABEL_18;
  if ( *(_BYTE *)(v4 + 1) == 4 )
    goto LABEL_18;
  LOBYTE(v7) = (v9 & 0x180) == 0;
  if ( ((unsigned __int8)v7 & ((*(_WORD *)(v58 + 104) & 0x200) == 0)) == 0
    || ((v10 | 0x2201) & v9) == 0 && (!*v8 || (*v8 & 0xF) == 8) )
  {
    goto LABEL_18;
  }
  v39 = (void *)*((_QWORD *)v8 + 1);
  if ( !v39 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1211351);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225506LL;
    v40 = 1211352;
LABEL_217:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v40);
    return 3221225506LL;
  }
  v44 = ObReferenceObjectByHandle(v39, 0, (POBJECT_TYPE)IoFileObjectType, 1, &Object, 0LL);
  if ( v44 >= 0 )
  {
    if ( *((_QWORD *)Object + 2) != *(_QWORD *)(v47 + 232) )
    {
      ObfDereferenceObject(Object);
      v35 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1211377);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v35;
      v37 = 1211378;
      goto LABEL_247;
    }
    v41 = *((_QWORD *)Object + 3);
    v57 = v41;
    if ( v41 )
    {
      v47 = *(_QWORD *)(v41 + 176);
      v42 = *((_QWORD *)Object + 4);
    }
    else
    {
      v42 = 0LL;
    }
    ObfDereferenceObject(Object);
    if ( !v42 || (*(_WORD *)(v42 + 104) & 0x200) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1211393);
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741790, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225506LL;
      v40 = 1211394;
      goto LABEL_217;
    }
LABEL_18:
    if ( (v8[4] & 0x20C) != 0 )
    {
      NtfsAcquireSharedVcb(a1, v47, 1);
      v45 = 1;
    }
    if ( *(_QWORD *)(v48 + 104) )
    {
      NtfsAcquirePagingResourceExclusive(v7, v48, 1u);
      v46 = 1;
    }
    v11 = v59;
    NtfsAcquireExclusiveScbEx(a1, v59);
    v12 = *(_DWORD *)(v11 + 496);
    if ( (v12 & 0x10000) != 0 )
      v13 = -1073741202;
    else
      v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v43 = v13;
    if ( v13 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v13, 1211440);
      goto LABEL_114;
    }
    v14 = v58;
    if ( (*(_DWORD *)(v58 + 4) & 0x8000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1211452);
      v43 = -1073741816;
      goto LABEL_114;
    }
    v15 = (unsigned int)v8[4];
    if ( (v12 & 2) != 0 && (v15 & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 1211472;
LABEL_53:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v17);
      }
    }
    else
    {
      if ( (v15 & 0x1000) != 0 && (*(_DWORD *)(v48 + 16) & 2) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_54;
        v17 = 1211486;
        goto LABEL_53;
      }
      if ( (v15 & 0x200) != 0 && ((*(_DWORD *)(v48 + 4) & 0x40000000) != 0 || *((_BYTE *)Irp + 64)) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_54;
        v17 = 1211500;
        goto LABEL_53;
      }
      if ( (v15 & 4) != 0 )
        TxfMarkObjectAsClfsLog(a1, v59);
      if ( (v8[4] & 8) != 0 )
        TxfUnmarkObjectAsClfsLog(v59, v58);
      if ( (v8[4] & 1) != 0 )
      {
        *(_DWORD *)(v14 + 4) |= 0x8000000u;
        *(_DWORD *)(v11 + 496) |= 2u;
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryPinFile(v47);
      }
      if ( (v8[4] & 0x1000) != 0 )
      {
        *(_DWORD *)(v48 + 16) |= 2u;
        *(_DWORD *)(v58 + 8) |= 0x1000u;
      }
      if ( (v8[4] & 0x2000) != 0 )
        *(_DWORD *)(v58 + 8) |= 0x2000u;
      if ( (v8[4] & 0x200) != 0 )
      {
        v49 = 0;
        v52 = 0;
        v18 = 0LL;
        *(_DWORD *)(v58 + 8) |= 0x200u;
        *(_DWORD *)(v48 + 4) |= 0x40000000u;
        _InterlockedIncrement((volatile signed __int32 *)(v47 + 256));
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v48, v18, 1);
          v18 = (__int64)NextChildScb;
          if ( !NextChildScb )
            break;
          v22 = 0;
          v50 = 0;
          v23 = 0;
          v51 = 0;
          v24 = NextChildScb + 58;
          if ( (_QWORD *)*v24 == v24 )
            v25 = 0LL;
          else
            v25 = *v24 - 40LL;
          while ( v25 )
          {
            if ( (*(_DWORD *)(v25 + 8) & 4) == 0 )
              v50 = ++v22;
            if ( (*(_DWORD *)(v25 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v25 + 112) + 75LL) )
              v51 = --v23;
            v26 = *(_QWORD **)(v25 + 40);
            if ( v24 == v26 )
              v25 = 0LL;
            else
              v25 = (__int64)(v26 - 5);
          }
          v49 = v22 + v20;
          v52 = v23 + v21;
        }
        _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 252), v20);
        _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 248), v21);
      }
      if ( (v8[4] & 0x400) != 0 )
      {
        v15 = v58;
        v27 = *(_DWORD *)(v58 + 8);
        if ( (v27 & 0x400) == 0 )
        {
          v28 = v59;
          if ( *(_DWORD *)(v59 + 204) == -1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1211619);
            v43 = -1073741811;
            goto LABEL_114;
          }
          *(_DWORD *)(v58 + 8) = v27 | 0x400;
          ++*(_DWORD *)(v28 + 204);
        }
      }
      v16 = v8[4];
      if ( (v16 & 0x80u) != 0 )
      {
        if ( TxfIsCurrentHandleInTransaction(a1, v58) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103334, 1211639);
          v43 = -1072103334;
          goto LABEL_114;
        }
        v30 = v59;
        if ( (*(_DWORD *)(v59 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, v59, 0LL, v29);
        if ( *(_BYTE *)(v59 + 444) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073740677, 1211663);
          v43 = -1073740677;
          goto LABEL_114;
        }
        if ( (*(_DWORD *)(v30 + 184) & 8) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073740678, 1211673);
          v43 = -1073740678;
          goto LABEL_114;
        }
        v31 = v58;
        *(_DWORD *)(v58 + 8) |= 0x80u;
        *(_DWORD *)(v31 + 120) = *v8;
      }
      else if ( (v16 & 0x100) != 0 )
      {
        *(_DWORD *)(v58 + 8) &= ~0x80u;
      }
      else
      {
        *(_DWORD *)(v58 + 100) |= *v8;
      }
      if ( (v8[4] & 0x4000) == 0 )
      {
LABEL_114:
        NtfsReleaseFcb(a1, *(_QWORD *)(v59 + 168));
        if ( v46 )
          NtfsReleasePagingResourcePriv(v34, v48);
        if ( v45 )
          ExReleaseResourceLite((PERESOURCE)(v47 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v43 )
            NtfsStatusTraceAndDebugInternal(a1, v43, 1211815);
        }
        v35 = v43;
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v43, Irp != 0LL, v43 >= 0);
        return v35;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v59 + 168) + 4LL) & 0x20100) == 0 )
      {
        if ( *(_DWORD *)(v59 + 220) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 1211738);
          v43 = -1073741757;
        }
        else
        {
          v32 = v59;
          if ( *(_DWORD *)(v59 + 528)
            || !*(_QWORD *)(*(_QWORD *)(v59 + 272) + 16LL)
            || (v43 = NtfsCacheCoherencyFlush(a1, v15, v59, 0LL, *(_QWORD *)(v59 + 32), 0, 0), v43 >= 0) )
          {
            v33 = *(_DWORD *)(v58 + 8);
            if ( (v33 & 0x8000) == 0 )
            {
              *(_DWORD *)(v58 + 8) = v33 | 0x8000;
              ++*(_DWORD *)(v32 + 528);
            }
          }
        }
        goto LABEL_114;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 1211716;
        goto LABEL_53;
      }
    }
LABEL_54:
    v43 = -1073741790;
    goto LABEL_114;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, v44, 1211364);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v44, 1u, 0);
  return (unsigned int)v44;
}
