/*
 * XREFs of ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DeferredInitialize@DXGPROCESS@@QEAAJI@Z
 *     ?GetCurrent@ITERATOR@?$DXGNODELIST@VDXGGLOBAL@@VDXGPROCESS@@@@QEBAPEAVDXGPROCESS@@XZ
 *     ?Initialize@DXGMMS_EXPORT@@QEAAJI@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::DeferredInitialize(DXGGLOBAL *this, unsigned int a2)
{
  __int64 v2; // rbp
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  __int64 v8; // r14
  _QWORD *v9; // rbx
  DXGPROCESS *Current; // rax
  int v11; // esi
  int v12; // ebx
  _BYTE v13[16]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v14[9]; // [rsp+60h] [rbp-48h] BYREF

  v2 = a2;
  if ( DXGGLOBAL::m_pDxgmmsExport[a2] )
  {
    return 0LL;
  }
  v5 = (char *)operator new(0x50uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *(_OWORD *)(v5 + 8) = 0LL;
    *(_OWORD *)(v5 + 24) = 0LL;
    *(_OWORD *)(v5 + 40) = 0LL;
    v7 = DXGMMS_EXPORT::Initialize((DXGMMS_EXPORT *)v5, v2);
    v8 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry2(6LL, v2, v7);
      WdLogGlobalForLineNumber = 2622;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed the initialize m_pDxgmmsExport (%d), returning 0x%I64x",
        v2,
        v8,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v8;
    }
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v13);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
    DXGGLOBAL::m_pDxgmmsExport[v2] = v6;
    *((_QWORD *)this + v2 + 33) = *((_QWORD *)v6 + 8);
    *((_QWORD *)this + v2 + 35) = *((_QWORD *)v6 + 7);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 55, 0);
    _InterlockedIncrement((volatile signed __int32 *)this + 114);
    v9 = (_QWORD *)*((_QWORD *)this + 53);
    v14[0] = (char *)this + 424;
    while ( 1 )
    {
      v14[1] = v9;
      Current = (DXGPROCESS *)DXGNODELIST<DXGGLOBAL,DXGPROCESS>::ITERATOR::GetCurrent(v14);
      if ( !Current )
      {
        break;
      }
      v11 = DXGPROCESS::DeferredInitialize(Current, v2);
      if ( v11 < 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)this + 114);
        ExReleasePushLockSharedEx((PULONG_PTR)this + 55, 0);
        KeLeaveCriticalRegion();
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
        return (unsigned int)v11;
      }
      v9 = (_QWORD *)*v9;
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 114);
    ExReleasePushLockSharedEx((PULONG_PTR)this + 55, 0);
    KeLeaveCriticalRegion();
    v12 = DXGPROCESS::DeferredInitialize(*((DXGPROCESS **)this + 173), v2);
    if ( v12 >= 0 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v13);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
  }
  else
  {
    v12 = -1073741801;
    WdLogSingleEntry2(6LL, v2, -1073741801LL);
    WdLogGlobalForLineNumber = 2613;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed the allocate m_pDxgmmsExport (%d), returning 0x%I64x",
      v2,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v12;
}
