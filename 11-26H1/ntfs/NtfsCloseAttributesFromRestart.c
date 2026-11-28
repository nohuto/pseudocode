/*
 * XREFs of NtfsCloseAttributesFromRestart @ 0x1401CF40C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x140020540 (NtfsFreeRestartTableIndex.c)
 *     NtfsInitializeNtfsMcb @ 0x140020D40 (NtfsInitializeNtfsMcb.c)
 *     NtfsUninitializeNtfsMcb @ 0x140023ED0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsFreeScbAttributeName @ 0x1400240D0 (NtfsFreeScbAttributeName.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsGetFirstRestartTable @ 0x1401BD1A0 (NtfsGetFirstRestartTable.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1401CF8B8 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetNextRestartTable @ 0x1401CFB40 (NtfsGetNextRestartTable.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1401CFB80 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsDereferenceMftView @ 0x1402008D0 (NtfsDereferenceMftView.c)
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  int v5; // edi
  struct _ERESOURCE *v6; // r12
  _DWORD *FirstRestartTable; // rax
  _DWORD *v8; // r10
  _DWORD *v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12; // rcx
  unsigned int v13; // ecx
  PVOID *NextRestartTable; // rax
  __int64 v15; // rdx
  PVOID *v16; // r14
  PVOID *v17; // rbx
  wchar_t **v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // rbx
  NTSTATUS v21; // eax
  int v22; // edx
  __int16 v23; // r10
  __int64 v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rbx
  _QWORD *v28; // r12
  _QWORD *i; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  unsigned __int16 *v33; // rdx
  unsigned int v34; // eax
  NTSTATUS v36; // [rsp+30h] [rbp-68h]
  __int64 v37; // [rsp+40h] [rbp-58h] BYREF
  unsigned int *v38; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  char v41; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  v36 = 0;
  v38 = (unsigned int *)(a2 + 4);
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x10u);
  v6 = (struct _ERESOURCE *)(a2 + 832);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v8 = FirstRestartTable;
  v9 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v10 = *((_QWORD *)v9 + 4);
    v11 = *(_QWORD *)(v10 + 24);
    if ( v11 && !*(_BYTE *)(v10 + 20) )
    {
      v12 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v12[3] & 1) != 0 )
        v13 = ((int)v8 - (int)v12 - 24) / (unsigned int)*v12 + 1;
      else
        v13 = (_DWORD)v8 - *(_QWORD *)(a2 + 1040);
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 288) + 4LL) != v13 )
        *(_QWORD *)(v10 + 24) = 0LL;
    }
    FirstRestartTable = (_DWORD *)NtfsGetNextRestartTable(a2 + 832, v8);
    v8 = FirstRestartTable;
    v9 = FirstRestartTable;
  }
  NextRestartTable = (PVOID *)NtfsGetFirstRestartTable(a2 + 832);
  v16 = NextRestartTable;
  v17 = NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v18 = (wchar_t **)v17[4];
    if ( *((_BYTE *)v18 + 20) )
    {
      NtfsFreeScbAttributeName(v18[5]);
      *((_QWORD *)v17[4] + 5) = 0LL;
    }
    v19 = *((_QWORD *)v17[4] + 3);
    if ( v19 )
    {
      v41 = 0;
      v37 = 0LL;
      v20 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL);
      v37 = v20;
      if ( (unsigned int)v20 <= 2 && *(_DWORD *)(v19 + 256) == 128 )
        goto LABEL_54;
      LOBYTE(v15) = 1;
      NtfsAcquireScbForLazyWrite(v19, v15);
      if ( a3 )
        NtfsPurgeCacheSection(a1, v19, 0LL, 0, 0);
      else
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v19 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsReleaseScbFromLazyWrite(v19);
      if ( v5 >= 0 )
      {
        v21 = *(_DWORD *)(a1 + 24);
        if ( v21 < 0 )
          goto LABEL_25;
        if ( IoStatus.Status < 0 )
        {
          v21 = FsRtlNormalizeNtstatus(IoStatus.Status, -1073741591);
LABEL_25:
          v36 = v21;
        }
      }
      NtfsUninitializeNtfsMcb(v19 + 400);
      v22 = *(_DWORD *)(*(_QWORD *)(v19 + 184) + 4LL) & 4;
      v23 = PoolType;
      if ( v22 )
        v23 = 512;
      NtfsInitializeNtfsMcb(v19 + 400, v19, (_QWORD *)(v19 + 304), v22 != 0 ? 512 : 1, v23);
      ClearFlagInterlocked((unsigned int *)(v19 + 200), 544);
      if ( *(_DWORD *)(v19 + 256) == 160 )
        *(_DWORD *)(v19 + 736) = 0;
      if ( (unsigned int)v20 > 2 )
      {
        v24 = *(_QWORD *)(v19 + 184);
        if ( (*(_DWORD *)(v24 + 4) & 0x40) != 0 )
        {
          v25 = *(_QWORD *)(v24 + 96);
          RtlAvlRemoveNode(v25 + 1344, *(_QWORD *)(v24 + 104) + 256LL);
          --*(_DWORD *)(v25 + 1352);
          *(_DWORD *)(v24 + 4) &= ~0x40u;
          LOBYTE(v26) = 1;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v19 + 184) + 96LL), &v37, v26);
        }
      }
      if ( *(_WORD *)v19 == 1796 )
        *(_WORD *)v19 = 1795;
      v41 = 0;
      v27 = *(_QWORD *)(v19 + 184);
      *(_QWORD *)(v27 + 304) = &v41;
      if ( *(_QWORD *)(v19 + 280) )
      {
        NtfsDeleteInternalAttributeStream(a1, v19, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 184), 0LL, 1);
        NtfsTeardownStructures(a1, v19, 0LL, 0, 0LL);
      }
      if ( v41 != 1 )
      {
        *(_QWORD *)(v27 + 304) = 0LL;
        if ( (*(_DWORD *)(v27 + 4) & 0x40) == 0 )
        {
          v28 = (_QWORD *)(v27 + 64);
          for ( i = *(_QWORD **)(v27 + 64); i != v28; i = (_QWORD *)*i )
          {
            if ( i - 21 == (_QWORD *)v19 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v19 + 184), 0LL, 1);
              *((_DWORD *)i + 86) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v19 + 184), 0);
            }
          }
          v6 = (struct _ERESOURCE *)(a2 + 832);
        }
      }
      v5 = v36;
      goto LABEL_54;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
      NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4920), *((_DWORD *)v17[4] + 4));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v30 = v17[4];
    v31 = *v30;
    v32 = (_QWORD *)v30[1];
    if ( *(_QWORD **)(*v30 + 8LL) != v30 || (_QWORD *)*v32 != v30 )
      __fastfail(3u);
    *v32 = v31;
    *(_QWORD *)(v31 + 8) = v32;
    ExFreePoolWithTag(v16[4], 0);
    v33 = *(unsigned __int16 **)(a2 + 1040);
    v34 = (_DWORD)v16 - (_DWORD)v33;
    if ( (v33[3] & 1) != 0 )
      v34 = (v34 - 24) / *v33 + 1;
    NtfsFreeRestartTableIndex(a1, (__int64)v6, v34);
LABEL_54:
    NextRestartTable = (PVOID *)NtfsGetNextRestartTable(v6, v16);
    v16 = NextRestartTable;
    v17 = NextRestartTable;
  }
  ExReleaseResourceLite(v6);
  ClearFlagInterlocked(v38, 16);
  return (unsigned int)v5;
}
