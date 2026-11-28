/*
 * XREFs of IppStartInterfaceManager @ 0x14018A090
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppInitializeLockedList @ 0x140187804 (IppInitializeLockedList.c)
 */

__int64 __fastcall IppStartInterfaceManager(__int64 a1)
{
  bool v1; // zf
  NTSTATUS Acl; // edi
  ULONG v4; // eax
  char *Pool2; // rax
  __int64 v6; // r8
  void *Sid; // rsi
  __int64 v8; // r12
  ACL *v9; // rax
  __int64 v10; // r8
  ACL *v11; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int128 v15; // [rsp+58h] [rbp-11h] BYREF
  __int128 v16; // [rsp+68h] [rbp-1h]
  __int128 v17; // [rsp+78h] [rbp+Fh]

  v1 = *(_DWORD *)(a1 + 24) == 41;
  v14 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !v1 )
  {
    Sid = 0LL;
    v11 = 0LL;
    goto LABEL_16;
  }
  NsiResetPersistentSetting(*(_QWORD *)(a1 + 32), 25LL, 0LL, 0LL);
  Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( Acl < 0 )
    return (unsigned int)Acl;
  v4 = RtlLengthRequiredSid(1u);
  Pool2 = (char *)ExAllocatePool2(64LL, v4, 1735290953LL);
  Sid = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 257;
    *(_QWORD *)(Pool2 + 4) = 0x1000000LL;
    v8 = RtlLengthSid(Pool2) + 16;
    v9 = (ACL *)ExAllocatePool2(64LL, v8, 1735290953LL);
    v11 = v9;
    if ( !v9 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"interface manager ACL (IPNG)");
      Acl = -1073741670;
      goto LABEL_19;
    }
    Acl = RtlCreateAcl(v9, v8, 2u);
    if ( Acl < 0
      || (Acl = RtlAddAccessAllowedAceEx(v11, 2u, 3u, 0x2001Fu, Sid), Acl < 0)
      || (RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v11, 0),
          *((_QWORD *)&v15 + 1) = *(_QWORD *)(a1 + 32),
          *(_QWORD *)&v17 = SecurityDescriptor,
          LODWORD(v16) = 25,
          DWORD2(v17) = v8,
          (Acl = NsiSetObjectSecurity(&v15)) != 0) )
    {
LABEL_17:
      ExFreePoolWithTag(v11, 0);
LABEL_18:
      if ( !Sid )
        return (unsigned int)Acl;
LABEL_19:
      ExFreePoolWithTag(Sid, 0);
      return (unsigned int)Acl;
    }
LABEL_16:
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 20176));
    *(_DWORD *)(a1 + 20184) = 0;
    IppInitializeLockedList(a1 + 19896);
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x2000u);
    Acl = 0;
    if ( !v11 )
      goto LABEL_18;
    goto LABEL_17;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"interface manager SID (IPNG)");
  return (unsigned int)-1073741670;
}
