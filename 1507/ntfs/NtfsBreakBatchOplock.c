/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C00CA9A0
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00A82E0 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        int a6,
        _QWORD *a7)
{
  int v7; // eax
  int v8; // esi
  unsigned __int32 v9; // edi
  _IRP *v10; // r13
  ULONG v12; // ebx
  __int64 v15; // rbx
  __int64 Scb; // rax
  bool v17; // zf
  __int64 v18; // rdx
  _QWORD *v20; // r12
  _QWORD *v21; // rcx
  _QWORD *v22; // r12
  int v23; // eax
  __int64 v24; // r13
  _QWORD *NextChildScb; // rax
  int v26; // eax
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  char v33; // [rsp+90h] [rbp+18h] BYREF

  v7 = *(_DWORD *)(a3 + 16);
  v8 = (int)a5;
  v9 = 0;
  v33 = 1;
  v10 = Irp;
  v12 = (v7 & 0x100) != 0;
  if ( *a5 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v20 = 0LL;
      v21 = (_QWORD *)(a4 + 56);
      while ( 1 )
      {
        v22 = (_QWORD *)(v20 ? v20[19] : *v21);
        if ( v22 == v21 )
          break;
        v20 = v22 - 19;
        if ( !v20 )
          break;
        v23 = *((_DWORD *)v20 + 60);
        if ( (v23 == 128 && !*((_WORD *)v20 + 124) || v23 == 160 && (unsigned __int16)(*(_WORD *)v20 - 1795) <= 1u)
          && *((_DWORD *)v20 + 56) )
        {
          if ( *((_DWORD *)v20 + 60) == 128 )
          {
            if ( FsRtlCurrentBatchOplock((POPLOCK)v20 + 11) )
            {
              *((_QWORD *)Irp + 7) = 9LL;
              v9 = FsRtlCheckOplock((POPLOCK)v20 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
              if ( v9 == 259 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 871, 672757);
                return 871LL;
              }
            }
            v10 = Irp;
          }
          if ( !FsRtlCurrentOplockH((POPLOCK)v20 + 11) )
            break;
          v9 = FsRtlOplockBreakH((POPLOCK)v20 + 11, v10, v12, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v9 != 259 )
            break;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 871LL;
          NtfsStatusTraceAndDebugInternal(0LL, 871, 672780);
          return 871LL;
        }
      }
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 )
  {
    v24 = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(a4, v24, 1);
        v24 = (__int64)NextChildScb;
        if ( !NextChildScb )
        {
          v10 = Irp;
          goto LABEL_3;
        }
        if ( *((_DWORD *)NextChildScb + 60) == 128 )
        {
          if ( *((_WORD *)NextChildScb + 124) )
          {
            v26 = *((_DWORD *)NextChildScb + 53);
            if ( v26 )
            {
              if ( v26 != *(_DWORD *)(v24 + 236) )
                break;
            }
          }
        }
      }
      if ( FsRtlCurrentBatchOplock((POPLOCK)(v24 + 88)) )
      {
        *((_QWORD *)Irp + 7) = 9LL;
        v9 = FsRtlCheckOplock((POPLOCK)(v24 + 88), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v9 == 259 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 871LL;
          NtfsStatusTraceAndDebugInternal(0LL, 871, 672830);
          return 871LL;
        }
        *((_QWORD *)Irp + 7) = 0LL;
      }
      if ( FsRtlCurrentOplockH((POPLOCK)(v24 + 88)) )
      {
        v9 = FsRtlOplockBreakH((POPLOCK)(v24 + 88), Irp, v12, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v9 == 259 )
          break;
      }
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 871LL;
    NtfsStatusTraceAndDebugInternal(0LL, 871, 672855);
    return 871LL;
  }
LABEL_3:
  v15 = (__int64)a7;
  if ( !*a7 )
  {
    Scb = NtfsCreateScb((_DWORD)Context, a4, a6, v8, 0, 0LL, (__int64)&v33);
    v17 = v33 == 0;
    *(_QWORD *)v15 = Scb;
    if ( v17 )
      goto LABEL_9;
  }
  v18 = *(_QWORD *)v15;
  if ( **(_WORD **)v15 != 1797 )
    goto LABEL_9;
  if ( (*((_DWORD *)Context + 2) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v18 + 192) == *(_DWORD *)(v18 + 188)
    && *(_QWORD *)(*(_QWORD *)(v18 + 272) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v27 = *(_QWORD **)(*((_QWORD *)Context + 21) + 72LL);
    if ( v27 )
    {
      *v27 = Context;
      v28 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
      *(_OWORD *)(v28 - 72) = *(_OWORD *)v28;
      *(_OWORD *)(v28 - 56) = *(_OWORD *)(v28 + 16);
      *(_OWORD *)(v28 - 40) = *(_OWORD *)(v28 + 32);
      *(_QWORD *)(v28 - 24) = *(_QWORD *)(v28 + 48);
      *(_BYTE *)(v28 - 69) = 0;
      v29 = *(_QWORD *)(*((_QWORD *)Context + 21) + 72LL);
      v30 = *(_QWORD *)(*((_QWORD *)Context + 9) + 184LL);
      *(_QWORD *)(v30 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v30 - 8) = v29;
      *(_BYTE *)(v30 - 69) = -32;
      v31 = *((_QWORD *)Context + 9);
      --*(_BYTE *)(v31 + 67);
      *(_QWORD *)(v31 + 184) -= 72LL;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 672897);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 672897LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
    goto LABEL_9;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v15 + 192LL) > 1u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741598, 672910);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 672910LL);
  }
  *((_QWORD *)v10 + 7) = 9LL;
  v9 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v15 + 88LL), v10, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v9 != 259 )
  {
    *((_QWORD *)v10 + 7) = 0LL;
LABEL_9:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v9 )
        NtfsStatusTraceAndDebugInternal(0LL, v9, 672944);
    }
    return v9;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return 871LL;
  NtfsStatusTraceAndDebugInternal(0LL, 871, 672928);
  return 871LL;
}
