/*
 * XREFs of ?ConfigureSharedResource@DXGDEVICE@@QEAAJEPEAXIE@Z
 * Callers:
 *     DxgkConfigureSharedResource
 * Callees:
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ConfigureSharedResourceHelper@DXGDEVICE@@QEAAJEPEAXPEAVDXGSHAREDRESOURCE@@EH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::ConfigureSharedResource(
        DXGDEVICE *this,
        __int64 a2,
        void *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v6; // rbx
  char v7; // r12
  struct DXGPROCESS *Current; // rbp
  unsigned int v10; // ecx
  __int64 v11; // r10
  unsigned int v12; // edx
  int v13; // edx
  _EX_RUNDOWN_REF *v14; // rdx
  DXGDEVICE *Count; // r9
  unsigned int v16; // ebx
  __int64 v18; // r8
  _EX_RUNDOWN_REF *v19; // [rsp+90h] [rbp+8h] BYREF

  v6 = a4;
  v7 = a2;
  if ( !*((_BYTE *)this + 72) && !ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)this + 17)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5706;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDeviceLockExclusiveOwner()", 5706LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !(_DWORD)v6 )
  {
    v16 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 5712;
    return v16;
  }
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v10 = ((unsigned int)v6 >> 6) & 0xFFFFFF;
  if ( v10 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_19;
  }
  v11 = *((_QWORD *)Current + 35);
  v12 = *(_DWORD *)(v11 + 16LL * v10 + 8);
  if ( (unsigned int)v6 >> 30 != ((v12 >> 5) & 3) )
  {
    goto LABEL_19;
  }
  if ( (v12 & 0x2000) != 0 )
  {
    goto LABEL_19;
  }
  v13 = v12 & 0x1F;
  if ( !v13 )
  {
    goto LABEL_19;
  }
  if ( v13 != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_19:
    v14 = 0LL;
    goto LABEL_11;
  }
  v14 = *(_EX_RUNDOWN_REF **)(v11 + 16LL * v10);
LABEL_11:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v19, v14);
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( v19 )
  {
    Count = (DXGDEVICE *)v19[1].Count;
    if ( Count == this )
    {
      if ( (HIDWORD(v19->Ptr) & 1) != 0 )
      {
        v16 = DXGDEVICE::ConfigureSharedResourceHelper(this, v7, a3, (struct DXGSHAREDRESOURCE *)v19[7].Count, a5, 1);
      }
      else
      {
        v16 = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, (__int64)v19, -1073741811LL);
        WdLogGlobalForLineNumber = 5751;
      }
    }
    else
    {
      v16 = -1073741811;
      WdLogSingleEntry4(3LL, (__int64)this, (__int64)v19, (__int64)Count, -1073741811LL);
      WdLogGlobalForLineNumber = 5738;
    }
  }
  else
  {
    v18 = v6;
    v16 = -1073741811;
    WdLogSingleEntry3(3LL, (__int64)this, v18, -1073741811LL);
    WdLogGlobalForLineNumber = 5724;
  }
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v19);
  return v16;
}
