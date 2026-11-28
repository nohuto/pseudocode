/*
 * XREFs of NtfsOpenAttributeCheck @ 0x14015C5C0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x14015CD50 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002B7BC (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer @ 0x140031F40 (McTemplateU0ppwwpipdwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x140038DA8 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsCheckShareAccess @ 0x1401FA2A0 (NtfsCheckShareAccess.c)
 *     NtfsCreateContextGetOpenParameterFlags @ 0x140202790 (NtfsCreateContextGetOpenParameterFlags.c)
 *     NtfsReCheckShareAccess @ 0x14022BBCC (NtfsReCheckShareAccess.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, _IRP *a2, __int64 a3, __int64 a4, char a5, int *a6)
{
  unsigned __int32 v8; // ebx
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned int v11; // r12d
  unsigned int v12; // r8d
  __int64 v14; // r12
  int v15; // r12d
  int v16; // eax
  __int16 v17; // cx
  int v18; // ecx
  char v19; // r12
  __int64 v20; // rax
  int v21; // ecx
  __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int v25; // [rsp+100h] [rbp+18h]
  __int64 v26; // [rsp+108h] [rbp+20h]

  v26 = a4;
  v8 = 0;
  v9 = *(_QWORD *)(a3 + 176);
  v10 = *(_QWORD *)(a3 + 104);
  v11 = *(_DWORD *)(a3 + 156);
  v25 = v11;
  if ( (*(_BYTE *)(v9 + 26) & 2) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL) & 0x10027) != 0 )
  {
    if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v10 + 288) + 16LL)) )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(*(unsigned __int16 *)(v9 + 26), &create_c16763, KeGetCurrentThread());
      }
      v8 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v12 = 672142;
      goto LABEL_10;
    }
    a4 = v26;
  }
  if ( *(_WORD *)(v10 + 264) == 20 )
  {
    v14 = *(_QWORD *)(v10 + 272);
    if ( *(_QWORD *)v14 == 0x73006600450024LL
      && *(_QWORD *)(v14 + 8) == 0x6B006300610042LL
      && *(_DWORD *)(v14 + 16) == 7340149 )
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpipdw_EtwWriteTransfer(*(_QWORD *)(v10 + 184), &create_c16790, KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA41A6u);
      return 3221225506LL;
    }
    v11 = v25;
  }
  if ( !*(_DWORD *)(v10 + 208) )
  {
    v18 = 2;
LABEL_53:
    *a6 = v18;
    if ( (*(_DWORD *)(v9 + 16) & 0x1000) != 0 )
    {
      v19 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v10 + 192) + 4LL) & 0x2000000) != 0 )
      {
        v8 = -1073741535;
        if ( !NtfsStatusDebugFlags )
          return v8;
        v12 = 672288;
LABEL_10:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v12);
        return v8;
      }
    }
    else
    {
      v19 = 0;
    }
    if ( a5 )
      return v8;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL) & 2) == 0 )
    {
      v20 = *(_QWORD *)(a3 + 232);
      if ( v20 && *(_WORD *)v20 >= 8u )
        v21 = *(_DWORD *)(v20 + 4);
      else
        LOBYTE(v21) = 0;
      if ( (v21 & 2) == 0 && !v19 )
        return v8;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 212));
    if ( !TxfCantFlushDefaultReaderImageSection(v10, MmFlushForWrite) )
    {
      v22 = *(_QWORD *)(v10 + 288);
      if ( !*(_QWORD *)(v22 + 32) || MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v22 + 16), MmFlushForWrite) )
      {
        if ( (NtfsCreateContextGetOpenParameterFlags(a3) & 2) != 0 )
          SetFlagInterlocked((unsigned int *)(v10 + 200), 0x100u);
        goto LABEL_81;
      }
    }
    if ( v19 )
    {
      v8 = -1073741535;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_81:
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 212));
        return v8;
      }
      v23 = 672336;
    }
    else
    {
      if ( (!Context || (Context[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        McTemplateU0ppwwpipdwd_EtwWriteTransfer(
          *(unsigned __int16 *)(v10 + 264) >> 1,
          &create_c16980,
          KeGetCurrentThread());
      }
      v8 = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_81;
      v23 = 672357;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v8, v23);
    goto LABEL_81;
  }
  if ( (Context[109] & 0x80008) == 0 )
  {
    v15 = (v11 >> 6) & 1;
    v8 = NtfsCheckShareAccess(
           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL) + 20LL),
           *(unsigned __int16 *)(v9 + 26),
           *(_QWORD *)(v9 + 48),
           v15,
           v10,
           a4,
           0);
    if ( (v8 & 0x80000000) != 0 )
      v8 = NtfsReCheckShareAccess(
             a3,
             *(unsigned __int8 *)(v9 + 19),
             *(_QWORD *)(*(_QWORD *)(v9 + 8) + 8LL),
             *(unsigned __int16 *)(v9 + 26),
             *(_QWORD *)(v9 + 48),
             v15,
             v10,
             v26,
             0);
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( !NtfsStatusDebugFlags
      || v8 >= 0xFFFFFFED
      || v8 == -1073741802
      || v8 + 2147483643 <= 1
      || v8 == -1073741807
      || v8 == -1073741608 )
    {
      return v8;
    }
    v12 = 672227;
    goto LABEL_10;
  }
  v16 = *(_DWORD *)(v10 + 256);
  if ( v16 != 128 || (v17 = *(_WORD *)v10, *(_WORD *)v10 != 1797) )
  {
    if ( v16 != 160 )
      goto LABEL_51;
    if ( *(_WORD *)(v10 + 264) != 8 )
      goto LABEL_51;
    if ( **(_QWORD **)(v10 + 272) != 0x30003300490024LL )
      goto LABEL_51;
    v17 = *(_WORD *)v10;
    if ( *(_WORD *)v10 != 1796 && v17 != 1795 )
      goto LABEL_51;
  }
  if ( (*(_DWORD *)(v9 + 16) & 0x100000) != 0 )
  {
    if ( v17 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0xA41F2u);
      NtfsRaiseStatusInternal((__int64)Context, 3221225485LL, 0LL, 0LL, 672242LL);
    }
    if ( *(_DWORD *)(v10 + 208) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA41F7u);
      NtfsRaiseStatusInternal((__int64)Context, 3221225698LL, 0LL, 0LL, 672247LL);
    }
  }
  v8 = FsRtlCheckOplock((POPLOCK)(v10 + 88), a2, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v8 != 259 )
  {
LABEL_51:
    v18 = 1;
    goto LABEL_53;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA4208u);
  return 871LL;
}
