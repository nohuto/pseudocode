/*
 * XREFs of NtfsGetRetrievalPointers @ 0x140281778
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x14001D4C0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlReadULong64FromUser @ 0x1400BD1A8 (RtlReadULong64FromUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD304 (RtlWriteULong64ToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // r13
  __int64 v6; // rbx
  SIZE_T v7; // r14
  _QWORD *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  int v16; // r10d
  __int64 v17; // r9
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  unsigned int v20; // r8d
  int v21; // eax
  unsigned int v22; // ebx
  LONGLONG *v23; // rbx
  LONGLONG ULong64FromUser; // rbx
  char v25; // al
  int v26; // r9d
  __int64 v27; // rax
  __int64 v28; // rbx
  unsigned int v29; // ebx
  __int64 v30; // r14
  char v31; // dl
  int v32; // eax
  _QWORD *v33; // r14
  char NextNtfsMcbEntry; // al
  char v35; // al
  char v36; // [rsp+51h] [rbp-107h]
  char v37; // [rsp+52h] [rbp-106h]
  char v38; // [rsp+53h] [rbp-105h]
  LONGLONG v39; // [rsp+58h] [rbp-100h] BYREF
  LONGLONG v40[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v41[2]; // [rsp+70h] [rbp-E8h] BYREF
  LONGLONG v42; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v43; // [rsp+88h] [rbp-D0h]
  int v44[2]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+98h] [rbp-C0h]
  __int64 v46; // [rsp+A0h] [rbp-B8h]
  __int128 v47; // [rsp+B0h] [rbp-A8h]
  __int64 v48[19]; // [rsp+C0h] [rbp-98h] BYREF
  ULONG v49; // [rsp+168h] [rbp+10h] BYREF
  char v50; // [rsp+170h] [rbp+18h]
  SIZE_T Length; // [rsp+178h] [rbp+20h]

  v50 = a3;
  v5 = 0LL;
  v42 = 0LL;
  v40[0] = 0LL;
  v39 = 0LL;
  *(_QWORD *)v44 = 0LL;
  v49 = 0;
  v41[0] = 0LL;
  memset(v48, 0, 0x58uLL);
  v38 = 0;
  v37 = 0;
  v36 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v6 + 16);
  LODWORD(Length) = *(_DWORD *)(v6 + 8);
  v8 = NtfsMapUserBuffer(a2, 16);
  v9 = *(_QWORD *)(v6 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v45 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v5 = *(_QWORD *)(v10 + 192);
    v46 = v5;
    if ( v11 )
      v12 = *(unsigned __int8 *)(v11 + 88);
    else
      v12 = 5LL;
  }
  else
  {
    v46 = 0LL;
    v11 = 0LL;
    v12 = 1LL;
  }
  if ( (unsigned int)(v12 - 2) > 2 && (_DWORD)v12 != 6 || (unsigned int)v7 < 8 )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122260u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v14 = 1188449;
LABEL_13:
      NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
      return v13;
    }
    return v13;
  }
  if ( v50 )
  {
    if ( (unsigned int)Length < 4 )
      goto LABEL_19;
    if ( v50 )
      goto LABEL_23;
  }
  if ( (unsigned int)Length >= 0x20 )
  {
LABEL_23:
    if ( (_DWORD)v12 == 4 )
    {
      v16 = *(unsigned __int16 *)(v11 + 104);
      if ( (v16 & 0x200) == 0 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(v5 + 248);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
          {
            v19 = 0;
            LODWORD(Length) = 0;
          }
          else
          {
            v19 = *(_WORD *)(v17 + 6);
            LODWORD(Length) = v19;
          }
          v41[0] = v19;
          v41[1] = v17 + 32;
          v47 = *(_OWORD *)v41;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v19 >> 1,
            &fsctrl_c8826,
            KeGetCurrentThread(),
            v5,
            *(unsigned __int16 *)(v5 + 7872) >> 1,
            *(_QWORD *)(v5 + 7880),
            v19 >> 1,
            v17 + 32,
            v16);
        }
        v13 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          v20 = 1188485;
          goto LABEL_34;
        }
LABEL_96:
        if ( v36 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
        if ( v37 )
          NtfsReleaseVcb(a1, v5);
        if ( v38 )
          NtfsCleanupAttributeContext(v12, v48);
        if ( NtfsStatusDebugFlags && v13 && v13 - 298 > 1 && v13 + 2147483643 > 1 && v13 != -1073741807 )
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x1223D2u);
        NtfsExtendedCompleteRequestInternal(a1, a2, v13, a2 != 0, (v13 & 0x80000000) == 0);
        return v13;
      }
      NtfsAcquireSharedVcb(a1, v5, 1);
      v37 = 1;
      if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
      {
        v13 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_96;
        v20 = 1188498;
LABEL_34:
        NtfsStatusTraceAndDebugInternal(0LL, v13, v20);
        goto LABEL_96;
      }
      v10 = *(_QWORD *)(v5 + 88);
      v45 = v10;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 184), v10, 8);
    v36 = 1;
    v21 = *(_DWORD *)(v10 + 512);
    if ( (v21 & 0x10000) != 0 )
    {
      v22 = -1073741202;
      goto LABEL_110;
    }
    if ( (v21 & 0x1000000) != 0 )
    {
      v22 = -1073741816;
LABEL_110:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x1222A9u);
      NtfsRaiseStatusInternal(a1, v22, 0LL, 0LL, 1188521LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v6 + 32), v7, 1u);
      ProbeForWrite(v8, (unsigned int)Length, 1u);
    }
    v23 = *(LONGLONG **)(v6 + 32);
    if ( *(_BYTE *)(a2 + 64) )
      ULong64FromUser = RtlReadULong64FromUser(v23);
    else
      ULong64FromUser = *v23;
    v25 = *(_BYTE *)(a2 + 64);
    if ( v50 )
    {
      if ( v25 )
        RtlWriteULongToUser(v8, 0);
      else
        *(_DWORD *)v8 = 0;
    }
    else
    {
      if ( v25 )
        RtlWriteULongToUser(v8, 0);
      else
        *(_DWORD *)v8 = 0;
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser(v8 + 1, 0LL);
      else
        v8[1] = 0LL;
    }
    if ( (*(_DWORD *)(v10 + 200) & 0x20) == 0 )
    {
      v38 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v10 + 184),
              (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
              *(_DWORD *)(v10 + 256),
              (PCUNICODE_STRING)(v10 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v48) )
      {
        if ( *(_DWORD *)(v10 + 256) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1188605,
            v26,
            (_DWORD *)(*(_QWORD *)(v10 + 184) + 8LL),
            *(_QWORD *)(v10 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA001222FDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1222FDu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(v10 + 184) + 8LL),
            *(_QWORD *)(v10 + 184),
            1188605LL);
        }
        goto LABEL_60;
      }
      NtfsUpdateScbFromAttribute(a1, v10, v48[0]);
    }
    if ( (*(_DWORD *)(v10 + 200) & 8) != 0 )
    {
LABEL_60:
      *(_QWORD *)(a2 + 56) = 0LL;
      goto LABEL_61;
    }
    LOBYTE(v12) = *(_BYTE *)(v5 + 488);
    v27 = (*(__int64 *)(v10 + 24) >> v12) - 1;
    if ( ULong64FromUser > v27 )
      goto LABEL_61;
    if ( ULong64FromUser < 0 )
    {
      v13 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x122335u);
      goto LABEL_96;
    }
    NtfsPreloadAllocationInternal(a1, v10, 0, ULong64FromUser, v27, 0LL);
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v10 + 400, ULong64FromUser, 0LL, (LONGLONG *)v44, v40, &v39, v41, &v49) )
    {
LABEL_61:
      v13 = -1073741807;
      goto LABEL_96;
    }
    LOBYTE(v12) = v50;
    if ( !v50 )
    {
      v28 = *(_QWORD *)v44 + ULong64FromUser - v39;
      v42 = v28;
      if ( *(_BYTE *)(a2 + 64) )
      {
        RtlWriteULong64ToUser(v8 + 1, v28);
        LOBYTE(v12) = v50;
      }
      else
      {
        v8[1] = v28;
      }
    }
    v29 = 0;
    v43 = 0;
    v30 = v10 + 400;
    while ( 1 )
    {
      if ( !(_BYTE)v12 && 16 * (v29 + 2) > (unsigned int)Length )
      {
        *(_QWORD *)(a2 + 56) = (int)(16 * (v29 + 1));
        v13 = -2147483643;
        goto LABEL_96;
      }
      v31 = *(_BYTE *)(a2 + 64);
      if ( (_BYTE)v12 )
      {
        v32 = ++v29;
        if ( v31 )
        {
          RtlWriteULongToUser(v8, v32);
          goto LABEL_90;
        }
      }
      else
      {
        v33 = &v8[2 * v29 + 2];
        if ( v31 )
          RtlWriteULong64ToUser(&v8[2 * v29 + 2], v42 + v39);
        else
          *v33 = v42 + v39;
        if ( *(_BYTE *)(a2 + 64) )
          RtlWriteULong64ToUser(v33 + 1, v40[0]);
        else
          v33[1] = v40[0];
        v32 = ++v29;
        if ( *(_BYTE *)(a2 + 64) )
        {
          RtlWriteULongToUser(v8, v32);
          v30 = v10 + 400;
          goto LABEL_90;
        }
        v30 = v10 + 400;
      }
      *(_DWORD *)v8 = v32;
LABEL_90:
      v43 = v29;
      NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(v30, v41, ++v49, &v42, v40, &v39);
      LOBYTE(v12) = v50;
      if ( !NextNtfsMcbEntry )
      {
        v49 = 0;
        v35 = NtfsGetNextNtfsMcbEntry(v30, v41, 0xFFFFFFFF, &v42, v40, &v39);
        LOBYTE(v12) = v50;
        if ( !v35 )
        {
          v49 = -1;
          if ( v50 )
            v12 = 4LL;
          else
            v12 = (int)(16 * (v29 + 1));
          *(_QWORD *)(a2 + 56) = v12;
          v13 = 0;
          goto LABEL_96;
        }
      }
    }
  }
LABEL_19:
  v13 = -1073741789;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x122267u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    v14 = 1188456;
    goto LABEL_13;
  }
  return v13;
}
