/*
 * XREFs of WmipAddDataSource
 * Callers:
 *     WmipInitializeDataStructs
 *     WmipProcessWmiRegInfo
 * Callees:
 *     ExFreePoolWithTag
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     WmipAddMofResource
 *     WmipAllocEntry
 *     WmipBuildInstanceSet
 *     WmipCountedToSz
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipGenerateRegistrationNotification
 *     WmipLinkDataSourceToList
 *     WmipProcessSynchronousEtw
 *     WmipUnreferenceEntry
 */

__int64 __fastcall WmipAddDataSource(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rdi
  __int64 v8; // r14
  __int64 v9; // r15
  unsigned int i; // r12d
  int v11; // eax
  _QWORD *v12; // rax
  _QWORD *v13; // rsi
  int v14; // edi
  __int64 v15; // rcx
  bool v16; // zf
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  _QWORD **v20; // rsi
  char v21; // r15
  wchar_t *v22; // rsi
  wchar_t *v23; // rdi
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  char v27[8]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v28; // [rsp+38h] [rbp-30h] BYREF
  _OWORD v29[2]; // [rsp+48h] [rbp-20h] BYREF
  char v30; // [rsp+B0h] [rbp+48h]

  v5 = *(_QWORD *)(a1 + 32);
  v27[0] = 0;
  v6 = a2;
  v28 = 0LL;
  v29[0] = 0LL;
  if ( v5 )
  {
    v30 = 0;
  }
  else
  {
    v25 = WmipAllocEntry((__int64)&WmipDSChunkInfo);
    v5 = (ULONG_PTR)v25;
    if ( !v25 )
    {
      return (unsigned int)-1073741670;
    }
    v26 = v25 + 5;
    v30 = 1;
    *(_QWORD *)(v5 + 48) = v26;
    *v26 = v26;
    *(_QWORD *)(v5 + 72) = v5 + 80;
    *(_DWORD *)(v5 + 64) = 4;
    *(_OWORD *)(v5 + 80) = 0LL;
    *(_OWORD *)(v5 + 96) = 0LL;
    *(_DWORD *)(v5 + 56) = *(_DWORD *)(a1 + 56);
  }
  v8 = 0LL;
  v9 = v6 + 24;
  for ( i = 0; i < *(_DWORD *)(v6 + 16); ++i )
  {
    v11 = *(_DWORD *)(v9 + 16);
    if ( (v11 & 0x10000) == 0 && (v11 & 0x81000) != 0x80000 )
    {
      v12 = WmipAllocEntry((__int64)&WmipISChunkInfo);
      v13 = v12;
      if ( !v12 )
      {
        v14 = -1073741670;
LABEL_33:
        v21 = v30;
LABEL_34:
        if ( v5 && v21 )
        {
          *(_DWORD *)(v5 + 16) |= 1u;
          WmipUnreferenceEntry((__int64)&WmipDSChunkInfo, (volatile signed __int64 *)v5);
        }
        return (unsigned int)v14;
      }
      *((_DWORD *)v12 + 4) |= 8u;
      v12[7] = v9;
      v12[8] = v5;
      v14 = WmipBuildInstanceSet(v9, v6, a3, (__int64)v12, *(_DWORD *)(v5 + 56));
      v15 = *(_QWORD *)v9 - WmipBinaryMofGuid;
      if ( *(_QWORD *)v9 == WmipBinaryMofGuid )
      {
        v15 = *(_QWORD *)(v9 + 8) - 0x102906C9A000F0B2LL;
      }
      v16 = v15 == 0;
      v17 = (_QWORD *)(v5 + 40);
      v18 = *(_QWORD *)(v5 + 40);
      if ( v16 )
      {
        v8 = (__int64)v13;
      }
      if ( *(_QWORD **)(v18 + 8) != v17 )
      {
        __fastfail(3u);
      }
      v13[6] = v17;
      v13[5] = v18;
      *(_QWORD *)(v18 + 8) = v13 + 5;
      *v17 = v13 + 5;
      if ( v14 < 0 )
      {
        goto LABEL_33;
      }
      v6 = a2;
    }
    v9 += 32LL;
  }
  v19 = *(_DWORD *)(a1 + 48) & 0x40000000;
  if ( v19 )
  {
    *((_QWORD *)&v28 + 1) = &v28;
    *(_QWORD *)&v28 = &v28;
    *((_QWORD *)&v29[0] + 1) = v29;
    *(_QWORD *)&v29[0] = v29;
  }
  v20 = (_QWORD **)((unsigned __int64)&v28 & -(__int64)(v19 != 0));
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v21 = v30;
  v14 = WmipLinkDataSourceToList(v5, v30, (__int64)v20);
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( v20 )
  {
    WmipProcessSynchronousEtw(v20);
  }
  if ( v14 < 0 )
  {
    goto LABEL_34;
  }
  *(_QWORD *)(a1 + 32) = v5;
  if ( v8 )
  {
    WmipGenerateBinaryMofNotification(v8, &GUID_MOF_RESOURCE_ADDED_NOTIFICATION);
  }
  if ( a4 )
  {
    v22 = WmipCountedToSz(a4);
  }
  else
  {
    v22 = 0LL;
  }
  if ( a5 )
  {
    v23 = WmipCountedToSz(a5);
  }
  else
  {
    v23 = 0LL;
  }
  if ( v22 )
  {
    if ( *v22 && v23 && *v23 && (int)WmipAddMofResource(v5, v22, 0, v23, v27) >= 0 && v27[0] )
    {
      WmipGenerateMofResourceNotification(v22, v23, &GUID_MOF_RESOURCE_ADDED_NOTIFICATION, 1);
    }
    ExFreePoolWithTag(v22, 0);
  }
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
  WmipGenerateRegistrationNotification(v5, 1);
  return 0;
}
