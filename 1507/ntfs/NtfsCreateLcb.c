/*
 * XREFs of NtfsCreateLcb @ 0x1C00A48A0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCheckFileForDelete @ 0x1C00D87B8 (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsReplaceLinkInDir @ 0x1C0174108 (NtfsReplaceLinkInDir.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsFindExistingLcb @ 0x1C0004D30 (NtfsFindExistingLcb.c)
 *     NtfsGetNextParentLcb @ 0x1C0014690 (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, __int64 a6)
{
  char *v10; // rbx
  __int64 v11; // r10
  __int64 v12; // rcx
  __int64 v13; // rdx
  char v14; // r12
  __int64 result; // rax
  int v16; // eax
  _DWORD *v17; // rbx
  __int16 v18; // r15
  __int16 v19; // ax
  __int16 v20; // ax
  __int64 v21; // rax
  unsigned int v22; // r11d
  __int64 v23; // r10
  unsigned int v24; // r9d
  __int64 i; // rax
  _WORD *v26; // r8
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  _QWORD *v31; // rdx
  __int64 v32; // rdx
  __int64 NextParentLcb; // rax
  char v34; // r8
  const void *v35; // rdx
  __int64 v36; // r9
  unsigned int v37; // r9d
  int v38; // eax
  int v39; // [rsp+28h] [rbp-60h]
  _QWORD *v40; // [rsp+48h] [rbp-40h]
  char v41; // [rsp+98h] [rbp+10h] BYREF

  v41 = 1;
  v10 = (char *)a6;
  if ( !a6 )
    v10 = &v41;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = *(_QWORD *)(v11 + 280);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a3 + 280);
    if ( v13 )
    {
      if ( v13 != v12 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || (v38 = *(_DWORD *)(a3 + 8), v38 != 5) && *(_DWORD *)(v13 + 88) != v38
          || v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6312LL) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 2238329, (_DWORD)a4, v11 + 8, v11);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13700222779LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2238329);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2238329LL);
        }
      }
    }
  }
  v14 = a5;
  result = NtfsFindExistingLcb(v12, v11, a3, a4, a5, 1);
  if ( result )
  {
    *v10 = 1;
  }
  else if ( *v10 )
  {
    *v10 = 0;
    v16 = *(_DWORD *)(a3 + 4);
    if ( (v16 & 0x200) == 0 || (v17 = (_DWORD *)(a3 + 1040), *(_WORD *)(a3 + 1040)) )
    {
      if ( (v16 & 0x400) == 0 || (v17 = (_DWORD *)(a3 + 1240), *(_WORD *)(a3 + 1240)) )
      {
        v17 = ExAllocateFromNPagedLookasideList(&NtfsLcbLookasideList);
        v40 = v17;
        LOBYTE(v18) = 0;
      }
      else
      {
        v40 = (_QWORD *)(a3 + 1240);
        LOBYTE(v18) = 17;
      }
    }
    else
    {
      v40 = (_QWORD *)(a3 + 1040);
      LOBYTE(v18) = 17;
    }
    memset(v17, 0, 0xE8uLL);
    *v17 = 15206155;
    if ( (unsigned __int8)v18 < (unsigned __int16)(*(_WORD *)a4 >> 1) )
    {
      *((_QWORD *)v17 + 26) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int16 *)a4 + 66, 0x7346744Eu);
      v18 = *(_WORD *)a4 >> 1;
    }
    else
    {
      *((_QWORD *)v17 + 26) = v17 + 40;
    }
    **((_QWORD **)v17 + 26) = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
    *(_BYTE *)(*((_QWORD *)v17 + 26) + 64LL) = (unsigned __int64)*(unsigned __int16 *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v17 + 26) + 65LL) = v14;
    *((_QWORD *)v17 + 14) = *((_QWORD *)v17 + 26) + 66LL;
    *((_QWORD *)v17 + 9) = *((_QWORD *)v17 + 26) + 2 * ((unsigned __int8)v18 + 33LL);
    v19 = *(_WORD *)a4;
    *((_WORD *)v17 + 32) = *(_WORD *)a4;
    *((_WORD *)v17 + 52) = v19;
    v20 = 2 * (unsigned __int8)v18;
    *((_WORD *)v17 + 33) = v20;
    *((_WORD *)v17 + 53) = v20;
    memmove(*((void **)v17 + 14), a4[1], *(unsigned __int16 *)a4);
    memmove(*((void **)v17 + 9), a4[1], *(unsigned __int16 *)a4);
    v21 = *(_QWORD *)(a1 + 64);
    v22 = *(_DWORD *)(v21 + 788);
    v23 = *(_QWORD *)(v21 + 792);
    v24 = *((unsigned __int16 *)v17 + 32) >> 1;
    for ( i = 0LL; (unsigned int)i < v24; i = (unsigned int)(i + 1) )
    {
      v26 = (_WORD *)(*((_QWORD *)v17 + 9) + 2 * i);
      v27 = (unsigned __int16)*v26;
      if ( (unsigned int)v27 < v22 )
        *v26 = *(_WORD *)(v23 + 2 * v27);
    }
    if ( (*(_DWORD *)(a3 + 160) & 0x10000000) != 0 )
    {
      v32 = 0LL;
      while ( 1 )
      {
        NextParentLcb = NtfsGetNextParentLcb(a3, v32);
        v32 = NextParentLcb;
        if ( !NextParentLcb )
          break;
        if ( (*(_DWORD *)(NextParentLcb + 4) & 2) == 0 )
        {
          if ( ((v34 = *(_BYTE *)(*((_QWORD *)v17 + 26) + 65LL) & 3, v34 != 2)
             || (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 1)
            && (v34 != 1 || (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 2)
            || a2 != *(_QWORD *)(NextParentLcb + 24) )
          {
            a6 = 0x17600222816LL;
            NtfsAttachCorruptionSimple(a1, 2, 2, 2238486, 0, v39);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x17600222816LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 2238486);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 2238486LL);
          }
        }
      }
    }
    FsRtlAcquireHeaderMutex(a2 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
    v28 = v40 + 1;
    v29 = *(_QWORD **)(a2 + 608);
    v40[1] = a2 + 600;
    v40[2] = v29;
    if ( *v29 != a2 + 600 )
      __fastfail(3u);
    *v29 = v28;
    *(_QWORD *)(a2 + 608) = v28;
    v40[3] = a2;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
    FsRtlReleaseHeaderMutex(a2 + 104);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    v30 = v40 + 6;
    v31 = *(_QWORD **)(a3 + 48);
    v40[6] = a3 + 40;
    v40[7] = v31;
    if ( *v31 != a3 + 40 )
      __fastfail(3u);
    *v31 = v30;
    *(_QWORD *)(a3 + 48) = v30;
    v40[5] = a3;
    v40[19] = v40 + 18;
    v40[18] = v40 + 18;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( TxfSearchingForSystemRoot )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 88) + 232LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        v35 = *(const void **)(a2 + 640);
        if ( v35 )
        {
          v36 = -1LL;
          do
            ++v36;
          while ( *(_WORD *)(2 * v36 - 0x87FFFFFFFCCLL) );
          v37 = 2 * v36;
          if ( *(unsigned __int16 *)(a2 + 632) == v37 && !memcmp((const void *)0xFFFFF78000000034LL, v35, v37) )
          {
            *(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) |= 0x800000u;
            TxfSearchingForSystemRoot = 0;
          }
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x1800000) != 0 )
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
    return (__int64)v40;
  }
  else
  {
    return 0LL;
  }
  return result;
}
