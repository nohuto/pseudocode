/*
 * XREFs of ?AllocateResourceSecurityDescriptor@DXGVAILOBJECT@@QEAAJEKPEAPEAX@Z
 * Callers:
 *     ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?InitializeDWMSid@DXGVAILOBJECT@@QEAAXKPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall DXGVAILOBJECT::AllocateResourceSecurityDescriptor(
        DXGVAILOBJECT *this,
        char a2,
        ACCESS_MASK a3,
        void **a4)
{
  NTSTATUS ObjectSecurity; // eax
  int v8; // ebx
  NTSTATUS DaclSecurityDescriptor; // eax
  __int64 v10; // rcx
  ULONG ProcessSessionId; // r15d
  __int64 v12; // rsi
  unsigned int v13; // eax
  USHORT v14; // di
  __int64 v15; // r14
  NTSTATUS OwnerSecurityDescriptor; // eax
  ULONG v17; // esi
  NTSTATUS GroupSecurityDescriptor; // eax
  int v19; // r12d
  NTSTATUS v20; // eax
  ULONG v21; // r12d
  char *v22; // rax
  char *v23; // rdi
  NTSTATUS v24; // eax
  NTSTATUS v25; // eax
  NTSTATUS v26; // eax
  _ACL *v27; // r14
  NTSTATUS Acl; // eax
  USHORT i; // si
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  NTSTATUS v32; // eax
  NTSTATUS v33; // eax
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-39h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+31h] [rbp-38h] BYREF
  BOOLEAN MemoryAllocated[6]; // [rsp+32h] [rbp-37h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+38h] [rbp-31h] BYREF
  PVOID Ace[2]; // [rsp+40h] [rbp-29h] BYREF
  PSID Owner; // [rsp+50h] [rbp-19h] BYREF
  PSID Group; // [rsp+58h] [rbp-11h] BYREF
  PACL Dacl; // [rsp+60h] [rbp-9h] BYREF
  void **v43; // [rsp+68h] [rbp-1h]
  _BYTE Sid[24]; // [rsp+70h] [rbp+7h] BYREF

  v43 = a4;
  SecurityDescriptor = 0LL;
  Dacl = 0LL;
  MemoryAllocated[0] = 0;
  Owner = 0LL;
  Group = 0LL;
  ObjectSecurity = ObGetObjectSecurity(this, &SecurityDescriptor, MemoryAllocated);
  if ( !SecurityDescriptor )
  {
    v8 = -1073741786;
    WdLogSingleEntry1(3LL, -1073741786LL);
    WdLogGlobalForLineNumber = 374;
    goto LABEL_59;
  }
  if ( ObjectSecurity < 0 )
  {
    v8 = ObjectSecurity;
  }
  else
  {
    DaclPresent = 0;
    DaclDefaulted = 0;
    DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(SecurityDescriptor, &DaclPresent, &Dacl, &DaclDefaulted);
    v8 = DaclSecurityDescriptor;
    if ( DaclSecurityDescriptor < 0 )
    {
      WdLogSingleEntry1(3LL, DaclSecurityDescriptor);
      WdLogGlobalForLineNumber = 391;
      goto LABEL_59;
    }
    if ( DaclPresent && !DaclDefaulted )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)Ace, (DXGVAILOBJECT *)((char *)this + 40), 1);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)Ace);
      v10 = *((_QWORD *)this + 12);
      if ( v10 )
      {
        v8 = 0;
        ProcessSessionId = PsGetProcessSessionIdEx(v10);
        v12 = 0LL;
      }
      else
      {
        v8 = -1073741275;
        ProcessSessionId = -1;
        v12 = -1073741275LL;
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)Ace);
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(3LL, v12);
        WdLogGlobalForLineNumber = 412;
        goto LABEL_59;
      }
      v13 = *((_DWORD *)this + 34);
      if ( v13 != ProcessSessionId )
      {
        v8 = -1073741790;
        WdLogSingleEntry3(3LL, -1073741790LL, v13, ProcessSessionId);
        WdLogGlobalForLineNumber = 421;
        goto LABEL_59;
      }
      v14 = 0;
      v15 = 0LL;
      if ( a2 )
      {
        DaclDefaulted = 0;
        OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(SecurityDescriptor, &Owner, &DaclDefaulted);
        v8 = OwnerSecurityDescriptor;
        if ( OwnerSecurityDescriptor < 0 )
        {
          WdLogSingleEntry1(3LL, OwnerSecurityDescriptor);
          WdLogGlobalForLineNumber = 437;
          goto LABEL_59;
        }
        v17 = 0;
        if ( Owner )
        {
          v17 = RtlLengthSid(Owner);
        }
        DaclPresent = 0;
        GroupSecurityDescriptor = RtlGetGroupSecurityDescriptor(SecurityDescriptor, &Group, &DaclPresent);
        v8 = GroupSecurityDescriptor;
        if ( GroupSecurityDescriptor < 0 )
        {
          WdLogSingleEntry1(3LL, GroupSecurityDescriptor);
          WdLogGlobalForLineNumber = 458;
          goto LABEL_59;
        }
        if ( Group )
        {
          v15 = RtlLengthSid(Group);
        }
      }
      else
      {
        v17 = 0;
      }
      v19 = 0;
      Ace[0] = 0LL;
      while ( v14 < Dacl->AceCount )
      {
        v20 = RtlGetAce(Dacl, v14, Ace);
        v8 = v20;
        if ( v20 < 0 )
        {
          WdLogSingleEntry1(3LL, v20);
          WdLogGlobalForLineNumber = 480;
          goto LABEL_59;
        }
        v19 += RtlLengthSid((char *)Ace[0] + 8) + 12;
        ++v14;
      }
      DXGVAILOBJECT::InitializeDWMSid((DXGVAILOBJECT *)Dacl, ProcessSessionId, Sid);
      v21 = RtlLengthSid(Sid) + v19;
      v22 = (char *)operator new[](v17 + (_DWORD)v15 + v21 + 60, 0x4B677844u, POOL_FLAG_PAGED);
      v23 = v22;
      if ( !v22 )
      {
        v8 = -1073741801;
        WdLogSingleEntry2(3LL, v17 + (_DWORD)v15 + v21 + 60, -1073741801LL);
        WdLogGlobalForLineNumber = 518;
        goto LABEL_59;
      }
      v24 = RtlCreateSecurityDescriptor(v22, 1u);
      v8 = v24;
      if ( v24 < 0 )
      {
        WdLogSingleEntry1(3LL, v24);
        WdLogGlobalForLineNumber = 530;
        goto LABEL_54;
      }
      if ( Owner )
      {
        RtlCopySid(v17, v23 + 40, Owner);
        v25 = RtlSetOwnerSecurityDescriptor(v23, v23 + 40, 0);
        v8 = v25;
        if ( v25 < 0 )
        {
          WdLogSingleEntry1(3LL, v25);
          WdLogGlobalForLineNumber = 548;
          goto LABEL_54;
        }
      }
      if ( Group )
      {
        RtlCopySid(v15, &v23[v17 + 40], Group);
        v26 = RtlSetGroupSecurityDescriptor(v23, &v23[v17 + 40], 0);
        v8 = v26;
        if ( v26 < 0 )
        {
          WdLogSingleEntry1(3LL, v26);
          WdLogGlobalForLineNumber = 566;
          goto LABEL_54;
        }
      }
      else if ( v8 < 0 )
      {
LABEL_56:
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v23);
        goto LABEL_59;
      }
      v27 = (_ACL *)&v23[v15 + 40 + v17];
      Acl = RtlCreateAcl(v27, v21 + 12, 4u);
      v8 = Acl;
      if ( Acl >= 0 )
      {
        Ace[0] = 0LL;
        for ( i = 0; i < Dacl->AceCount; ++i )
        {
          v30 = RtlGetAce(Dacl, i, Ace);
          v8 = v30;
          if ( v30 < 0 )
          {
            WdLogSingleEntry1(3LL, v30);
            WdLogGlobalForLineNumber = 599;
            goto LABEL_54;
          }
          v31 = RtlAddAce(v27, 4u, 0, Ace[0], *((unsigned __int16 *)Ace[0] + 1));
          v8 = v31;
          if ( v31 < 0 )
          {
            WdLogSingleEntry1(3LL, v31);
            WdLogGlobalForLineNumber = 607;
            goto LABEL_54;
          }
        }
        v32 = RtlAddAccessAllowedAce(v27, 4u, a3, Sid);
        v8 = v32;
        if ( v32 >= 0 )
        {
          v33 = RtlSetDaclSecurityDescriptor(v23, 1u, v27, 0);
          v8 = v33;
          if ( v33 < 0 )
          {
            WdLogSingleEntry1(3LL, v33);
            WdLogGlobalForLineNumber = 638;
          }
        }
        else
        {
          WdLogSingleEntry1(3LL, v32);
          WdLogGlobalForLineNumber = 625;
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, Acl);
        WdLogGlobalForLineNumber = 582;
      }
LABEL_54:
      if ( v8 >= 0 )
      {
        *v43 = v23;
        goto LABEL_59;
      }
      goto LABEL_56;
    }
    v8 = -1073741786;
    WdLogSingleEntry1(3LL, -1073741786LL);
    WdLogGlobalForLineNumber = 400;
  }
LABEL_59:
  if ( SecurityDescriptor )
  {
    ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated[0]);
  }
  return (unsigned int)v8;
}
