/*
 * XREFs of NtfsOpenExistingAttr @ 0x14015CD50
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttributeCheck @ 0x14015C5C0 (NtfsOpenAttributeCheck.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x14015E470 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x14015EA80 (NtfsCheckExistingFile.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        _IRP *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // r15
  __int64 v12; // r14
  __int64 v13; // rsi
  int v14; // eax
  int v15; // r9d
  int v16; // ebx
  unsigned int v17; // ebp
  __int64 v18; // rax
  unsigned int v19; // edi
  int v20; // eax
  int v21; // r9d
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // [rsp+80h] [rbp-48h]
  int v27; // [rsp+E8h] [rbp+20h]

  v27 = a4;
  v9 = a9;
  LODWORD(a9) = 0;
  v25 = *(_QWORD *)(v9 + 96);
  if ( *(_QWORD *)(v9 + 136) && !*(_QWORD *)(v9 + 184) )
  {
    LOBYTE(a4) = a6 == 160;
    v16 = NtfsCheckExistingFile((_DWORD)Context, v9, a3, a4, a7, 0);
    v19 = v16;
    v18 = v9 + 104;
    goto LABEL_15;
  }
  v12 = v9 + 104;
  v13 = v9 + 176;
  v14 = NtfsBreakBatchOplock(Context, a2, a3, a5, a6, v9 + 104);
  v16 = v14;
  if ( v14 < 0 )
    return (unsigned int)v16;
  if ( !v14 || (v17 = 0, v14 == 264) )
    v17 = v14;
  v18 = v9 + 104;
  v19 = v17;
  if ( v16 == 259 || v16 == 871 )
    goto LABEL_15;
  LOBYTE(v15) = a6 == 160;
  v16 = NtfsCheckExistingFile((_DWORD)Context, v9, a3, v15, a7, 0);
  if ( v16 < 0 )
    return (unsigned int)v16;
  v18 = v9 + 104;
  if ( v16 == 871 )
    goto LABEL_15;
  v20 = NtfsOpenAttributeCheck(Context, a2, v9, a3, a8, (int *)&a9);
  v16 = v20;
  if ( v20 != -1073741757 )
  {
    if ( v20 >= 0 )
    {
      v18 = v9 + 104;
      if ( !v17 )
      {
        if ( !v16 || v16 == 264 )
          v19 = v16;
        else
          v19 = 0;
LABEL_16:
        if ( v16 != 259 && v16 != 260 && v16 != 871 )
        {
          v21 = a7 | 8;
          if ( (*(_BYTE *)(v9 + 156) & 0x40) == 0 )
            v21 = a7;
          v16 = NtfsOpenAttribute(
                  (_DWORD)Context,
                  v25,
                  v27,
                  a5,
                  a6,
                  a9,
                  (unsigned int)(a8 != 0) + 2,
                  0,
                  v21,
                  *(_QWORD *)(v9 + 136),
                  v12,
                  v9,
                  v9 + 112);
          if ( v16 >= 0 )
          {
            *((_QWORD *)a2 + 7) = 1LL;
            return v19;
          }
        }
        return (unsigned int)v16;
      }
LABEL_15:
      v12 = v18;
      if ( v16 < 0 )
        return (unsigned int)v16;
      goto LABEL_16;
    }
LABEL_14:
    v19 = v16;
    v18 = v9 + 104;
    goto LABEL_15;
  }
  v23 = *(_QWORD *)v12;
  v24 = *(_DWORD *)(*(_QWORD *)v12 + 256LL);
  if ( v24 == 128 )
  {
    if ( *(_WORD *)v23 != 1797 )
      goto LABEL_14;
  }
  else if ( v24 != 160
         || *(_WORD *)(v23 + 264) != 8
         || **(_QWORD **)(v23 + 272) != 0x30003300490024LL
         || *(_WORD *)v23 != 1796 && *(_WORD *)v23 != 1795 )
  {
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v13 + 16LL) & 0x100) != 0 )
    goto LABEL_14;
  v19 = FsRtlOplockBreakH2(
          v23 + 88,
          a2,
          128LL,
          Context,
          NtfsOplockComplete,
          NtfsOplockPrePostIrp,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 8LL) + 20LL,
          *(_QWORD *)v13 + 26LL);
  if ( v19 != 259 )
  {
    if ( (v19 & 0x80000000) == 0 )
      return (unsigned int)v16;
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
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA367Eu);
  return 871;
}
