/*
 * XREFs of RssControlAddInterface @ 0x140264CB0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x140105CD8 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RssLockBindingList @ 0x14011DC48 (RssLockBindingList.c)
 *     RssUnlockBindingList @ 0x140120DCC (RssUnlockBindingList.c)
 *     RssTraceBindingActivityStop @ 0x140132CE4 (RssTraceBindingActivityStop.c)
 *     RssTraceBindingActivityStart @ 0x140135D2C (RssTraceBindingActivityStart.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x14015E838 (McTemplateK0qh_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1401BACF0 (McTemplateK0qhq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x140262A4C (RssQueryInterfacePortInformation.c)
 *     RssQueryPortIndex @ 0x140265008 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1402650BC (RssQueryPortRssInfo.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1402652DC (RssQueueBindingWorkItemUnderLock.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, __int64 a3)
{
  _DWORD *v3; // r15
  __int16 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  PVOID *v10; // rcx
  unsigned int *v11; // rbx
  __int64 v12; // rdx
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // r14d
  void *v18; // rcx
  PVOID *v19; // rax
  PVOID *v20; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  _QWORD *v22; // rax
  int v23; // eax
  __int64 Pool2; // rax
  unsigned __int8 *v25; // rdx
  GUID *v26; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v28; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  unsigned int i; // r14d
  __int128 *v31; // r9
  __int64 v32; // rdx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v33; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-99h]
  int v36; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v37; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-81h] BYREF
  GUID v39; // [rsp+40h] [rbp-79h] BYREF
  GUID v40; // [rsp+50h] [rbp-69h] BYREF
  __int128 v41; // [rsp+60h] [rbp-59h] BYREF
  int v42; // [rsp+70h] [rbp-49h]
  _BYTE v43[32]; // [rsp+80h] [rbp-39h] BYREF
  GUID *v44; // [rsp+A0h] [rbp-19h]
  __int64 v45; // [rsp+A8h] [rbp-11h]
  unsigned int *v46; // [rsp+B0h] [rbp-9h]
  __int64 v47; // [rsp+B8h] [rbp-1h]
  GUID *v48; // [rsp+C0h] [rbp+7h]
  __int64 v49; // [rsp+C8h] [rbp+Fh]

  LOWORD(v36) = a1;
  v3 = 0LL;
  v42 = 0;
  v38 = 0;
  *(_QWORD *)&v40.Data1 = 0LL;
  v6 = a1;
  v41 = 0LL;
  if ( a1 != 2 && a1 != 23 )
    return;
  RssLockBindingList();
  v10 = (PVOID *)RssBindingList;
  while ( v10 != &RssBindingList )
  {
    v19 = v10;
    v20 = v10;
    v10 = (PVOID *)*v10;
    if ( *((_DWORD *)v19 + 13) == a2 )
    {
      if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
      {
        *(_DWORD *)&v40.Data4[4] = 0;
        *(_QWORD *)&v40.Data1 = &RssStartedModules;
        *(_DWORD *)v40.Data4 = a2;
        McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v40, a2, v6, 1);
      }
      if ( v6 == 2 )
      {
        v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v20[5];
        v20[4] = (PVOID)a3;
      }
      else
      {
        v21 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v20[3];
        v20[2] = (PVOID)a3;
      }
      ExReInitializeRundownProtectionCacheAware(v21);
      goto LABEL_26;
    }
  }
  v11 = 0LL;
  RssTraceBindingActivityStart(a2, v7, v8, v9);
  if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
  {
    *(_DWORD *)&v39.Data4[4] = 0;
    *(_QWORD *)&v39.Data1 = &RssStartedModules;
    *(_DWORD *)v39.Data4 = a2;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v39, a2, v6, 1);
  }
  v38 = a2;
  RssQueryPortIndex(a3, 0LL, &v38);
  LOBYTE(v13) = 1;
  if ( (int)RssQueryPortRssInfo(a3, 0, v38, v13, (__int64)&v41) >= 0 )
    v17 = ((DWORD1(v41) & 0x10000000) != 0) + 1;
  else
    v17 = 0;
  if ( dword_14022C424 == 1 && (byte_140236827 & 2) != 0 )
  {
    *(_DWORD *)&v39.Data4[4] = 0;
    *(_QWORD *)&v39.Data1 = &RssStartedModules;
    *(_DWORD *)v39.Data4 = a2;
    LODWORD(v35) = v17;
    McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &v39, a2, v35);
  }
  if ( !v17 )
  {
LABEL_11:
    RssTraceBindingActivityStop(a2, v14, v15, v16);
    goto LABEL_12;
  }
  if ( v17 == 2 )
  {
    v23 = RssQueryInterfacePortInformation(a3, a2, &v40);
    v3 = *(_DWORD **)&v40.Data1;
    if ( v23 < 0 )
      goto LABEL_11;
    v37 = *(_DWORD *)(*(_QWORD *)&v40.Data1 + 4LL);
  }
  else
  {
    v37 = 1;
  }
  Pool2 = ExAllocatePool2(64LL, 144LL, 1114862418LL);
  v15 = 0LL;
  v11 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
    {
      *(_DWORD *)&v39.Data4[4] = 0;
      *(_QWORD *)&v39.Data1 = &RssStartedModules;
      *(_DWORD *)v39.Data4 = a2;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v39, a2, 0, 23);
      v15 = 0LL;
    }
    if ( (unsigned int)dword_14022C448 <= 5 || !tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
      goto LABEL_11;
    v37 = a2;
    v44 = (GUID *)&v37;
    v25 = (unsigned __int8 *)&unk_1401FD234;
    v36 = v15;
    v46 = (unsigned int *)&v36;
    v26 = &v40;
    v40.Data1 = -1073741801;
    goto LABEL_70;
  }
  *(_DWORD *)(Pool2 + 128) = 0;
  *(_DWORD *)(Pool2 + 48) = 0;
  *(_QWORD *)(Pool2 + 32) = 0LL;
  *(_QWORD *)(Pool2 + 16) = 0LL;
  *(_QWORD *)(Pool2 + 136) = 1LL;
  KeInitializeMutex((PRKMUTEX)(Pool2 + 64), 1u);
  *((_QWORD *)v11 + 7) = ExAllocatePool2(64LL, 16LL * v37, 1114862418LL);
  *((_QWORD *)v11 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  v15 = 0LL;
  *((_QWORD *)v11 + 3) = CacheAwareRundownProtection;
  if ( !*((_QWORD *)v11 + 7)
    || (v28 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5)) == 0LL
    || !CacheAwareRundownProtection )
  {
    if ( dword_14022C424 == 1 && (byte_140236827 & 0x10) != 0 )
    {
      *(_DWORD *)&v39.Data4[4] = 0;
      *(_QWORD *)&v39.Data1 = &RssStartedModules;
      *(_DWORD *)v39.Data4 = a2;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v39, a2, 0, 23);
      v15 = 0LL;
    }
    if ( (unsigned int)dword_14022C448 <= 5 || !tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
      goto LABEL_11;
    v40.Data1 = a2;
    v44 = &v40;
    v25 = (unsigned __int8 *)&unk_1401FD277;
    v37 = v15;
    v46 = &v37;
    v26 = (GUID *)&v36;
    v36 = -1073741801;
LABEL_70:
    v48 = v26;
    v45 = 4LL;
    v47 = 4LL;
    v49 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, v25, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v43);
    goto LABEL_11;
  }
  ExWaitForRundownProtectionReleaseCacheAware(v28);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v11 + 3));
  v11[13] = a2;
  if ( (_WORD)v36 == 2 )
  {
    v29 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
    *((_QWORD *)v11 + 4) = a3;
  }
  else
  {
    v29 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
    *((_QWORD *)v11 + 2) = a3;
  }
  ExReInitializeRundownProtectionCacheAware(v29);
  if ( v17 == 1 )
  {
    if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v11, (__int64)&v41, *((_QWORD *)v11 + 7)) )
      ++v11[12];
  }
  else
  {
    for ( i = 0; i < v3[1]; ++i )
    {
      v31 = &v41;
      v32 = (__int64)v3 + v3[3] * i + v3[2];
      if ( *(_DWORD *)(v32 + 4) )
        v31 = 0LL;
      if ( RssFindOrCreateAdapter(a3, v32, (__int64)v11, (__int64)v31, *((_QWORD *)v11 + 7) + 16LL * v11[12]) )
        ++v11[12];
    }
  }
  v11[32] |= 0x18u;
  RssQueueBindingWorkItemUnderLock(v11);
  v22 = (_QWORD *)qword_1402320E8;
  if ( *(PVOID **)qword_1402320E8 != &RssBindingList )
    __fastfail(3u);
  v6 = v36;
  *(_QWORD *)v11 = &RssBindingList;
  *((_QWORD *)v11 + 1) = v22;
  *v22 = v11;
  qword_1402320E8 = (__int64)v11;
LABEL_26:
  if ( dword_14022C424 == 1 && (byte_140236827 & 4) != 0 )
  {
    *(_DWORD *)&v39.Data4[4] = 0;
    *(_QWORD *)&v39.Data1 = &RssStartedModules;
    *(_DWORD *)v39.Data4 = a2;
    LOWORD(v35) = v6;
    McTemplateK0qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_BIND_COMPLETE, &v39, a2, v35);
  }
  v11 = 0LL;
LABEL_12:
  RssUnlockBindingList();
  if ( v3 )
    ExFreePoolWithTag(v3, 0x67737352u);
  if ( v11 )
  {
    v18 = (void *)*((_QWORD *)v11 + 7);
    if ( v18 )
      ExFreePoolWithTag(v18, 0x42737352u);
    v33 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
    if ( v33 )
      ExFreeCacheAwareRundownProtection(v33);
    v34 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
    if ( v34 )
      ExFreeCacheAwareRundownProtection(v34);
    ExFreePoolWithTag(v11, 0x42737352u);
  }
}
