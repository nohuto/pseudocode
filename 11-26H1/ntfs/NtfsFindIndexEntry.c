/*
 * XREFs of NtfsFindIndexEntry @ 0x140150150
 * Callers:
 *     NtfsGenerateDosName @ 0x140136400 (NtfsGenerateDosName.c)
 *     NtfsLookupEntry @ 0x140150000 (NtfsLookupEntry.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 */

__int64 __fastcall NtfsFindIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7,
        _BYTE *a8)
{
  _BYTE *v12; // rsi
  int v13; // eax
  unsigned __int8 v14; // r14
  __int64 v15; // rdx
  unsigned int i; // edi
  unsigned __int64 v17; // rbx
  void *v18; // rcx
  _BYTE *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v24; // rsp
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  _BYTE v27[88]; // [rsp+0h] [rbp-170h] BYREF
  __int64 v28; // [rsp+58h] [rbp-118h]
  _DWORD *v29; // [rsp+60h] [rbp-110h]
  _DWORD v30[56]; // [rsp+68h] [rbp-108h] BYREF
  __int16 v31; // [rsp+148h] [rbp-28h]
  __int128 v32; // [rsp+14Ah] [rbp-26h]
  __int128 v33; // [rsp+15Ah] [rbp-16h]
  int v34; // [rsp+16Ah] [rbp-6h]
  __int16 v35; // [rsp+16Eh] [rbp-2h]
  int v36; // [rsp+170h] [rbp+0h]
  _BYTE *v37; // [rsp+178h] [rbp+8h]

  if ( a8 )
  {
    v12 = a8;
    v37 = a8;
  }
  else
  {
    v24 = alloca(368LL);
    v12 = v27;
    v37 = v27;
    v28 = 0LL;
    memset(v30, 0, sizeof(v30));
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0;
    v35 = 0;
    memset(v27, 0, sizeof(v27));
    v29 = &v30[2];
    v31 = 3;
  }
  FindFirstIndexEntry(a1, a2, a3, (__int64)v12);
  v36 = 0;
  v13 = 0;
  if ( a4 )
    v13 = 2;
  v36 = v13;
  if ( (int)FindNextIndexEntry2(a1, a2, v13, 0LL) < 0 )
  {
    v14 = 0;
    goto LABEL_13;
  }
  *a7 = *(_QWORD *)(*((_QWORD *)v12 + 38) + 24LL);
  v15 = *((_QWORD *)v12 + 38);
  if ( v15 != *((_QWORD *)v12 + 12) )
  {
    *a6 = *(_QWORD *)v15;
    *(_QWORD *)v15 = 0LL;
    if ( a5 )
    {
      *(_DWORD *)a5 = *(_DWORD *)(a2 + 676);
      *(_DWORD *)(a5 + 4) = *(_DWORD *)(v15 + 24) - *(_DWORD *)(v15 + 8);
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
      *(_QWORD *)(a5 + 16) = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 16LL);
    }
    goto LABEL_10;
  }
  *a6 = *((_QWORD *)v12 + 2);
  *((_QWORD *)v12 + 2) = 0LL;
  if ( !a5 )
  {
LABEL_10:
    v14 = 1;
    goto LABEL_13;
  }
  *(_DWORD *)(a5 + 4) = 0;
  v14 = 1;
LABEL_13:
  if ( !a8 )
  {
    if ( (v12[330] & 1) != 0 )
    {
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      *((_WORD *)v12 + 165) &= ~1u;
    }
    if ( *((_QWORD *)v12 + 44) )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v12 + 44) + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
      v25 = *((_QWORD *)v12 + 44);
      if ( *(_WORD *)v25 == 1794 )
        v26 = (struct _ERESOURCE *)(*(_QWORD *)(v25 + 104) + 64LL);
      else
        v26 = *(struct _ERESOURCE **)(v25 + 8);
      ExReleaseResourceLite(v26);
      *((_QWORD *)v12 + 44) = 0LL;
    }
    for ( i = 0; i < *((unsigned __int16 *)v12 + 164); ++i )
    {
      v17 = (unsigned __int64)i << 6;
      v18 = *(void **)(v17 + *((_QWORD *)v12 + 12));
      if ( v18 )
      {
        CcUnpinData(v18);
        *(_QWORD *)(v17 + *((_QWORD *)v12 + 12)) = 0LL;
      }
    }
    v19 = (_BYTE *)*((_QWORD *)v12 + 12);
    if ( v19 != v12 + 112 )
      ExFreePoolWithTag(v19, 0);
    v20 = (void *)*((_QWORD *)v12 + 2);
    if ( v20 )
    {
      CcUnpinData(v20);
      *((_QWORD *)v12 + 2) = 0LL;
    }
    v21 = (void *)*((_QWORD *)v12 + 5);
    if ( v21 )
    {
      CcUnpinData(v21);
      *((_QWORD *)v12 + 5) = 0LL;
    }
    v22 = (void *)*((_QWORD *)v12 + 9);
    if ( v22 )
    {
      CcUnpinData(v22);
      *((_QWORD *)v12 + 9) = 0LL;
    }
  }
  return v14;
}
