/*
 * XREFs of DxgEnumHandleChildrenCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgEnumHandleChildrenCB(unsigned int *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v5; // edi
  struct DXGPROCESS *v6; // rbx
  unsigned __int64 *v7; // r14
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // ecx
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v15; // r9
  unsigned int v16; // edx
  ULONG_PTR Count; // rcx
  int v18; // eax
  unsigned int v19; // ebx
  _EX_RUNDOWN_REF *v20; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v22[56]; // [rsp+68h] [rbp-1h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v22);
  Current = DXGPROCESS::GetCurrent(v3, v2);
  v5 = *a1;
  v6 = Current;
  v7 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v8 = (v5 >> 6) & 0xFFFFFF;
  if ( v8 >= *((_DWORD *)v6 + 74) )
  {
    goto LABEL_7;
  }
  v9 = *((_QWORD *)v6 + 35);
  v10 = 2LL * v8;
  v11 = *(_DWORD *)(v9 + 16LL * v8 + 8);
  if ( v5 >> 30 != ((v11 >> 5) & 3) )
  {
    goto LABEL_7;
  }
  if ( (v11 & 0x2000) != 0 )
  {
    goto LABEL_7;
  }
  v12 = v11 & 0x1F;
  if ( !v12 )
  {
    goto LABEL_7;
  }
  if ( v12 != 4 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_7:
    v13 = 0LL;
    goto LABEL_8;
  }
  v13 = *(_EX_RUNDOWN_REF **)(v9 + 8 * v10);
LABEL_8:
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v20, v13);
  _InterlockedDecrement((volatile signed __int32 *)v6 + 66);
  ExReleasePushLockSharedEx(v7, 0);
  KeLeaveCriticalRegion();
  if ( !v20 )
  {
    WdLogSingleEntry1(3LL, *a1);
    WdLogGlobalForLineNumber = 393;
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v20);
    DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v22);
    return 0LL;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(v20[1].Count + 16) + 16LL);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 216) + 64LL) + 40LL) + 28LL) >= 0x2003u )
    {
      WdLogSingleEntry5(0LL, 275LL, 20LL, v15, 0LL, 0LL);
      WdLogGlobalForLineNumber = 404;
    }
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v21, (struct DXGFASTMUTEX *const)&v20[10], 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
  v16 = a1[1];
  Count = v20[3].Count;
  v18 = 0;
  if ( v16 )
  {
    while ( Count )
    {
      Count = *(_QWORD *)(Count + 64);
      if ( ++v18 >= v16 )
      {
        goto LABEL_17;
      }
    }
  }
  else
  {
LABEL_17:
    if ( Count )
    {
      v19 = *(_DWORD *)(Count + 16);
      goto LABEL_20;
    }
  }
  v19 = 0;
LABEL_20:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v20);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v22);
  return v19;
}
