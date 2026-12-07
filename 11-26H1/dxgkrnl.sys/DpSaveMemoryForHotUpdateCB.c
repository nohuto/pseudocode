/*
 * XREFs of DpSaveMemoryForHotUpdateCB
 * Callers:
 *     DpiKsrDoKsrSave
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DpSaveMemoryForHotUpdateCB(__int64 a1, int *a2)
{
  unsigned int v2; // eax
  _MDL *v3; // rbx
  __int64 v4; // r8
  char v7; // bp
  void *v8; // rsi
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  unsigned int v12; // ebx
  int v14; // r9d
  _MDL *PagesForMdl; // rax
  void *v16; // r15
  unsigned int v17; // edi
  PVOID v18; // rax
  unsigned int ByteCount; // eax
  __int64 v20; // rdi
  PVOID Pool2; // rax
  int v22; // eax
  __int64 v23; // rax
  GUID v24; // xmm0
  __int64 v25; // r9
  int v26; // eax
  __int64 CacheType; // [rsp+20h] [rbp-68h]
  unsigned int v28; // [rsp+30h] [rbp-58h] BYREF
  __int64 v29; // [rsp+38h] [rbp-50h] BYREF
  GUID v30; // [rsp+40h] [rbp-48h] BYREF

  v2 = *a2;
  v3 = 0LL;
  v4 = 0LL;
  v28 = 0;
  v7 = 1;
  if ( v2 )
  {
    v8 = (void *)*((_QWORD *)a2 + 1);
    v9 = 2;
    v10 = 1;
    v28 = v2;
    v4 = v2;
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v10 = 0;
  }
  if ( *((_QWORD *)a2 + 2) )
  {
    v3 = (_MDL *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v9 = v10;
  }
  v11 = v9 + 1;
  if ( !*((_QWORD *)a2 + 4) )
  {
    v11 = v9;
  }
  if ( v11 != 1 )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 248;
    return v12;
  }
  v14 = a2[6];
  if ( v14 )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, (v14 + 4095) & 0xFFFFF000, MmCached, 0x24u);
    v3 = PagesForMdl;
    if ( !PagesForMdl )
    {
      v16 = 0LL;
      v17 = -1073741670;
      WdLogSingleEntry1(2LL, -1073741670LL);
      WdLogGlobalForLineNumber = 271;
      goto LABEL_17;
    }
    v18 = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    v16 = v18;
    if ( !v18 )
    {
      v17 = -1073741670;
      WdLogSingleEntry1(2LL, -1073741670LL);
      WdLogGlobalForLineNumber = 287;
LABEL_17:
      if ( !v8 )
      {
        goto LABEL_38;
      }
LABEL_36:
      if ( !*a2 )
      {
        ExFreePoolWithTag(v8, 0);
      }
      goto LABEL_38;
    }
    memmove(v18, *((const void **)a2 + 4), (unsigned int)a2[6]);
  }
  else
  {
    v17 = 0;
    v16 = 0LL;
    v7 = 0;
    if ( !v3 )
    {
      goto LABEL_28;
    }
  }
  ByteCount = v3->ByteCount;
  if ( ByteCount < 0x1000 )
  {
    v12 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 303;
    return v12;
  }
  v20 = ByteCount >> 12;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v20, 'trpD');
  v8 = Pool2;
  if ( !Pool2 )
  {
    v12 = -1073741801;
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 312;
    return v12;
  }
  v22 = KsrMdlToMemoryRuns((__int64)v3, (__int64)Pool2, (unsigned int)v20, (__int64)&v28);
  v17 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(2LL, v22);
    WdLogGlobalForLineNumber = 321;
    goto LABEL_36;
  }
  v4 = v28;
LABEL_28:
  v30 = 0LL;
  if ( a1 )
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( v7 )
    {
      v24 = *(GUID *)(v23 + 4936);
    }
    else
    {
      v24 = *(GUID *)(v23 + 4952);
    }
  }
  else
  {
    v24 = GUID_DXGK_KSR_MEMORY;
  }
  v30 = v24;
  if ( v8 )
  {
    v25 = *((_QWORD *)a2 + 6);
    LODWORD(CacheType) = a2[10];
    v29 = 0LL;
    v26 = KsrPersistMemoryWithMetadata((__int64)&v30, (__int64)v8, v4, v25, CacheType, (__int64)&v29);
    v17 = v26;
    if ( v26 < 0 )
    {
      WdLogSingleEntry1(2LL, v26);
      WdLogGlobalForLineNumber = 360;
    }
    goto LABEL_36;
  }
LABEL_38:
  if ( v3 )
  {
    if ( !*((_QWORD *)a2 + 2) )
    {
      MmUnmapLockedPages(v16, v3);
      ExFreePoolWithTag(v3, 0);
    }
  }
  return v17;
}
