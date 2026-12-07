/*
 * XREFs of IppAddOrRemoveBandwidthListeners
 * Callers:
 *     IpNlpSetPathInfo
 *     Ipv4SetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _IppDereferencePath
 *     _IppReferencePath
 *     IppAddBandwidthListenerUnderLock
 *     IppRemoveBandwidthListenerUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(__int64 a1, __int64 a2, int a3, int a4)
{
  KIRQL v8; // r14
  _DWORD *v9; // rax
  int v10; // edi
  _DWORD *v11; // rax
  _DWORD *v13; // rax
  bool v14; // zf
  _DWORD *v15; // rax
  PVOID v16; // rax
  __int64 v17; // r8
  PVOID Pool2; // rax
  __int64 v19; // r8

  if ( a3 != -1 || a4 != -1 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( a3 != 1 )
    {
      v10 = 0;
      if ( !a3 )
      {
        v13 = *(_DWORD **)(a2 + 8);
        if ( v13 )
        {
          v14 = (*v13)-- == 1;
          if ( v14 )
          {
            ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
            *(_QWORD *)(a2 + 8) = 0LL;
            IppDereferencePath(a1);
          }
        }
      }
      goto LABEL_7;
    }
    v9 = *(_DWORD **)(a2 + 8);
    if ( v9 )
    {
      ++*v9;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wbPI');
      *(_QWORD *)(a2 + 8) = Pool2;
      if ( !Pool2 )
      {
        if ( unk_140236823 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v19,
            L"path bandwidth direction (IPNG)");
        }
        v10 = -1073741801;
LABEL_6:
        if ( v10 < 0 )
        {
LABEL_12:
          KeReleaseSpinLock((PKSPIN_LOCK)a2, v8);
          return (unsigned int)v10;
        }
LABEL_7:
        if ( a4 != 1 )
        {
          if ( !a4 )
          {
            v15 = *(_DWORD **)(a2 + 16);
            if ( v15 )
            {
              v14 = (*v15)-- == 1;
              if ( v14 )
              {
                ExFreePoolWithTag(*(PVOID *)(a2 + 16), 0);
                *(_QWORD *)(a2 + 16) = 0LL;
                IppDereferencePath(a1);
              }
            }
            v10 = 0;
            goto LABEL_12;
          }
          goto LABEL_11;
        }
        v11 = *(_DWORD **)(a2 + 16);
        if ( v11 )
        {
          ++*v11;
        }
        else
        {
          v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wbPI');
          *(_QWORD *)(a2 + 16) = v16;
          if ( !v16 )
          {
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v17,
                L"path bandwidth direction (IPNG)");
            }
            v10 = -1073741801;
            goto LABEL_11;
          }
          IppReferencePath(a1);
          **(_DWORD **)(a2 + 16) = 1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
        }
        v10 = 0;
LABEL_11:
        if ( v10 < 0 )
        {
          if ( a3 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(a1, (PVOID *)(a2 + 8));
          }
          else if ( !a3 )
          {
            IppAddBandwidthListenerUnderLock(a1, (_DWORD **)(a2 + 8));
          }
        }
        goto LABEL_12;
      }
      IppReferencePath(a1);
      **(_DWORD **)(a2 + 8) = 1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    }
    v10 = 0;
    goto LABEL_6;
  }
  return 0LL;
}
