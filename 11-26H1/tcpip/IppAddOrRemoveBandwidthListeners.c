/*
 * XREFs of IppAddOrRemoveBandwidthListeners @ 0x14009C620
 * Callers:
 *     IpNlpSetPathInfo @ 0x140030BB0 (IpNlpSetPathInfo.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     _IppDereferencePath @ 0x140056410 (_IppDereferencePath.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddBandwidthListenerUnderLock @ 0x14009C860 (IppAddBandwidthListenerUnderLock.c)
 *     _IppReferencePath @ 0x14009CDCC (_IppReferencePath.c)
 *     IppRemoveBandwidthListenerUnderLock @ 0x14010CA00 (IppRemoveBandwidthListenerUnderLock.c)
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
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 Pool2; // rax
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
      Pool2 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
      *(_QWORD *)(a2 + 8) = Pool2;
      if ( !Pool2 )
      {
        if ( byte_140236823 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v19,
            L"path bandwidth direction (IPNG)");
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
          v16 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
          *(_QWORD *)(a2 + 16) = v16;
          if ( !v16 )
          {
            if ( byte_140236823 < 0 )
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v17,
                L"path bandwidth direction (IPNG)");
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
            IppRemoveBandwidthListenerUnderLock(a1, a2 + 8);
          }
          else if ( !a3 )
          {
            IppAddBandwidthListenerUnderLock(a1, a2 + 8);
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
