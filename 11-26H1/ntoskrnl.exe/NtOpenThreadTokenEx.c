/*
 * XREFs of NtOpenThreadTokenEx
 * Callers:
 *     DifNtOpenThreadTokenExWrapper
 *     NtOpenThreadToken
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     KeAbPreAcquire
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     PsDisableImpersonation
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     PsRestoreImpersonation
 *     PsSwapImpersonationToken
 *     RtlWriteULong64ToUser
 *     SepCreateImpersonationTokenDacl
 *     SepDuplicateToken
 *     SepSetTokenTrust
 */

NTSTATUS __stdcall NtOpenThreadTokenEx(
        HANDLE ThreadHandle,
        ACCESS_MASK DesiredAccess,
        BOOLEAN OpenAsSelf,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  BOOLEAN v5; // r15
  void *v6; // r14
  ACL *v7; // rdi
  int v8; // esi
  NTSTATUS result; // eax
  struct _KLOCK_ENTRIES *v10; // r9
  bool v11; // r12
  unsigned int v12; // r13d
  char *v13; // rbx
  struct _KTHREAD *CurrentThread; // r15
  void *v15; // rdx
  AutoBoost *v16; // rsi
  ULONG v17; // esi
  KPROCESSOR_MODE v18; // r13
  NTSTATUS inserted; // r15d
  PACCESS_TOKEN Token; // rax
  __int64 v21; // rsi
  ULONG_PTR v22; // rdi
  __int128 *v23; // rcx
  KPROCESSOR_MODE PreviousMode; // [rsp+40h] [rbp-C8h]
  char v25; // [rsp+41h] [rbp-C7h]
  char v26; // [rsp+42h] [rbp-C6h]
  BOOLEAN v27; // [rsp+43h] [rbp-C5h]
  int v28; // [rsp+44h] [rbp-C4h]
  ULONG v29; // [rsp+44h] [rbp-C4h]
  PVOID SiloContext; // [rsp+48h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  ACL *v32; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+78h] [rbp-90h]
  ACL *v36; // [rsp+88h] [rbp-80h]
  _SE_IMPERSONATION_STATE ImpersonationState; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v38[96]; // [rsp+A0h] [rbp-68h] BYREF

  v5 = OpenAsSelf;
  v6 = 0LL;
  SiloContext = 0LL;
  ImpersonationState = 0LL;
  Handle = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  memset(v38, 0, 44);
  v7 = 0LL;
  v32 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = 73714;
  if ( PreviousMode )
  {
    v8 = 7666;
  }
  v28 = v8;
  Object = 0LL;
  result = ObReferenceObjectByHandle(
             ThreadHandle,
             0x800u,
             (POBJECT_TYPE)PsThreadType,
             KeGetCurrentThread()->PreviousMode,
             &Object,
             0LL);
  if ( result >= 0 )
  {
    v11 = 0;
    v25 = 0;
    v12 = 0;
    v13 = (char *)Object;
    if ( (*((_DWORD *)Object + 360) & 8) != 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v16 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 1424), 0LL, 0LL, v10);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13 + 178, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)v13 + 178, 0, v16, (struct _KLOCK_ENTRIES *)(v13 + 1424));
      }
      if ( v16 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v16, v15);
        }
        else
        {
          *((_BYTE *)v16 + 10) = 1;
        }
      }
      if ( (*((_DWORD *)v13 + 360) & 8) != 0 )
      {
        v6 = (void *)(*((_QWORD *)v13 + 167) & 0xFFFFFFFFFFFFFFF8uLL);
        v11 = (*((_DWORD *)v13 + 360) & 0x100) != 0;
        ObfReferenceObjectWithTag(v6, 'trhS');
        v12 = *((_DWORD *)v13 + 334) & 3;
        v25 = (v13[1336] & 4) != 0;
      }
      PspUnlockThreadSecurityShared((__int64)v13, (__int64)CurrentThread);
      v8 = v28;
      v5 = OpenAsSelf;
    }
    if ( v6 )
    {
      if ( v12 )
      {
        v27 = 0;
        v17 = HandleAttributes & v8;
        v29 = v17;
        if ( v5 )
        {
          v27 = PsDisableImpersonation(KeGetCurrentThread(), &ImpersonationState);
        }
        if ( v11 )
        {
          Object = 0LL;
          v26 = 0;
          if ( v5 )
          {
            Token = ImpersonationState.Token;
          }
          else
          {
            Token = (PACCESS_TOKEN)*((_QWORD *)v13 + 201);
          }
          if ( Token )
          {
            v26 = 1;
            Object = (PVOID)*((_QWORD *)Token + 138);
          }
          v21 = *((_QWORD *)v13 + 68);
          v22 = PsReferencePrimaryTokenWithTag(v21, 0x746C6644u);
          inserted = SepCreateImpersonationTokenDacl((__int64)v6, v22, &v32);
          ObFastDereferenceObject((signed __int64 *)(v21 + 584), v22, 0x746C6644u);
          v7 = v32;
          if ( inserted >= 0 )
          {
            if ( v32 )
            {
              v34 = 0LL;
              v35 = 0LL;
              LOBYTE(v34) = 1;
              v36 = v32;
              WORD1(v34) = 4;
            }
            *(_DWORD *)v38 = 48;
            *(_QWORD *)&v38[8] = 0LL;
            *(_DWORD *)&v38[24] = v29;
            *(_QWORD *)&v38[16] = 0LL;
            v23 = &v34;
            if ( !v32 )
            {
              v23 = 0LL;
            }
            *(_OWORD *)&v38[32] = (unsigned __int64)v23;
            inserted = SepDuplicateToken((__int64)v6, v38, v25, 2, v12, 0, 0, (char **)&SiloContext);
            if ( inserted >= 0 )
            {
              if ( v26 )
              {
                inserted = SepSetTokenTrust((__int64)SiloContext, (unsigned __int8 *)Object);
              }
              if ( inserted >= 0 )
              {
                PsReferenceSiloContext(SiloContext);
                inserted = ObInsertObjectEx(SiloContext, 0LL, DesiredAccess, 0, 0, 0LL, (__int64 *)&Handle);
              }
            }
          }
          v18 = PreviousMode;
        }
        else
        {
          v18 = PreviousMode;
          inserted = ObOpenObjectByPointer(
                       v6,
                       v17,
                       0LL,
                       DesiredAccess,
                       (POBJECT_TYPE)SeTokenObjectType,
                       PreviousMode,
                       &Handle);
        }
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
        if ( v27 )
        {
          PsRestoreImpersonation(KeGetCurrentThread(), &ImpersonationState);
        }
        if ( inserted >= 0 && v11 )
        {
          PsSwapImpersonationToken((__int64)v13, v6, (unsigned __int64)SiloContext);
        }
        ObfDereferenceObjectWithTag(v6, 'trhS');
        if ( SiloContext )
        {
          ObfDereferenceObject(SiloContext);
        }
        ObfDereferenceObject(v13);
        if ( inserted >= 0 )
        {
          if ( v18 )
          {
            RtlWriteULong64ToUser(TokenHandle, (__int64)Handle);
          }
          else
          {
            *TokenHandle = Handle;
          }
        }
        return inserted;
      }
      else
      {
        ObfDereferenceObjectWithTag(v6, 'trhS');
        ObfDereferenceObject(v13);
        return STATUS_CANT_OPEN_ANONYMOUS;
      }
    }
    else
    {
      ObfDereferenceObject(v13);
      return STATUS_NO_TOKEN;
    }
  }
  return result;
}
