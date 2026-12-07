/*
 * XREFs of ?GetAllocationsForAllPlanes@ADAPTER_DISPLAY@@QEAAXIPEAVDXGALLOCATIONREFERENCE@@I@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::GetAllocationsForAllPlanes(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        struct DXGALLOCATIONREFERENCE *a3,
        unsigned int a4)
{
  __int64 v4; // rdi
  struct _KTHREAD **v6; // rcx
  __int64 v9; // rdi
  unsigned int v10; // ebp
  _EX_RUNDOWN_REF *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rax
  _EX_RUNDOWN_REF **v15; // rcx
  _EX_RUNDOWN_REF *v16; // rcx
  __int64 v17; // rbx
  struct _KTHREAD **v19; // [rsp+50h] [rbp-48h] BYREF
  char v20; // [rsp+58h] [rbp-40h]
  _EX_RUNDOWN_REF *v21; // [rsp+A0h] [rbp+8h] BYREF

  v4 = a2;
  v20 = 0;
  v6 = (struct _KTHREAD **)((char *)this + 624);
  v19 = v6;
  if ( !v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v6 = 0LL;
  }
  if ( v6[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v19);
  v9 = *((_QWORD *)this + 16) + 4024 * v4;
  if ( *(struct _KTHREAD **)(*(_QWORD *)(v9 + 8) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9811;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = 0;
  if ( *(_DWORD *)(v9 + 3784) < a4 )
  {
    a4 = *(_DWORD *)(v9 + 3784);
  }
  if ( a4 )
  {
    do
    {
      v11 = 0LL;
      if ( v10 < *(_DWORD *)(v9 + 3784) )
      {
        v12 = 168LL * v10;
        if ( *(_DWORD *)(v9 + v12 + 1168) == -1 && *(_DWORD *)(v9 + v12 + 1172) != -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 9451;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pQueue->HeadIndex != CONFIG_INDEX_INVALID) || (pQueue->TailIndex == CONFIG_INDEX_INVALID)",
            9451LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v13 = *(int *)(v9 + v12 + 1168);
        if ( (_DWORD)v13 != -1 )
        {
          v14 = v12 + 80 * v13;
          v15 = (_EX_RUNDOWN_REF **)(v14 + v9 + 1176);
          if ( v15 )
          {
            if ( (*(_DWORD *)(v14 + v9 + 1184) & 1) != 0 )
            {
              v11 = *v15;
              if ( *v15 )
              {
                if ( !ExAcquireRundownProtection(v11 + 11) )
                {
                  WdLogSingleEntry5(0LL, 275LL, 38LL, (__int64)v11, 0LL, 0LL);
                  WdLogGlobalForLineNumber = 14349;
                }
              }
            }
          }
        }
      }
      v16 = (_EX_RUNDOWN_REF *)*((_QWORD *)a3 + v10);
      if ( v16 )
      {
        ExReleaseRundownProtection(v16 + 11);
      }
      *((_QWORD *)a3 + v10) = v11;
      v21 = 0LL;
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v21);
      ++v10;
    }
    while ( v10 < a4 );
  }
  if ( v20 )
  {
    v17 = (__int64)v19;
    v20 = 0;
    if ( v19[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v19, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v17 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v17 + 32))-- == 1 )
    {
      *(_QWORD *)(v17 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v17 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}
