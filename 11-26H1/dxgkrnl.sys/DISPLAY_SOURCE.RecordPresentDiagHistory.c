/*
 * XREFs of ?RecordPresentDiagHistory@DISPLAY_SOURCE@@QEAAXUPRESENTHISTORYDIAGNOSTICINFO@@@Z
 * Callers:
 *     DxgkPresent
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DISPLAY_SOURCE::RecordPresentDiagHistory(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // [rsp+60h] [rbp-18h] BYREF
  char v13; // [rsp+68h] [rbp-10h]

  v13 = 0;
  v12 = a1 + 3808;
  if ( a1 == -3808 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(622LL, v8, v9, 0LL, 2, -1, L"m_pMutex != NULL", 110, 0, 0, 0, 0);
      }
    }
  }
  if ( *(struct _KTHREAD **)(v12 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(629LL, v10, v11, 0LL, 2, -1, L"!m_pMutex->IsOwner()", 117, 0, 0, 0, 0);
      }
    }
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v12);
  *(_OWORD *)(a1 + 16 * ((unsigned int)(*(_DWORD *)(a1 + 4016))++ + 241LL)) = *a2;
  if ( *(_DWORD *)(a1 + 4016) >= 0xAu )
  {
    *(_DWORD *)(a1 + 4016) = 0;
  }
  if ( v13 )
  {
    v4 = v12;
    v13 = 0;
    if ( *(struct _KTHREAD **)(v12 + 24) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, v12, 0LL, 0LL);
      WdLogGlobalForLineNumber = 553;
    }
    if ( *(int *)(v4 + 32) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 556;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(556LL, v6, v7, 0LL, 2, -1, L"m_OwnerAcquireCount > 0", 44, 0, 0, 0, 0);
        }
      }
    }
    if ( (*(_DWORD *)(v4 + 32))-- == 1 )
    {
      *(_QWORD *)(v4 + 24) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 8), 0);
    }
    KeLeaveCriticalRegion();
  }
}
