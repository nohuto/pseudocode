/*
 * XREFs of ?GetDDIEnabledPlanes@ADAPTER_DISPLAY@@QEAAXIPEAE@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::GetDDIEnabledPlanes(ADAPTER_DISPLAY *this, unsigned int a2, unsigned __int8 *a3)
{
  __int64 v3; // rdi
  struct _KTHREAD **v5; // rcx
  __int64 v7; // rdi
  unsigned int i; // ebx
  unsigned __int8 v9; // si
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rdx
  struct _KTHREAD **v16; // [rsp+50h] [rbp-58h] BYREF
  char v17; // [rsp+58h] [rbp-50h]

  v3 = a2;
  v17 = 0;
  v5 = (struct _KTHREAD **)((char *)this + 624);
  v16 = v5;
  if ( !v5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL, 0LL);
    v5 = 0LL;
  }
  if ( v5[3] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 629LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v16);
  v7 = *((_QWORD *)this + 16) + 4024 * v3;
  if ( *(struct _KTHREAD **)(*(_QWORD *)(v7 + 8) + 648LL) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9844;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_DisplayCore->IsDisplayStateMutexOwner()",
      9844LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  for ( i = 0; i < 0xA; ++i )
  {
    v9 = 0;
    if ( i < *(_DWORD *)(v7 + 3784) )
    {
      v13 = 168LL * i;
      if ( *(_DWORD *)(v7 + v13 + 1168) == -1 && *(_DWORD *)(v7 + v13 + 1172) != -1 )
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
      v14 = *(int *)(v7 + v13 + 1168);
      if ( (_DWORD)v14 != -1 )
      {
        v15 = v13 + 80 * v14;
        if ( v15 + v7 + 1176 )
        {
          if ( (*(_BYTE *)(v15 + v7 + 1184) & 2) != 0 )
          {
            v9 = 1;
          }
        }
      }
    }
    v10 = i;
    a3[v10] = v9;
  }
  if ( v17 )
  {
    v11 = (__int64)v16;
    v17 = 0;
    if ( v16[3] != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v16, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v11 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 556LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v11 + 32))-- == 1 )
    {
      *(_QWORD *)(v11 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v11 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}
