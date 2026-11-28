/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C00051BC
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     AleReleaseEndpointLock @ 0x1C00054D4 (AleReleaseEndpointLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00055D4 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C00057B0 (WfpUINT32Add.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     AleAcquireEndpointLock @ 0x1C01350E4 (AleAcquireEndpointLock.c)
 *     WfpAleFreePeerTargetName @ 0x1C0144CF4 (WfpAleFreePeerTargetName.c)
 *     WfpAleDereferencePeerInformation @ 0x1C014900C (WfpAleDereferencePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0149028 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01493E4 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C01542DC (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  volatile signed __int32 *v4; // rbx
  __int64 v8; // rcx
  int v9; // r8d
  __int64 inserted; // rdi
  unsigned int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r9d
  char v15; // al
  void *v16; // rcx
  __int64 v17; // rax
  _BYTE *v18; // rdx
  __int16 v19; // ax
  unsigned __int16 v20; // r15
  int v21; // edi
  bool v22; // zf
  __int64 v23; // rcx
  void *v25; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v28; // [rsp+40h] [rbp-59h] BYREF
  __int128 v29; // [rsp+50h] [rbp-49h] BYREF
  __int128 v30; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v31[24]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v32[24]; // [rsp+88h] [rbp-11h] BYREF
  __int128 v33; // [rsp+A0h] [rbp+7h]

  v3 = *(_DWORD *)(a1 + 32);
  v27 = 0;
  v4 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v28 = 0LL;
  v8 = (__int64)"WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v9 = -1073741253;
LABEL_3:
    inserted = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepSetPeerTarget", v9);
    goto LABEL_40;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) || (v11 = *(_DWORD *)(a3 + 136)) == 0 )
  {
    v9 = -1073741811;
    goto LABEL_3;
  }
  v12 = v11;
  if ( *(_DWORD *)a3 == 2 )
  {
    v27 = *(_DWORD *)(a3 + 136);
    v13 = 140LL;
  }
  else
  {
    inserted = WfpUINT32Multiply(v11, 2LL, &v27);
    if ( inserted )
    {
LABEL_47:
      WfpReportError(inserted, (int)"WfpAlepSetPeerTarget");
      return inserted;
    }
    v11 = v27;
    v13 = 144LL;
    v12 = v27;
  }
  inserted = WfpUINT32Add(v12, v13, &v26);
  if ( inserted )
    goto LABEL_47;
  if ( a2 < v26 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v9 = -2147483643;
    goto LABEL_3;
  }
  LODWORD(v29) = v11;
  *((_QWORD *)&v29 + 1) = a3 + 140;
  LOBYTE(v14) = 1;
  v15 = (*(_BYTE *)(a1 + 36) & 2) != 0;
  v30 = v29;
  inserted = WfpAleCopyPeerTargetName(
               (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
               (unsigned int)&v29,
               (unsigned int)&v30,
               v14,
               v15,
               (__int64)&v28);
  if ( inserted )
    goto LABEL_45;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    AleAcquireEndpointLock(a1, v32);
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v17 = WfpAllocateFromPerProcessorLookasideList(peerInfoPPLookasideList, &v25);
      v4 = (volatile signed __int32 *)v25;
      inserted = v17;
      if ( !v17 )
      {
        memset(v25, 0, 0x70uLL);
        _InterlockedIncrement(v4 + 6);
        v16 = v25;
        *((_QWORD *)v25 + 8) = v28;
        *(_QWORD *)(a1 + 224) = v16;
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
        v4 = (volatile signed __int32 *)v25;
      }
    }
    v18 = v32;
    goto LABEL_39;
  }
  v19 = *(_WORD *)(a3 + 8);
  v8 = 2LL;
  if ( v19 == 2 )
  {
    v20 = *(_WORD *)(a3 + 10);
    if ( !v20 )
    {
LABEL_26:
      v9 = -1073741811;
      goto LABEL_3;
    }
    v21 = a3 + 12;
    v22 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( v19 != 23 )
      goto LABEL_26;
    v20 = *(_WORD *)(a3 + 10);
    v33 = 0uLL;
    if ( !v20 )
      goto LABEL_26;
    v21 = a3 + 16;
    if ( *(_QWORD *)(a3 + 16) != (_QWORD)v33 )
      goto LABEL_31;
    v22 = *(_QWORD *)(a3 + 24) == *((_QWORD *)&v33 + 1);
  }
  if ( v22 )
    goto LABEL_26;
LABEL_31:
  AleAcquireEndpointLock(a1, v31);
  inserted = WfpAleInsertPeerInformation(a1, *(unsigned __int16 *)(a3 + 8), v21, v20, (__int64)&v25);
  if ( inserted )
  {
    AleReleaseEndpointLock(v23, v31);
    v4 = (volatile signed __int32 *)v25;
    goto LABEL_40;
  }
  v4 = (volatile signed __int32 *)v25;
  v16 = (void *)*((_QWORD *)v25 + 8);
  if ( v16 )
    WfpAleFreePeerTargetName();
  v18 = v31;
  *((_QWORD *)v4 + 8) = v28;
  *(_BYTE *)v4 = 0;
LABEL_39:
  AleReleaseEndpointLock(v16, v18);
LABEL_40:
  if ( inserted )
  {
    if ( v4 )
    {
      if ( *((_BYTE *)v4 + 72) )
        WfpAleReleasePeerInformation((PSLIST_ENTRY)v4);
      else
        WfpAleDereferencePeerInformation(v4);
      goto LABEL_47;
    }
LABEL_45:
    if ( v28 )
      WfpAleFreePeerTargetName();
    goto LABEL_47;
  }
  return inserted;
}
