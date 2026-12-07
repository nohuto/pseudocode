/*
 * XREFs of RssControlAddInterface
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qh_EtwWriteTransfer
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RssFindOrCreateAdapter
 *     RssLockBindingList
 *     RssQueryInterfacePortInformation
 *     RssQueryPortIndex
 *     RssQueryPortRssInfo
 *     RssQueueBindingWorkItemUnderLock
 *     RssTraceBindingActivityStart
 *     RssTraceBindingActivityStop
 *     RssUnlockBindingList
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
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // r14d
  void *v17; // rcx
  PVOID *v18; // rax
  PVOID *v19; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  _QWORD *v21; // rax
  int v22; // eax
  char *Pool2; // rax
  unsigned __int8 *v24; // rdx
  GUID *v25; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v28; // rcx
  __int64 v29; // rdx
  unsigned int i; // r14d
  __int128 *v31; // r9
  __int64 v32; // rdx
  _EX_RUNDOWN_REF_CACHE_AWARE *v33; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v34; // rcx
  __int64 v35; // [rsp+20h] [rbp-99h]
  int v36; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v37; // [rsp+34h] [rbp-85h] BYREF
  unsigned int v38; // [rsp+38h] [rbp-81h] BYREF
  GUID v39; // [rsp+40h] [rbp-79h] BYREF
  GUID v40; // [rsp+50h] [rbp-69h] BYREF
  __int128 v41; // [rsp+60h] [rbp-59h] BYREF
  int v42; // [rsp+70h] [rbp-49h]
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+80h] [rbp-39h] BYREF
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
  {
    return;
  }
  RssLockBindingList();
  v10 = (PVOID *)RssBindingList;
  while ( v10 != &RssBindingList )
  {
    v18 = v10;
    v19 = v10;
    v10 = (PVOID *)*v10;
    if ( *((_DWORD *)v18 + 13) == a2 )
    {
      if ( dword_14022C424 == 1 && (unk_140236827 & 2) != 0 )
      {
        *(_DWORD *)&v40.Data4[4] = 0;
        *(_QWORD *)&v40.Data1 = &RssStartedModules;
        *(_DWORD *)v40.Data4 = a2;
        McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v7, &v40, a2, v6, 1);
      }
      if ( v6 == 2 )
      {
        v20 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v19[5];
        v19[4] = (PVOID)a3;
      }
      else
      {
        v20 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v19[3];
        v19[2] = (PVOID)a3;
      }
      ExReInitializeRundownProtectionCacheAware(v20);
      goto LABEL_26;
    }
  }
  v11 = 0LL;
  RssTraceBindingActivityStart(a2, v7, v8, v9);
  if ( dword_14022C424 == 1 && (unk_140236827 & 2) != 0 )
  {
    *(_DWORD *)&v39.Data4[4] = 0;
    *(_QWORD *)&v39.Data1 = &RssStartedModules;
    *(_DWORD *)v39.Data4 = a2;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v12, &v39, a2, v6, 1);
  }
  v38 = a2;
  RssQueryPortIndex(a3, 0LL, &v38);
  if ( (int)RssQueryPortRssInfo(a3, 0LL, v38, 1, (__int64)&v41) >= 0 )
  {
    v16 = ((DWORD1(v41) & 0x10000000) != 0) + 1;
  }
  else
  {
    v16 = 0;
  }
  if ( dword_14022C424 == 1 && (unk_140236827 & 2) != 0 )
  {
    *(_DWORD *)&v39.Data4[4] = 0;
    *(_QWORD *)&v39.Data1 = &RssStartedModules;
    *(_DWORD *)v39.Data4 = a2;
    LODWORD(v35) = v16;
    McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &v39, a2, v35);
  }
  if ( !v16 )
  {
LABEL_11:
    RssTraceBindingActivityStop(a2, v13, v14, v15);
    goto LABEL_12;
  }
  if ( v16 == 2 )
  {
    v22 = RssQueryInterfacePortInformation(a3, a2, &v40);
    v3 = *(_DWORD **)&v40.Data1;
    if ( v22 < 0 )
    {
      goto LABEL_11;
    }
    v37 = *(_DWORD *)(*(_QWORD *)&v40.Data1 + 4LL);
  }
  else
  {
    v37 = 1;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'BssR');
  v14 = 0LL;
  v11 = (unsigned int *)Pool2;
  if ( !Pool2 )
  {
    if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
    {
      *(_DWORD *)&v39.Data4[4] = 0;
      *(_QWORD *)&v39.Data1 = &RssStartedModules;
      *(_DWORD *)v39.Data4 = a2;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v39, a2, 0, 23);
      v14 = 0LL;
    }
    if ( (unsigned int)dword_14022C448 <= 5 || !tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
    {
      goto LABEL_11;
    }
    v37 = a2;
    v44 = (GUID *)&v37;
    v24 = (unsigned __int8 *)&unk_1401FD234;
    v36 = v14;
    v46 = (unsigned int *)&v36;
    v25 = &v40;
    v40.Data1 = -1073741801;
    goto LABEL_70;
  }
  *((_DWORD *)Pool2 + 32) = 0;
  *((_DWORD *)Pool2 + 12) = 0;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 2) = 0LL;
  *((_QWORD *)Pool2 + 17) = 1LL;
  KeInitializeMutex((PRKMUTEX)(Pool2 + 64), 1u);
  *((_QWORD *)v11 + 7) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16LL * v37, 'BssR');
  *((_QWORD *)v11 + 5) = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'BssR');
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'BssR');
  v14 = 0LL;
  *((_QWORD *)v11 + 3) = CacheAwareRundownProtection;
  if ( !*((_QWORD *)v11 + 7)
    || (v27 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5)) == 0LL
    || !CacheAwareRundownProtection )
  {
    if ( dword_14022C424 == 1 && (unk_140236827 & 0x10) != 0 )
    {
      *(_DWORD *)&v39.Data4[4] = 0;
      *(_QWORD *)&v39.Data1 = &RssStartedModules;
      *(_DWORD *)v39.Data4 = a2;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v39, a2, 0, 23);
      v14 = 0LL;
    }
    if ( (unsigned int)dword_14022C448 <= 5 || !tlgKeywordOn((__int64)&dword_14022C448, 0x200000000000LL) )
    {
      goto LABEL_11;
    }
    v40.Data1 = a2;
    v44 = &v40;
    v24 = (unsigned __int8 *)&unk_1401FD277;
    v37 = v14;
    v46 = &v37;
    v25 = (GUID *)&v36;
    v36 = -1073741801;
LABEL_70:
    v48 = v25;
    v45 = 4LL;
    v47 = 4LL;
    v49 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C448, v24, 0LL, 0LL, 5u, &v43);
    goto LABEL_11;
  }
  ExWaitForRundownProtectionReleaseCacheAware(v27);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v11 + 3));
  v11[13] = a2;
  if ( (_WORD)v36 == 2 )
  {
    v28 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
    *((_QWORD *)v11 + 4) = a3;
  }
  else
  {
    v28 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
    *((_QWORD *)v11 + 2) = a3;
  }
  ExReInitializeRundownProtectionCacheAware(v28);
  if ( v16 == 1 )
  {
    if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v11, &v41, *((_QWORD *)v11 + 7)) )
    {
      ++v11[12];
    }
  }
  else
  {
    for ( i = 0; i < v3[1]; ++i )
    {
      v31 = &v41;
      v32 = (__int64)v3 + v3[3] * i + v3[2];
      if ( *(_DWORD *)(v32 + 4) )
      {
        v31 = 0LL;
      }
      if ( RssFindOrCreateAdapter(a3, v32, (__int64)v11, v31, *((_QWORD *)v11 + 7) + 16LL * v11[12]) )
      {
        ++v11[12];
      }
    }
  }
  v11[32] |= 0x18u;
  RssQueueBindingWorkItemUnderLock((__int64)v11, v29);
  v21 = (_QWORD *)qword_1402320E8;
  if ( *(PVOID **)qword_1402320E8 != &RssBindingList )
  {
    __fastfail(3u);
  }
  v6 = v36;
  *(_QWORD *)v11 = &RssBindingList;
  *((_QWORD *)v11 + 1) = v21;
  *v21 = v11;
  qword_1402320E8 = (__int64)v11;
LABEL_26:
  if ( dword_14022C424 == 1 && (unk_140236827 & 4) != 0 )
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
  {
    ExFreePoolWithTag(v3, 'gssR');
  }
  if ( v11 )
  {
    v17 = (void *)*((_QWORD *)v11 + 7);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 'BssR');
    }
    v33 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 5);
    if ( v33 )
    {
      ExFreeCacheAwareRundownProtection(v33);
    }
    v34 = (_EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v11 + 3);
    if ( v34 )
    {
      ExFreeCacheAwareRundownProtection(v34);
    }
    ExFreePoolWithTag(v11, 'BssR');
  }
}
