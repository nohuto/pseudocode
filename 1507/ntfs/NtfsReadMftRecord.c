/*
 * XREFs of NtfsReadMftRecord @ 0x1C00C53B0
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00C6030 (NtfsRetrieveOtherFileName.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReadMftExceptionFilter @ 0x1C003A3E0 (NtfsReadMftExceptionFilter.c)
 *     Template_pqqt @ 0x1C003A464 (Template_pqqt.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsMapStream @ 0x1C00B5F5C (NtfsMapStream.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsReadMftRecord(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, char a5, PVOID *Bcb, PVOID *Buffer)
{
  __int64 v10; // r8
  __int64 v11; // r13
  PVOID v12; // rdx
  PVOID v13; // rcx
  __int64 v14; // r9
  _DWORD *v15; // rdi
  int v16; // edi
  __int128 *v17; // rax
  const GUID *v18; // r8
  __int128 *ActivityIdThread; // rax
  PVOID v20; // [rsp+48h] [rbp-C0h]
  LARGE_INTEGER v21; // [rsp+50h] [rbp-B8h]
  PVOID *v22; // [rsp+58h] [rbp-B0h]
  __int64 v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-98h] BYREF
  PVOID *v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+90h] [rbp-78h]
  _QWORD *v28; // [rsp+A0h] [rbp-68h]
  const GUID *v29; // [rsp+A8h] [rbp-60h]
  __int128 v30; // [rsp+B0h] [rbp-58h] BYREF

  v23[0] = a4;
  v23[1] = a1;
  v26 = a2;
  v28 = a3;
  v27 = a4;
  v22 = Bcb;
  v25 = Buffer;
  v20 = 0LL;
  *Bcb = 0LL;
  v21.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 476);
  v10 = *(unsigned int *)(a2 + 344);
  FileOffset = v21;
  v11 = *(_QWORD *)(a2 + 48);
  if ( v21.QuadPart < 0 || v21.QuadPart + v10 > *(_QWORD *)(v11 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 328789, a4, *(_QWORD *)(v11 + 168) + 8LL, *(_QWORD *)(v11 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6200050455LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328789);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v11 + 168) + 8, *(_QWORD *)(v11 + 168), 328789LL);
  }
  if ( !CcMapData(*(PFILE_OBJECT *)(v11 + 264), &FileOffset, v10, 1u, Bcb, Buffer) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328816);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328816LL);
  }
  if ( v21.QuadPart < *(_QWORD *)(*(_QWORD *)(a2 + 56) + 32LL) )
  {
    v13 = *Buffer;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741762, 1507680);
      NtfsRaiseStatusInternal(a1, -1073741762, 0, 0, 1507680LL);
    }
  }
  if ( a5 )
  {
    v12 = *Buffer;
    if ( (*((_BYTE *)*Buffer + 22) & 1) != 0 )
      NtfsCheckFileRecord(a1, 1, (__int64)v23);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
  {
    if ( *((_QWORD *)*Buffer + 4) )
      v16 = *((_DWORD *)*Buffer + 8);
    else
      v16 = *(_DWORD *)a3;
    if ( a1 && (v17 = *(__int128 **)(a1 + 80)) != 0LL )
    {
      v30 = *v17;
      v18 = (const GUID *)&v30;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v13);
      if ( ActivityIdThread )
      {
        v30 = *ActivityIdThread;
        v18 = (const GUID *)&v30;
      }
      else
      {
        v18 = 0LL;
      }
    }
    v29 = v18;
    Template_pqqt((__int64)v13, (__int64)v12, v18, v14, v16, *(_DWORD *)a3, 0);
  }
  if ( *(_DWORD *)(a2 + 240) )
  {
    v15 = *Buffer;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) > 1u
      && *(_DWORD *)(a1 + 256) < 4u
      && *((unsigned __int16 *)v15 + 10) > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL) >> 9) + 51) & 0xFFFFFFF8)
      && v15[11] == *(_DWORD *)a3 )
    {
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = CcRemapBcb(*Bcb);
      *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 264) = v15;
    }
  }
}
