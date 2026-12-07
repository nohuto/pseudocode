/*
 * XREFs of NtfsBreakBatchOplock
 * Callers:
 *     NtfsOpenExistingAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        PIRP Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const UNICODE_STRING *a6,
        int a7,
        __int16 **a8)
{
  char v8; // al
  bool v13; // r12
  unsigned __int32 v14; // esi
  const UNICODE_STRING *v15; // rbp
  ULONG v16; // ebx
  __int64 v17; // rbx
  __int16 *v18; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  bool v23; // zf
  int v24; // edx
  unsigned int v25; // r8d
  _QWORD *v26; // r8
  _QWORD *v27; // r12
  _QWORD *v28; // r12
  __int16 v29; // dx
  int v30; // ecx
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  BOOLEAN v36; // al
  PVOID *Oplock; // [rsp+40h] [rbp-38h]
  char v38; // [rsp+90h] [rbp+18h] BYREF

  v8 = *(_BYTE *)(a3 + 19);
  v38 = 1;
  v13 = !v8 || (unsigned __int8)(v8 - 4) <= 1u;
  v14 = 0;
  v15 = a6;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( !a6->Length )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) == 0 && !v13 )
    {
      goto LABEL_6;
    }
    v20 = 0LL;
    v21 = a4 + 64;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          if ( v20 )
          {
            v22 = *(_QWORD *)(v20 + 168);
          }
          else
          {
            v22 = *(_QWORD *)(a4 + 64);
            v21 = a4 + 64;
          }
          if ( v22 != v21 )
          {
            v23 = v22 == 168;
            v20 = v22 - 168;
            a6 = (const UNICODE_STRING *)v20;
            if ( !v23 )
            {
              continue;
            }
          }
          goto LABEL_6;
          if ( *(_DWORD *)(v20 + 256) == 128 )
          {
            if ( *(_WORD *)(v20 + 264) )
            {
              v24 = *(_DWORD *)(v20 + 228);
              if ( v24 )
              {
                if ( v13 || v24 != *(_DWORD *)(v20 + 252) )
                {
                  break;
                }
              }
            }
          }
        }
        Oplock = (PVOID *)(v20 + 88);
        if ( FsRtlCurrentBatchOplock((POPLOCK)(v20 + 88)) )
        {
          Irp->IoStatus.Information = 9LL;
          v14 = FsRtlCheckOplock(Oplock, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v14 == 259 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              return 871LL;
            }
            v25 = 676832;
            goto LABEL_30;
          }
          if ( NtfsStatusDebugFlags
            && v14 != 294
            && v14
            && v14 - 298 > 1
            && v14 < 0xFFFFFFED
            && v14 != -1073741802
            && v14 != -1073741807
            && v14 + 2147483643 > 1
            && v14 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA53E3u);
          }
          Irp->IoStatus.Information = 0LL;
        }
        v36 = FsRtlCurrentOplockH((POPLOCK)&a6[5].Buffer);
        v21 = a4 + 64;
        if ( v36 )
        {
          break;
        }
LABEL_111:
        v20 = (__int64)a6;
      }
      v14 = FsRtlOplockBreakH((POPLOCK)&a6[5].Buffer, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v14 == 259 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return 871LL;
        }
        v25 = 676859;
        goto LABEL_30;
      }
      v21 = a4 + 64;
      v20 = (__int64)a6;
      if ( NtfsStatusDebugFlags )
      {
        v21 = a4 + 64;
        if ( v14 != 294 )
        {
          v21 = a4 + 64;
          if ( v14 )
          {
            v21 = a4 + 64;
            v20 = (__int64)a6;
            if ( v14 - 298 > 1 )
            {
              v21 = a4 + 64;
              if ( v14 < 0xFFFFFFED )
              {
                v21 = a4 + 64;
                if ( v14 != -1073741802 )
                {
                  v21 = a4 + 64;
                  if ( v14 != -1073741807 )
                  {
                    v21 = a4 + 64;
                    v20 = (__int64)a6;
                    if ( v14 + 2147483643 > 1 )
                    {
                      v21 = a4 + 64;
                      if ( v14 != -1073741608 )
                      {
                        NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA53FEu);
                        v21 = a4 + 64;
                        goto LABEL_111;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
  {
    v26 = (_QWORD *)(a4 + 64);
    v27 = 0LL;
    while ( 1 )
    {
      v28 = (_QWORD *)(v27 ? v27[21] : *v26);
      if ( v28 == v26 )
      {
        break;
      }
      v27 = v28 - 21;
      if ( !v27 )
      {
        break;
      }
      v29 = *((_WORD *)v27 + 132);
      if ( v29 || (v30 = *((_DWORD *)v27 + 64), v30 != 128) && (v30 || (v27[25] & 0x10) == 0) )
      {
        v30 = *((_DWORD *)v27 + 64);
        if ( v30 != 160 || *(_WORD *)v27 != 1796 && *(_WORD *)v27 != 1795 )
        {
          continue;
        }
      }
      if ( a5 && !v29 && (v30 == 128 || !v30 && (v27[25] & 0x10) != 0) )
      {
        if ( !*(_DWORD *)(a5 + 40) )
        {
          break;
        }
      }
      else if ( !*((_DWORD *)v27 + 60) )
      {
        break;
      }
      if ( v30 == 128 && FsRtlCurrentBatchOplock((POPLOCK)v27 + 11) )
      {
        Irp->IoStatus.Information = 9LL;
        v14 = FsRtlCheckOplock((POPLOCK)v27 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v14 == 259 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            return 871LL;
          }
          v25 = 676755;
          goto LABEL_30;
        }
        if ( NtfsStatusDebugFlags
          && v14 != 294
          && v14
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA5396u);
        }
      }
      if ( !FsRtlCurrentOplockH((POPLOCK)v27 + 11) )
      {
        break;
      }
      v14 = FsRtlOplockBreakH((POPLOCK)v27 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      if ( v14 != 259 )
      {
        if ( NtfsStatusDebugFlags
          && v14
          && v14 != 294
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA53AFu);
        }
        break;
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 871LL;
      }
      v25 = 676780;
      goto LABEL_30;
    }
  }
LABEL_6:
  v17 = (__int64)a8;
  v18 = *a8;
  if ( !*a8 )
  {
    v18 = NtfsCreateScb((__int64)Context, a4, a7, v15, 0, 0LL, &v38);
    *(_QWORD *)v17 = v18;
  }
  if ( !v38 || *v18 != 1797 )
  {
    return v14;
  }
  if ( (*((_DWORD *)Context + 3) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *((_DWORD *)v18 + 52) == *((_DWORD *)v18 + 51)
    && *(_QWORD *)(*((_QWORD *)v18 + 36) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v31 = *(_QWORD **)(*((_QWORD *)Context + 26) + 56LL);
    if ( v31 )
    {
      *v31 = Context;
      v32 = *(_QWORD *)(*((_QWORD *)Context + 14) + 184LL);
      *(_OWORD *)(v32 - 72) = *(_OWORD *)v32;
      *(_OWORD *)(v32 - 56) = *(_OWORD *)(v32 + 16);
      *(_OWORD *)(v32 - 40) = *(_OWORD *)(v32 + 32);
      *(_QWORD *)(v32 - 24) = *(_QWORD *)(v32 + 48);
      *(_BYTE *)(v32 - 69) = 0;
      v33 = *(_QWORD *)(*((_QWORD *)Context + 26) + 56LL);
      v34 = *(_QWORD *)(*((_QWORD *)Context + 14) + 184LL);
      *(_QWORD *)(v34 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v34 - 8) = v33;
      *(_BYTE *)(v34 - 69) = -32;
      v35 = *((_QWORD *)Context + 14);
      --*(_BYTE *)(v35 + 67);
      *(_QWORD *)(v35 + 184) -= 72LL;
    }
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676903LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)v18 + 11) )
  {
    return v14;
  }
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v17 + 208LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA5434u);
    }
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676916LL);
  }
  Irp->IoStatus.Information = 9LL;
  v14 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v17 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v14 != 259 )
  {
    if ( NtfsStatusDebugFlags
      && v14
      && v14 != 294
      && v14 - 298 > 1
      && v14 < 0xFFFFFFED
      && v14 != -1073741802
      && v14 != -1073741807
      && v14 + 2147483643 > 1
      && v14 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v14, 0xA5449u);
    }
    Irp->IoStatus.Information = 0LL;
    return v14;
  }
  if ( NtfsStatusDebugFlags )
  {
    v25 = 676934;
LABEL_30:
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, v25);
  }
  return 871LL;
}
