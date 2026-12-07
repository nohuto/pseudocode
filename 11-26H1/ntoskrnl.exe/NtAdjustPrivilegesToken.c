/*
 * XREFs of NtAdjustPrivilegesToken
 * Callers:
 *     DifNtAdjustPrivilegesTokenWrapper
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULongToUser
 *     SeCaptureLuidAndAttributesArray
 *     SepAdjustPrivileges
 *     SeReleaseLuidAndAttributesArray
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall NtAdjustPrivilegesToken(
        HANDLE TokenHandle,
        BOOLEAN DisableAllPrivileges,
        PTOKEN_PRIVILEGES NewState,
        ULONG BufferLength,
        PTOKEN_PRIVILEGES PreviousState,
        PULONG ReturnLength)
{
  unsigned int ULongFromUser; // r15d
  void *v10; // rdi
  char PreviousMode; // bl
  NTSTATUS result; // eax
  PTOKEN_PRIVILEGES v13; // r14
  int v14; // esi
  PERESOURCE *v15; // rsi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v17; // r12d
  int v18; // r15d
  LUID_AND_ATTRIBUTES *Privileges; // rcx
  signed __int32 v20[8]; // [rsp+0h] [rbp-A8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-88h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  char v24; // [rsp+50h] [rbp-58h]
  unsigned int v25; // [rsp+54h] [rbp-54h] BYREF
  ULONG v26; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-4Ch]
  NTSTATUS v28; // [rsp+60h] [rbp-48h]
  PVOID v29; // [rsp+68h] [rbp-40h] BYREF
  __int64 v30; // [rsp+70h] [rbp-38h] BYREF
  char v31; // [rsp+B8h] [rbp+10h] BYREF
  ULONG v32; // [rsp+C8h] [rbp+20h]

  v32 = BufferLength;
  ULongFromUser = 0;
  v27 = 0;
  v10 = 0LL;
  v30 = 0LL;
  v25 = 0;
  v26 = 0;
  v31 = 0;
  if ( !DisableAllPrivileges && !NewState )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v24 = PreviousMode;
  if ( !DisableAllPrivileges )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(&NewState->PrivilegeCount);
    }
    else
    {
      ULongFromUser = NewState->PrivilegeCount;
    }
    v27 = ULongFromUser;
    result = SeCaptureLuidAndAttributesArray(
               NewState->Privileges,
               ULongFromUser,
               PreviousMode,
               *(__int64 *)&BufferLength,
               (int)Object,
               (int)HandleInformation,
               v23,
               &v30,
               &v29);
    v28 = result;
    if ( result < 0 )
    {
      return result;
    }
    v10 = (void *)v30;
  }
  v29 = 0LL;
  v13 = PreviousState;
  v14 = ObReferenceObjectByHandle(
          TokenHandle,
          PreviousState != 0LL ? 40 : 32,
          (POBJECT_TYPE)SeTokenObjectType,
          PreviousMode,
          &v29,
          0LL);
  if ( v14 < 0 )
  {
    if ( v10 )
    {
      SeReleaseLuidAndAttributesArray(v10, PreviousMode);
    }
    return v14;
  }
  else
  {
    v15 = (PERESOURCE *)v29;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(v15[6], 1u);
    _InterlockedOr(v20, 0);
    SepAdjustPrivileges(
      (__int64)v15,
      0,
      DisableAllPrivileges,
      ULongFromUser,
      (__int64)v10,
      (__int64)v13,
      (int *)&v25,
      &v26,
      &v31,
      PreviousMode);
    if ( !v13 )
    {
      goto LABEL_10;
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser(ReturnLength, v25);
    }
    else
    {
      *ReturnLength = v25;
    }
    if ( v25 > v32 )
    {
      _InterlockedOr(v20, 0);
      ExReleaseResourceLite(v15[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v15);
      if ( v10 )
      {
        SeReleaseLuidAndAttributesArray(v10, PreviousMode);
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    else
    {
LABEL_10:
      v17 = SepAdjustPrivileges(
              (__int64)v15,
              1,
              DisableAllPrivileges,
              ULongFromUser,
              (__int64)v10,
              (__int64)v13,
              (int *)&v25,
              &v26,
              &v31,
              PreviousMode);
      v28 = v17;
      if ( v13 )
      {
        v18 = v26;
        if ( PreviousMode )
        {
          RtlWriteULongToUser(v13, v26);
        }
        else
        {
          v13->PrivilegeCount = v26;
        }
        if ( !v18 )
        {
          Privileges = v13->Privileges;
          if ( PreviousMode )
          {
            RtlSetUserMemory(Privileges, 0, 0xCuLL);
          }
          else
          {
            RtlSetVolatileMemory(Privileges, 0, 0xCuLL);
          }
        }
      }
      if ( v31 )
      {
        v15[7] = (PERESOURCE)_InterlockedIncrement64(&ExpLuid);
      }
      _InterlockedOr(v20, 0);
      ExReleaseResourceLite(v15[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v15);
      if ( v10 )
      {
        SeReleaseLuidAndAttributesArray(v10, PreviousMode);
      }
      return v17;
    }
  }
}
