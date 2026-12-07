/*
 * XREFs of IppStartEchoRequestManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartEchoRequestManager(__int64 a1)
{
  PVOID Pool2; // rax
  __int64 v3; // r8
  int Acl; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  ULONG v9; // eax
  char *v10; // rax
  __int64 v11; // r8
  void *v12; // rsi
  ULONG v13; // r15d
  _ACL *v14; // rax
  __int64 v15; // r8
  _ACL *v16; // r14
  PSID Sid; // [rsp+20h] [rbp-59h]
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h]
  __int128 v20; // [rsp+58h] [rbp-21h] BYREF
  __int128 v21; // [rsp+68h] [rbp-11h]
  __int128 v22; // [rsp+78h] [rbp-1h]

  v19 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'aTWT');
  *(_QWORD *)(a1 + 20056) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(a1 + 20112, (__int64)IppNotifyEchoRequestChangeWorker, 0LL, (__int64)IppDeviceObject);
    if ( Acl >= 0 )
    {
      LODWORD(Sid) = 0;
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 20056), 8LL, 1LL, 1LL, (__int64)Sid);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20056));
      v6 = 0LL;
      do
      {
        v7 = 16 * v6++;
        v8 = (_QWORD *)(v7 + a1 + 19936);
        *(_QWORD *)(a1 + v7 + 19944) = v8;
        *v8 = v8;
      }
      while ( v6 != 7 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20048));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20064));
      *(_QWORD *)(a1 + 20076) = 0x10000LL;
      *(_BYTE *)(a1 + 20084) = 0;
      *(_DWORD *)(a1 + 20072) = 1;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v9 = RtlLengthRequiredSid(1u);
        v10 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'gnpI');
        v12 = v10;
        if ( v10 )
        {
          *(_DWORD *)v10 = 257;
          *(_QWORD *)(v10 + 4) = 0x1000000LL;
          v13 = RtlLengthSid(v10) + 16;
          v14 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'gnpI');
          v16 = v14;
          if ( v14 )
          {
            Acl = RtlCreateAcl(v14, v13, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v16, 2u, 3u, 0x2001Fu, v12);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v16, 0);
                *((_QWORD *)&v20 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v22 = SecurityDescriptor;
                LODWORD(v21) = 4;
                DWORD2(v22) = v13;
                Acl = NsiSetObjectSecurity((__int64)&v20);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x20u);
                }
              }
            }
            ExFreePoolWithTag(v16, 0);
          }
          else
          {
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v15,
                L"echo request ACL (IPNG)");
            }
            Acl = -1073741670;
          }
          ExFreePoolWithTag(v12, 0);
          if ( Acl >= 0 )
          {
            return (unsigned int)Acl;
          }
        }
        else
        {
          if ( unk_140236823 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v11,
              L"echo request SID (IPNG)");
          }
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 20056));
      NetioShutdownWorkQueue(a1 + 20112);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 20056), 0);
    return (unsigned int)Acl;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"echo request timer table (IPNG)");
  }
  return 3221225626LL;
}
