/*
 * XREFs of NtfsCloseAttributesFromRestart
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireScbForLazyWrite
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDereferenceMftView
 *     NtfsFreeRestartTableIndex
 *     NtfsFreeScbAttributeName
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsInitializeNtfsMcb
 *     NtfsPurgeCacheSection
 *     NtfsReleaseFcbEx
 *     NtfsReleaseScbFromLazyWrite
 *     NtfsTeardownStructures
 *     NtfsUninitializeNtfsMcb
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsCloseAttributesFromRestart(__int64 a1, __int64 a2, char a3)
{
  int v5; // edi
  _ERESOURCE *v6; // r12
  _DWORD *FirstRestartTable; // rax
  __int64 v8; // r10
  _DWORD *v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int16 *v12; // rcx
  unsigned int v13; // ecx
  _DWORD *NextRestartTable; // rax
  __int64 v15; // r14
  _DWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rbx
  NTSTATUS v20; // eax
  int v21; // edx
  __int16 v22; // r10
  __int64 v23; // rdi
  __int64 v24; // rbx
  __int64 v25; // rbx
  _QWORD *v26; // r12
  _QWORD *i; // rbx
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned __int16 *v31; // rdx
  unsigned int v32; // eax
  NTSTATUS v34; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  unsigned int *v36; // [rsp+48h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-48h] BYREF
  char v39; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  v34 = 0;
  v36 = (unsigned int *)(a2 + 4);
  SetFlagInterlocked((unsigned int *)(a2 + 4), 0x10u);
  v6 = (_ERESOURCE *)(a2 + 832);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v8 = (__int64)FirstRestartTable;
  v9 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v10 = *((_QWORD *)v9 + 4);
    v11 = *(_QWORD *)(v10 + 24);
    if ( v11 && !*(_BYTE *)(v10 + 20) )
    {
      v12 = *(unsigned __int16 **)(a2 + 1040);
      if ( (v12[3] & 1) != 0 )
      {
        v13 = ((int)v8 - (int)v12 - 24) / (unsigned int)*v12 + 1;
      }
      else
      {
        v13 = v8 - *(_QWORD *)(a2 + 1040);
      }
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 288) + 4LL) != v13 )
      {
        *(_QWORD *)(v10 + 24) = 0LL;
      }
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 832, v8);
    v8 = (__int64)FirstRestartTable;
    v9 = FirstRestartTable;
  }
  NextRestartTable = NtfsGetFirstRestartTable(a2 + 832);
  v15 = (__int64)NextRestartTable;
  v16 = NextRestartTable;
  while ( NextRestartTable )
  {
    IoStatus = 0LL;
    v17 = *((_QWORD *)v16 + 4);
    if ( *(_BYTE *)(v17 + 20) )
    {
      NtfsFreeScbAttributeName(*(wchar_t **)(v17 + 40));
      *(_QWORD *)(*((_QWORD *)v16 + 4) + 40LL) = 0LL;
    }
    v18 = *(_QWORD *)(*((_QWORD *)v16 + 4) + 24LL);
    if ( v18 )
    {
      v39 = 0;
      v35 = 0LL;
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL);
      v35 = v19;
      if ( (unsigned int)v19 <= 2 && *(_DWORD *)(v18 + 256) == 128 )
      {
        goto LABEL_54;
      }
      NtfsAcquireScbForLazyWrite(v18, 1u);
      if ( a3 )
      {
        NtfsPurgeCacheSection(a1, (__int64 *)v18, 0LL, 0, 0);
      }
      else
      {
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v18 + 288) + 16LL), 0LL, 0, &IoStatus);
      }
      NtfsReleaseScbFromLazyWrite(v18);
      if ( v5 >= 0 )
      {
        v20 = *(_DWORD *)(a1 + 24);
        if ( v20 < 0 )
        {
          goto LABEL_25;
        }
        if ( IoStatus.Status < 0 )
        {
          v20 = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
LABEL_25:
          v34 = v20;
        }
      }
      NtfsUninitializeNtfsMcb(v18 + 400);
      v21 = *(_DWORD *)(*(_QWORD *)(v18 + 184) + 4LL) & 4;
      v22 = PoolType;
      if ( v21 )
      {
        v22 = 512;
      }
      NtfsInitializeNtfsMcb(v18 + 400, v18, (_QWORD *)(v18 + 304), v21 != 0 ? 512 : 1, v22);
      ClearFlagInterlocked((unsigned int *)(v18 + 200), 544);
      if ( *(_DWORD *)(v18 + 256) == 160 )
      {
        *(_DWORD *)(v18 + 736) = 0;
      }
      if ( (unsigned int)v19 > 2 )
      {
        v23 = *(_QWORD *)(v18 + 184);
        if ( (*(_DWORD *)(v23 + 4) & 0x40) != 0 )
        {
          v24 = *(_QWORD *)(v23 + 96);
          RtlAvlRemoveNode(v24 + 1344, *(_QWORD *)(v23 + 104) + 256LL);
          --*(_DWORD *)(v24 + 1352);
          *(_DWORD *)(v23 + 4) &= ~0x40u;
          NtfsDereferenceMftView(*(_QWORD *)(*(_QWORD *)(v18 + 184) + 96LL), &v35, 1);
        }
      }
      if ( *(_WORD *)v18 == 1796 )
      {
        *(_WORD *)v18 = 1795;
      }
      v39 = 0;
      v25 = *(_QWORD *)(v18 + 184);
      *(_QWORD *)(v25 + 304) = &v39;
      if ( *(_QWORD *)(v18 + 280) )
      {
        NtfsDeleteInternalAttributeStream(a1, v18, 1, 0);
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 184), 0LL, 1);
        NtfsTeardownStructures(a1, v18, 0LL, 0, 0LL);
      }
      if ( v39 != 1 )
      {
        *(_QWORD *)(v25 + 304) = 0LL;
        if ( (*(_DWORD *)(v25 + 4) & 0x40) == 0 )
        {
          v26 = (_QWORD *)(v25 + 64);
          for ( i = *(_QWORD **)(v25 + 64); i != v26; i = (_QWORD *)*i )
          {
            if ( i - 21 == (_QWORD *)v18 )
            {
              NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v18 + 184), 0LL, 1);
              *((_DWORD *)i + 86) |= 0x10000u;
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
            }
          }
          v6 = (_ERESOURCE *)(a2 + 832);
        }
      }
      v5 = v34;
      goto LABEL_54;
    }
    if ( !*(_DWORD *)(a2 + 4892) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
      NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4920), *(_DWORD *)(*((_QWORD *)v16 + 4) + 16LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
    }
    v28 = (_QWORD *)*((_QWORD *)v16 + 4);
    v29 = *v28;
    v30 = (_QWORD *)v28[1];
    if ( *(_QWORD **)(*v28 + 8LL) != v28 || (_QWORD *)*v30 != v28 )
    {
      __fastfail(3u);
    }
    *v30 = v29;
    *(_QWORD *)(v29 + 8) = v30;
    ExFreePoolWithTag(*(PVOID *)(v15 + 32), 0);
    v31 = *(unsigned __int16 **)(a2 + 1040);
    v32 = v15 - (_DWORD)v31;
    if ( (v31[3] & 1) != 0 )
    {
      v32 = (v32 - 24) / *v31 + 1;
    }
    NtfsFreeRestartTableIndex(a1, (__int64)v6, v32);
LABEL_54:
    NextRestartTable = NtfsGetNextRestartTable((__int64)v6, v15);
    v15 = (__int64)NextRestartTable;
    v16 = NextRestartTable;
  }
  ExReleaseResourceLite(v6);
  ClearFlagInterlocked(v36, 16);
  return (unsigned int)v5;
}
