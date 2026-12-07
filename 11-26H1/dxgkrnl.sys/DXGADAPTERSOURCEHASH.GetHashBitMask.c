/*
 * XREFs of ?GetHashBitMask@DXGADAPTERSOURCEHASH@@QEAAIXZ
 * Callers:
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 *     DxgkGetAllMonitorDevicesFromSessionView
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTERSOURCEHASH::GetHashBitMask(DXGADAPTERSOURCEHASH *this)
{
  DXGADAPTERSOURCEHASH *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  DXGADAPTERSOURCEHASH *v10; // rbx
  unsigned int v11; // edi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  DXGADAPTERSOURCEHASH *v22; // [rsp+60h] [rbp-38h]
  char v23; // [rsp+68h] [rbp-30h]

  v22 = this;
  v23 = 0;
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(622LL, v18, v19, 0LL, 2, -1, L"m_pMutex != NULL", 110, 0, 0, 0, 0);
      }
    }
  }
  if ( *((struct _KTHREAD **)v22 + 3) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 629;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(629LL, v20, v21, 0LL, 2, -1, L"!m_pMutex->IsOwner()", 117, 0, 0, 0, 0);
      }
    }
  }
  v2 = v22;
  KeEnterCriticalRegion();
  if ( *((struct _KTHREAD **)v2 + 3) == KeGetCurrentThread() )
  {
    if ( *((int *)v2 + 8) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 504;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            504LL,
            v16,
            v17,
            0LL,
            2,
            -1,
            L"m_OwnerAcquireCount > 0",
            248,
            0,
            0,
            0,
            0);
        }
      }
    }
    ++*((_DWORD *)v2 + 8);
  }
  else
  {
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v2 + 1, 0) )
    {
      if ( bTracingEnabled )
      {
        v5 = *((_DWORD *)v2 + 9);
        if ( v5 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v3, (const EVENT_DESCRIPTOR *)"g", v4, v5);
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)v2 + 2, 1uLL);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v2 + 1, 0);
    }
    if ( *((_QWORD *)v2 + 3) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 530;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(530LL, v6, v7, 0LL, 2, -1, L"NULL == m_OwningThread", 18, 0, 0, 0, 0);
        }
      }
    }
    if ( *((_DWORD *)v2 + 8) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 531;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(531LL, v8, v9, 0LL, 2, -1, L"0 == m_OwnerAcquireCount", 19, 0, 0, 0, 0);
        }
      }
    }
    *((_QWORD *)v2 + 3) = KeGetCurrentThread();
    *((_DWORD *)v2 + 8) = 1;
  }
  v10 = v22;
  v11 = 0xFFFFFFFF >> (32 - *((_BYTE *)this + 68)) << (32 - *((_BYTE *)this + 68));
  v23 = 0;
  if ( *((struct _KTHREAD **)v22 + 3) != KeGetCurrentThread() )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v22, 0LL, 0LL);
    WdLogGlobalForLineNumber = 553;
  }
  if ( *((int *)v10 + 8) <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 556;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(556LL, v14, v15, 0LL, 2, -1, L"m_OwnerAcquireCount > 0", 44, 0, 0, 0, 0);
      }
    }
  }
  if ( (*((_DWORD *)v10 + 8))-- == 1 )
  {
    *((_QWORD *)v10 + 3) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v10 + 1, 0);
  }
  KeLeaveCriticalRegion();
  return v11;
}
