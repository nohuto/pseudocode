/*
 * XREFs of NtfsNonCachedNonAlignedIo @ 0x14015A6A8
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsBuildAlignedMdl @ 0x140011C88 (NtfsBuildAlignedMdl.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 */

__int64 __fastcall NtfsNonCachedNonAlignedIo(__int64 a1, __int64 *Irp, __int64 a3, __int64 a4, unsigned int a5)
{
  int v9; // r15d
  __int64 v10; // r13
  __int64 *v11; // rax
  __int64 v12; // rcx
  PVOID v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v17; // [rsp+A0h] [rbp+18h]

  v9 = *(_DWORD *)(*(_QWORD *)(a3 + 192) + 364LL);
  NtfsLockUserBuffer(a1, (__int64)Irp, IoWriteAccess, *(_DWORD *)(Irp[23] + 8));
  NtfsBuildAlignedMdl(a1, (__int64)Irp, a3, a4, a5, v9, (_QWORD *)(*(_QWORD *)(a1 + 208) + 32LL));
  v10 = Irp[1];
  v17 = Irp[14];
  v11 = *(__int64 **)(*(_QWORD *)(a1 + 208) + 32LL);
  if ( v11 )
  {
    Irp[1] = *v11;
    v12 = **(_QWORD **)(*(_QWORD *)(a1 + 208) + 32LL);
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
      v13 = *(PVOID *)(v12 + 24);
    else
      v13 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
    Irp[14] = (__int64)v13;
  }
  v15 = NtfsNonCachedIo(a1, Irp, a3, a4 & -v9, (-v9 & (v9 + a4 + a5 - 1)) - (a4 & -v9), 0);
  if ( v15 != 259 )
  {
    Irp[1] = v10;
    Irp[14] = v17;
    if ( *((int *)Irp + 12) >= 0 )
    {
      Irp[7] = a5;
      LOBYTE(v14) = 1;
      KeFlushIoBuffers(Irp[1], v14, 0LL);
    }
  }
  return v15;
}
