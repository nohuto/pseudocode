/*
 * XREFs of NtfsNonCachedNonAlignedIo
 * Callers:
 *     NtfsCommonRead
 * Callees:
 *     NtfsBuildAlignedMdl
 *     NtfsLockUserBuffer
 *     NtfsNonCachedIo
 */

__int64 __fastcall NtfsNonCachedNonAlignedIo(
        __int64 a1,
        PIRP MasterIrp,
        unsigned __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  int v9; // r15d
  _MDL *MdlAddress; // r13
  PMDL *v11; // rax
  __int64 v12; // rcx
  PVOID v13; // rax
  unsigned int v14; // edi
  PVOID UserBuffer; // [rsp+A0h] [rbp+18h]

  v9 = *(_DWORD *)(*(_QWORD *)(a3 + 192) + 364LL);
  NtfsLockUserBuffer(a1, MasterIrp, IoWriteAccess, MasterIrp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length);
  NtfsBuildAlignedMdl(a1, (__int64)MasterIrp, a3, a4, a5, v9, (_QWORD *)(*(_QWORD *)(a1 + 208) + 32LL));
  MdlAddress = MasterIrp->MdlAddress;
  UserBuffer = MasterIrp->UserBuffer;
  v11 = *(PMDL **)(*(_QWORD *)(a1 + 208) + 32LL);
  if ( v11 )
  {
    MasterIrp->MdlAddress = *v11;
    v12 = **(_QWORD **)(*(_QWORD *)(a1 + 208) + 32LL);
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
    {
      v13 = *(PVOID *)(v12 + 24);
    }
    else
    {
      v13 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    MasterIrp->UserBuffer = v13;
  }
  v14 = NtfsNonCachedIo(a1, MasterIrp, a3, (LARGE_INTEGER)(a4 & -v9), (-v9 & (v9 + a4 + a5 - 1)) - (a4 & -v9), 0);
  if ( v14 != 259 )
  {
    MasterIrp->MdlAddress = MdlAddress;
    MasterIrp->UserBuffer = UserBuffer;
    if ( MasterIrp->IoStatus.Status >= 0 )
    {
      MasterIrp->IoStatus.Information = a5;
      KeFlushIoBuffers(MasterIrp->MdlAddress, 1u, 0);
    }
  }
  return v14;
}
