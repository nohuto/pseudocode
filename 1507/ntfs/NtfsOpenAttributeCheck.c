/*
 * XREFs of NtfsOpenAttributeCheck @ 0x1C00A7640
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsOpenExistingAttr @ 0x1C00A82E0 (NtfsOpenExistingAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsOpenAttributeCheck(_DWORD *Context, PIRP Irp, __int64 a3, __int64 *a4, char a5, _DWORD *a6)
{
  NTSTATUS v10; // edi
  char v11; // r14
  __int16 *v13; // rdx
  int v14; // eax
  __int16 v15; // cx
  bool v16; // bl
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r12
  __int64 v20; // r13
  __int64 *v21; // rax
  __int64 v22; // rax
  unsigned __int32 v23; // [rsp+80h] [rbp+18h]

  v10 = 0;
  v23 = 0;
  if ( (*(_BYTE *)(a3 + 26) & 2) == 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a4 + 272) + 16LL)) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 669230);
    return 3221225539LL;
  }
  if ( *(_DWORD *)(*a4 + 192) )
  {
    if ( (Context[99] & 0x80008) == 0 )
    {
      v10 = IoCheckShareAccess(
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL),
              *(unsigned __int16 *)(a3 + 26),
              *(PFILE_OBJECT *)(a3 + 48),
              (PSHARE_ACCESS)(*a4 + 212),
              0);
      v23 = v10;
    }
    if ( v10 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v23, 669257);
      return v23;
    }
    v13 = (__int16 *)*a4;
    v14 = *(_DWORD *)(*a4 + 240);
    if ( v14 == 128 && (v15 = *v13, *v13 == 1797)
      || v14 == 160
      && v13[124] == 8
      && **((_QWORD **)v13 + 32) == *(_QWORD *)L"$I30"
      && (v15 = *v13, (unsigned __int16)(*v13 - 1795) <= 1u) )
    {
      if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 )
      {
        if ( v15 != 1797 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 669272);
          NtfsRaiseStatusInternal((__int64)Context, -1073741811, 0, 0, 669272LL);
        }
        if ( *((_DWORD *)v13 + 48) > 1u )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741598, 669277);
          NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 669277LL);
        }
      }
      v10 = FsRtlCheckOplock((POPLOCK)v13 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
      v23 = v10;
      if ( v10 == 259 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 871, 669294);
        return 871LL;
      }
    }
    *a6 = 1;
  }
  else
  {
    *a6 = 2;
  }
  if ( (*(_DWORD *)(a3 + 16) & 0x1000) == 0 )
  {
    v11 = 0;
    goto LABEL_6;
  }
  v11 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(*a4 + 176) + 4LL) & 0x2000000) == 0 )
  {
LABEL_6:
    if ( !a5 && ((*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 20LL) & 2) != 0 || v11) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*a4 + 196));
      v16 = 0;
      v17 = *(_QWORD *)(*a4 + 512);
      if ( v17 )
      {
        v19 = *(_QWORD *)(v17 + 64);
        v20 = 0LL;
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        v21 = *(__int64 **)(v17 + 112);
        if ( v21 )
        {
          v22 = *v21;
          if ( *(_QWORD *)(v22 + 32) )
            v20 = v22;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
        if ( v20 )
          v16 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v20 + 16), MmFlushForWrite) == 0;
      }
      if ( v16
        || (v18 = *(_QWORD *)(*a4 + 272), *(_QWORD *)(v18 + 32))
        && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v18 + 16), MmFlushForWrite) )
      {
        if ( v11 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 669362);
          v23 = -1073741535;
        }
        else
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 669366);
          v23 = -1073741757;
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(*a4 + 196));
      return v23;
    }
    return (unsigned int)v10;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 669317);
  return 3221225761LL;
}
