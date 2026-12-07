/*
 * XREFs of IppStartPhysicalInterfaceRequestManager
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  PVOID Pool2; // rax
  __int64 v3; // r8
  int Acl; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  ULONG v13; // eax
  char *v14; // rax
  __int64 v15; // r8
  void *v16; // rsi
  ULONG v17; // r15d
  _ACL *v18; // rax
  __int64 v19; // r8
  _ACL *v20; // r14
  PSID Sid; // [rsp+20h] [rbp-59h]
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v23; // [rsp+50h] [rbp-29h]
  __int128 v24; // [rsp+58h] [rbp-21h] BYREF
  __int128 v25; // [rsp+68h] [rbp-11h]
  __int128 v26; // [rsp+78h] [rbp-1h]

  v23 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF8uLL, 'aTWT');
  *(_QWORD *)(a1 + 22608) = Pool2;
  if ( Pool2 )
  {
    Acl = NetioInitializeWorkQueue(
            a1 + 22664,
            (__int64)IppPhysicalInterfaceRequestNotificationWorker,
            0LL,
            (__int64)IppDeviceObject);
    if ( Acl >= 0 )
    {
      LODWORD(Sid) = 0;
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 22608), 8LL, 1LL, 1LL, (__int64)Sid);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22608));
      v7 = 0LL;
      do
      {
        v8 = 16 * v7++;
        v9 = v8 + a1 + 22488;
        *(_QWORD *)(a1 + v8 + 22496) = v9;
        *(_QWORD *)(a1 + v8 + 22488) = v9;
      }
      while ( v7 != 7 );
      v10 = 0LL;
      do
      {
        v11 = 16 * v10++;
        v12 = v11 + a1 + 22712;
        *(_QWORD *)(a1 + v11 + 22720) = v12;
        *(_QWORD *)(a1 + v11 + 22712) = v12;
      }
      while ( v10 != 7 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22824));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22600));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22616));
      *(_BYTE *)(a1 + 22632) = 0;
      *(_QWORD *)(a1 + 22624) = 1LL;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl >= 0 )
      {
        v13 = RtlLengthRequiredSid(1u);
        v14 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'gnpI');
        v16 = v14;
        if ( v14 )
        {
          *(_DWORD *)v14 = 257;
          *(_QWORD *)(v14 + 4) = 0x1000000LL;
          v17 = RtlLengthSid(v14) + 16;
          v18 = (_ACL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'gnpI');
          v20 = v18;
          if ( v18 )
          {
            Acl = RtlCreateAcl(v18, v17, 2u);
            if ( Acl >= 0 )
            {
              Acl = RtlAddAccessAllowedAceEx(v20, 2u, 3u, 0x2001Fu, v16);
              if ( Acl >= 0 )
              {
                RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v20, 0);
                *((_QWORD *)&v24 + 1) = *(_QWORD *)(a1 + 32);
                *(_QWORD *)&v26 = SecurityDescriptor;
                LODWORD(v25) = 26;
                DWORD2(v26) = v17;
                Acl = NsiSetObjectSecurity((__int64)&v24);
                if ( !Acl )
                {
                  _InterlockedIncrement(&IpngpReferenceCount);
                  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x80u);
                }
              }
            }
            ExFreePoolWithTag(v20, 0);
          }
          else
          {
            if ( unk_140236823 < 0 )
            {
              McTemplateK0z_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_MEMORY_FAILURES,
                v19,
                L"physical interface request ACL (IPNG)");
            }
            Acl = -1073741670;
          }
          ExFreePoolWithTag(v16, 0);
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
              v15,
              L"physical interface request SID (IPNG)");
          }
          Acl = -1073741670;
        }
      }
      RtlCleanupTimerWheel(*(_QWORD *)(a1 + 22608));
      NetioShutdownWorkQueue(a1 + 22664);
    }
    else if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"physical interface request queue (IPNG)");
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 22608), 0);
    return (unsigned int)Acl;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"physical interface request timer table (IPNG)");
  }
  return 3221225626LL;
}
