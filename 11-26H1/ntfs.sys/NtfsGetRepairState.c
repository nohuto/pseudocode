/*
 * XREFs of NtfsGetRepairState
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsGetRepairState(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  _IRP *MasterIrp; // rbx
  __int64 v8; // rbp
  KIRQL v9; // al
  int v10; // r8d
  ULONG_PTR v11; // rdx
  int v12; // ecx
  _QWORD v14[7]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v15 = 0LL;
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E0Du);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018254;
LABEL_35:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v5 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0E1Bu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018268;
    goto LABEL_35;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       CurrentStackLocation->FileObject,
                       &v15,
                       (_IO_STATUS_BLOCK *)v14,
                       &v17,
                       &v16,
                       0) == 1 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0E28u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018282;
    goto LABEL_35;
  }
  v8 = v15;
  NtfsAcquireSharedVcb(a1, v15, 1);
  if ( (*(_DWORD *)(v8 + 4) & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v8);
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0E3Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 3018304;
    goto LABEL_35;
  }
  *(_DWORD *)&MasterIrp->Type = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 5536));
  v10 = *(_DWORD *)(v8 + 5564);
  v11 = 8LL;
  if ( (v10 & 2) == 0 || (dword_1400998B8 & 0x4000) != 0 )
  {
    if ( (v10 & 0x200) != 0 )
    {
      *(_DWORD *)&MasterIrp->Type |= 0x10u;
    }
  }
  else
  {
    v12 = *(_DWORD *)&MasterIrp->Type | 1;
    *(_DWORD *)&MasterIrp->Type = v12;
    if ( (*(_DWORD *)(v8 + 5564) & 0x20) != 0 )
    {
      v12 |= 2u;
      *(_DWORD *)&MasterIrp->Type = v12;
    }
    if ( (*(_DWORD *)(v8 + 5564) & 0x100) != 0 )
    {
      v12 |= 4u;
      *(_DWORD *)&MasterIrp->Type = v12;
    }
    if ( (*(_DWORD *)(v8 + 5564) & 8) != 0 )
    {
      *(_DWORD *)&MasterIrp->Type = v12 | 8;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 8 )
  {
    v11 = 4LL;
  }
  else
  {
    *(_DWORD *)(&MasterIrp->Size + 1) = *(_DWORD *)(v8 + 5560);
  }
  a2->IoStatus.Information = v11;
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 5536), v9);
  NtfsReleaseVcb(a1, v8);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
