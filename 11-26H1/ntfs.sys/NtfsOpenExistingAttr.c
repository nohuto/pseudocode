/*
 * XREFs of NtfsOpenExistingAttr
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     NtfsBreakBatchOplock
 *     NtfsCheckExistingFile
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        PIRP Irp,
        __int64 a3,
        __int16 a4,
        const UNICODE_STRING *a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // r15
  __int64 *v12; // r14
  __int64 *v13; // rsi
  int v14; // eax
  int v15; // ebx
  unsigned __int32 v16; // ebp
  __int64 *v17; // rax
  __int64 *v18; // rcx
  unsigned __int32 v19; // edi
  int v20; // eax
  unsigned int v21; // r9d
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // [rsp+80h] [rbp-48h]

  v9 = a9;
  LODWORD(a9) = 0;
  v25 = *(_QWORD *)(v9 + 96);
  if ( *(_QWORD *)(v9 + 136) && !*(_QWORD *)(v9 + 184) )
  {
    v15 = NtfsCheckExistingFile((__int64)Context, v9, a3, a6 == 160, a7, 0);
    v18 = (__int64 *)(v9 + 176);
    v19 = v15;
    v17 = (__int64 *)(v9 + 104);
    goto LABEL_15;
  }
  v12 = (__int64 *)(v9 + 104);
  v13 = (__int64 *)(v9 + 176);
  v14 = NtfsBreakBatchOplock(
          Context,
          Irp,
          *(_QWORD *)(v9 + 176),
          *(_QWORD *)(v9 + 96),
          a3,
          a5,
          a6,
          (__int16 **)(v9 + 104));
  v15 = v14;
  if ( v14 < 0 )
  {
    return (unsigned int)v15;
  }
  if ( !v14 || (v16 = 0, v14 == 264) )
  {
    v16 = v14;
  }
  v17 = (__int64 *)(v9 + 104);
  v18 = (__int64 *)(v9 + 176);
  v19 = v16;
  if ( v15 == 259 || v15 == 871 )
  {
    goto LABEL_15;
  }
  v15 = NtfsCheckExistingFile((__int64)Context, v9, a3, a6 == 160, a7, 0);
  if ( v15 < 0 )
  {
    return (unsigned int)v15;
  }
  v17 = (__int64 *)(v9 + 104);
  v18 = (__int64 *)(v9 + 176);
  if ( v15 == 871 )
  {
    goto LABEL_15;
  }
  v20 = NtfsOpenAttributeCheck(Context, Irp, v9, a3, a8, (int *)&a9);
  v15 = v20;
  if ( v20 != -1073741757 )
  {
    if ( v20 >= 0 )
    {
      v17 = (__int64 *)(v9 + 104);
      v18 = (__int64 *)(v9 + 176);
      if ( !v16 )
      {
        if ( !v15 || v15 == 264 )
        {
          v19 = v15;
        }
        else
        {
          v19 = 0;
        }
LABEL_16:
        if ( v15 != 259 && v15 != 260 && v15 != 871 )
        {
          v21 = a7 | 8;
          if ( (*(_BYTE *)(v9 + 156) & 0x40) == 0 )
          {
            v21 = a7;
          }
          v15 = NtfsOpenAttribute(
                  (__int64)Context,
                  *v13,
                  *(_QWORD *)(v25 + 96),
                  a3,
                  v25,
                  a4,
                  a5,
                  a6,
                  a9,
                  (unsigned int)(a8 != 0) + 2,
                  0,
                  v21,
                  *(_QWORD *)(v9 + 136),
                  v12,
                  v9,
                  (__int64 *)(v9 + 112));
          if ( v15 >= 0 )
          {
            Irp->IoStatus.Information = 1LL;
            return v19;
          }
        }
        return (unsigned int)v15;
      }
LABEL_15:
      v13 = v18;
      v12 = v17;
      if ( v15 < 0 )
      {
        return (unsigned int)v15;
      }
      goto LABEL_16;
    }
LABEL_14:
    v19 = v15;
    v17 = (__int64 *)(v9 + 104);
    v18 = (__int64 *)(v9 + 176);
    goto LABEL_15;
  }
  v23 = *v12;
  v24 = *(_DWORD *)(*v12 + 256);
  if ( v24 == 128 )
  {
    if ( *(_WORD *)v23 != 1797 )
    {
      goto LABEL_14;
    }
  }
  else if ( v24 != 160
         || *(_WORD *)(v23 + 264) != 8
         || **(_QWORD **)(v23 + 272) != 0x30003300490024LL
         || *(_WORD *)v23 != 1796 && *(_WORD *)v23 != 1795 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(*v13 + 16) & 0x100) != 0 )
  {
    goto LABEL_14;
  }
  v19 = FsRtlOplockBreakH2(
          (POPLOCK)(v23 + 88),
          Irp,
          0x80u,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
          (PACCESS_MASK)(*(_QWORD *)(*(_QWORD *)(*v13 + 8) + 8LL) + 20LL),
          (PUSHORT)(*v13 + 26));
  if ( v19 != 259 )
  {
    if ( (v19 & 0x80000000) == 0 )
    {
      return (unsigned int)v15;
    }
    if ( NtfsStatusDebugFlags
      && v19 < 0xFFFFFFED
      && v19 != -1073741802
      && v19 != -1073741807
      && v19 + 2147483643 > 1
      && v19 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v19, 0xA3682u);
    }
    return v19;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA367Eu);
  }
  return 871;
}
