/*
 * XREFs of ?IterateProcessAndApplyCSFn@DXGGLOBAL@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 * Callers:
 *     ?PDCIdleResiliencyEngagedCallBackFn@@YAJPEBU_GUID@@PEAXK1@Z
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::IterateProcessAndApplyCSFn(__int64 a1, int a2)
{
  _QWORD *i; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  _QWORD *j; // rbx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  _QWORD v13[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v14; // [rsp+60h] [rbp-9h] BYREF
  char v15; // [rsp+68h] [rbp-1h]
  _BYTE v16[80]; // [rsp+70h] [rbp+7h] BYREF

  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v16);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  v13[1] = v13;
  v13[0] = v13;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 440), 0);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 456));
  for ( i = *(_QWORD **)(a1 + 424); i != (_QWORD *)(a1 + 424) && i && i != (_QWORD *)8; i = (_QWORD *)*i )
  {
    DXGPROCESS::AcquireReference((DXGPROCESS *)(i - 1));
    v5 = operator new(0x18uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v5 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 655;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"IterateProcessAndApplyCSFn: Failed to allocate ProcessListEntry",
        655LL,
        0LL,
        0LL,
        0LL,
        0LL);
      break;
    }
    *v5 = i - 1;
    v6 = v13[0];
    if ( *(_QWORD **)(v13[0] + 8LL) != v13 )
    {
LABEL_20:
      __fastfail(3u);
    }
    v5[1] = v13[0];
    v5[2] = v13;
    *(_QWORD *)(v6 + 8) = v5 + 1;
    v13[0] = v5 + 1;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 456));
  ExReleasePushLockSharedEx((PULONG_PTR)(a1 + 440), 0);
  KeLeaveCriticalRegion();
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v16);
  for ( j = (_QWORD *)v13[0]; j != v13; j = (_QWORD *)*j )
  {
    v8 = *(j - 1);
    v9 = v8 == -104;
    v10 = v8 + 104;
    v15 = 0;
    v14 = v10;
    if ( v9 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 622;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
      v10 = v14;
    }
    if ( *(struct _KTHREAD **)(v10 + 24) == KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 629;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v14);
    DXGPROCESS::ApplyCsFunction(*(j - 1), a2);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v14);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v14);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v16);
  while ( 1 )
  {
    v11 = v13[0];
    if ( (_QWORD *)v13[0] == v13 )
    {
      break;
    }
    if ( *(_QWORD **)(v13[0] + 8LL) != v13 )
    {
      goto LABEL_20;
    }
    v12 = *(_QWORD *)v13[0];
    if ( *(_QWORD *)(*(_QWORD *)v13[0] + 8LL) != v13[0] )
    {
      goto LABEL_20;
    }
    v13[0] = *(_QWORD *)v13[0];
    *(_QWORD *)(v12 + 8) = v13;
    DXGPROCESS::ReleaseReference(*(DXGPROCESS **)(v11 - 8));
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete((void *)(v11 - 8));
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v16);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
}
