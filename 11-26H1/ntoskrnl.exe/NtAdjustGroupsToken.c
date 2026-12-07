/*
 * XREFs of NtAdjustGroupsToken
 * Callers:
 *     DifNtAdjustGroupsTokenWrapper
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SeCaptureSidAndAttributesArray
 *     SepAdjustGroups
 *     SeReleaseLuidAndAttributesArray
 */

NTSTATUS __stdcall NtAdjustGroupsToken(
        HANDLE TokenHandle,
        BOOLEAN ResetToDefault,
        PTOKEN_GROUPS NewState,
        ULONG BufferLength,
        PTOKEN_GROUPS PreviousState,
        PULONG ReturnLength)
{
  unsigned int ULongFromUser; // r15d
  PVOID v10; // rbx
  char PreviousMode; // di
  NTSTATUS result; // eax
  int v13; // esi
  PERESOURCE *v14; // rsi
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v16; // r12d
  char *v17; // rax
  NTSTATUS v18; // r15d
  signed __int32 v19[8]; // [rsp+0h] [rbp-B8h] BYREF
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-90h]
  volatile void *Destination; // [rsp+30h] [rbp-88h]
  char v22[4]; // [rsp+60h] [rbp-58h] BYREF
  ULONG v23; // [rsp+64h] [rbp-54h] BYREF
  __int64 v24; // [rsp+68h] [rbp-50h] BYREF
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF
  PVOID v26; // [rsp+78h] [rbp-40h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-38h]
  NTSTATUS v28; // [rsp+84h] [rbp-34h]

  ULongFromUser = 0;
  v27 = 0;
  v10 = 0LL;
  v26 = 0LL;
  v23 = 0;
  LODWORD(v24) = 0;
  v22[0] = 0;
  if ( !ResetToDefault && !NewState )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v22[1] = PreviousMode;
  if ( !ResetToDefault )
  {
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(&NewState->GroupCount);
    }
    else
    {
      ULongFromUser = NewState->GroupCount;
    }
    v27 = ULongFromUser;
    result = SeCaptureSidAndAttributesArray(
               &NewState->Groups[0].Sid,
               ULongFromUser,
               PreviousMode,
               0LL,
               0,
               (__int64)HandleInformation,
               (size_t)Destination,
               &v26,
               (unsigned int *)&Object);
    if ( result < 0 )
    {
      return result;
    }
    v10 = v26;
  }
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(
          TokenHandle,
          PreviousState != 0LL ? 72 : 64,
          (POBJECT_TYPE)SeTokenObjectType,
          PreviousMode,
          &Object,
          0LL);
  if ( v13 < 0 )
  {
    if ( v10 )
    {
      SeReleaseLuidAndAttributesArray(v10, PreviousMode);
    }
    return v13;
  }
  else
  {
    v14 = (PERESOURCE *)Object;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(v14[6], 1u);
    _InterlockedOr(v19, 0);
    v16 = SepAdjustGroups(
            (__int64)v14,
            0,
            ResetToDefault,
            ULongFromUser,
            (__int64)v10,
            (__int64)PreviousState,
            0LL,
            &v23,
            &v24,
            v22,
            PreviousMode);
    if ( PreviousState )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(ReturnLength, v23);
      }
      else
      {
        *ReturnLength = v23;
      }
    }
    if ( v16 < 0 )
    {
      _InterlockedOr(v19, 0);
      ExReleaseResourceLite(v14[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v14);
      if ( v10 )
      {
        SeReleaseLuidAndAttributesArray(v10, PreviousMode);
      }
      return v16;
    }
    else
    {
      v17 = 0LL;
      if ( !PreviousState )
      {
LABEL_13:
        v18 = SepAdjustGroups(
                (__int64)v14,
                1,
                ResetToDefault,
                ULongFromUser,
                (__int64)v10,
                (__int64)PreviousState,
                v17,
                &v23,
                &v24,
                v22,
                PreviousMode);
        v28 = v18;
        if ( PreviousState )
        {
          if ( PreviousMode )
          {
            RtlWriteULongToUser(PreviousState, v24);
          }
          else
          {
            PreviousState->GroupCount = v24;
          }
        }
        if ( v22[0] )
        {
          v14[7] = (PERESOURCE)_InterlockedIncrement64(&ExpLuid);
        }
        _InterlockedOr(v19, 0);
        ExReleaseResourceLite(v14[6]);
        KeLeaveCriticalRegion();
        ObfDereferenceObject(v14);
        if ( v10 )
        {
          SeReleaseLuidAndAttributesArray(v10, PreviousMode);
        }
        return v18;
      }
      if ( v23 <= BufferLength )
      {
        v17 = (char *)(((unsigned __int64)PreviousState + ((unsigned int)(16 * v24) | 0xBLL)) & 0xFFFFFFFFFFFFFFFCuLL);
        goto LABEL_13;
      }
      _InterlockedOr(v19, 0);
      ExReleaseResourceLite(v14[6]);
      KeLeaveCriticalRegion();
      ObfDereferenceObject(v14);
      if ( v10 )
      {
        SeReleaseLuidAndAttributesArray(v10, PreviousMode);
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
  }
}
