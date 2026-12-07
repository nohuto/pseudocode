/*
 * XREFs of EQoSCreateSecurityDescriptor
 * Callers:
 *     EQoSDaclDeviceObject
 * Callees:
 *     EQoSAllocatePoolWithTagPriority
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall EQoSCreateSecurityDescriptor(PSECURITY_DESCRIPTOR SecurityDescriptor, __int64 a2, ACCESS_MASK a3)
{
  NTSTATUS v5; // eax
  NTSTATUS Acl; // ebx
  ULONG v8; // ebx
  __int64 i; // rdi
  ULONG v10; // eax
  _ACL *v11; // rax
  _ACL *v12; // rsi
  __int64 Logger; // rcx
  unsigned __int16 v14; // dx
  int v15; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // r15
  unsigned int j; // edi
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  WPP_TRACE_CONTROL_BLOCK *v20; // r10
  ACCESS_MASK AccessMask; // [rsp+80h] [rbp+18h] BYREF

  AccessMask = a3;
  v5 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  Acl = v5;
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids, v5);
    }
    return (unsigned int)Acl;
  }
  v8 = 8;
  for ( i = 0LL; i != 5; ++i )
  {
    v10 = RtlLengthSid(*(PSID *)(a2 + 16 * i + 8));
    v8 += v10 + 8;
  }
  v11 = (_ACL *)EQoSAllocatePoolWithTagPriority(POOL_FLAG_NON_PAGED, v8, 0x78535145u);
  v12 = v11;
  if ( v11 )
  {
    Acl = RtlCreateAcl(v11, v8, 2u);
    if ( Acl < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        Logger = WPP_GLOBAL_Control->Logger;
        v14 = 19;
        v15 = Acl;
LABEL_39:
        WPP_SF_d(Logger, v14, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids, v15);
      }
LABEL_40:
      ExFreePoolWithTag(v12, 'xSQE');
      return (unsigned int)Acl;
    }
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    for ( j = 0; j < 5; ++j )
    {
      AccessMask = *(_DWORD *)(a2 + 16LL * j);
      RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
      v18 = RtlAddAccessAllowedAce(v12, 2u, AccessMask, *(PSID *)(a2 + 16LL * j + 8));
      Acl = v18;
      if ( v18 < 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
            j,
            v18);
        }
        goto LABEL_40;
      }
    }
    v19 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v12, 0);
    Acl = v19;
    if ( v19 >= 0 )
    {
      v19 = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
      Acl = v19;
      if ( v19 >= 0 )
      {
        return 0LL;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        goto LABEL_40;
      }
      v14 = 22;
    }
    else
    {
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0 )
      {
        goto LABEL_40;
      }
      v14 = 21;
    }
    Logger = v20->Logger;
    v15 = v19;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids, v8);
  }
  return 3221225626LL;
}
