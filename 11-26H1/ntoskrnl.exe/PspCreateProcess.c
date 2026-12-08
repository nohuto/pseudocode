/*
 * XREFs of PspCreateProcess
 * Callers:
 *     NtCreateProcessEx
 *     PspInitPhase0
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsCreateMinimalProcess
 *     PspAllocateProcess
 *     PspCreateObjectHandle
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInsertProcess
 *     PspReferenceTokenForNewProcess
 *     PspRundownSingleProcess
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     SeDeleteAccessState
 *     SeQuerySigningPolicy
 */

NTSTATUS __fastcall PspCreateProcess(
        _QWORD *a1,
        int a2,
        PCOBJECT_ATTRIBUTES a3,
        ULONG_PTR a4,
        KPROCESSOR_MODE AccessMode,
        int a6,
        HANDLE Handle,
        void *a8,
        __int64 a9)
{
  _BYTE *v11; // r12
  PUNICODE_STRING ObjectName; // rax
  int ULongFromUser; // edx
  NTSTATUS result; // eax
  PVOID v15; // r14
  NTSTATUS ProcessProtectionRequirementsFromImage; // esi
  __int64 v17; // rdx
  unsigned __int64 v18; // r12
  char v19; // bl
  bool v20; // cf
  const void **v21; // rdx
  char v22; // r9
  __int64 v23; // rbx
  int v24; // eax
  NTSTATUS v25; // r13d
  char v26; // al
  unsigned __int8 v27; // [rsp+80h] [rbp-248h] BYREF
  char v28; // [rsp+81h] [rbp-247h] BYREF
  char v29; // [rsp+82h] [rbp-246h] BYREF
  char v30; // [rsp+83h] [rbp-245h] BYREF
  __int16 v31; // [rsp+84h] [rbp-244h] BYREF
  int v32; // [rsp+88h] [rbp-240h]
  PVOID v33; // [rsp+90h] [rbp-238h] BYREF
  PVOID v34; // [rsp+98h] [rbp-230h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-228h] BYREF
  PVOID Object; // [rsp+A8h] [rbp-220h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-218h]
  int v38; // [rsp+BCh] [rbp-20Ch]
  _QWORD *v39; // [rsp+C8h] [rbp-200h]
  __int64 v40; // [rsp+D0h] [rbp-1F8h]
  ULONG_PTR BugCheckParameter1; // [rsp+D8h] [rbp-1F0h]
  HANDLE v42; // [rsp+E0h] [rbp-1E8h]
  struct _ACCESS_STATE AccessState; // [rsp+F0h] [rbp-1D8h] BYREF
  int v44; // [rsp+270h] [rbp-58h]
  KPROCESSOR_MODE v45; // [rsp+274h] [rbp-54h]
  __int64 v46; // [rsp+278h] [rbp-50h]

  BugCheckParameter1 = a4;
  v38 = a2;
  v39 = a1;
  v42 = a8;
  v37 = a9;
  v31 = 0;
  v30 = 0;
  v11 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  memset_0(&AccessState, 0, 0x190uLL);
  v27 = 0;
  v28 = 0;
  v33 = 0LL;
  if ( (a6 & 0xFF314048) != 0
    || (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0 && AccessMode )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a6 & 0x4000) != 0 && (a6 & 0x2000) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v32 = a6 & 0x800;
  if ( (a6 & 0x2000) != 0 && (a6 & 0x800) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a6 & 0x800) != 0 )
  {
    if ( AccessMode )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( a3 )
    {
      if ( a3->RootDirectory )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ObjectName = a3->ObjectName;
      if ( !ObjectName
        || !ObjectName->Buffer
        || !ObjectName->Length
        || a3->Attributes != 512
        || a3->SecurityDescriptor
        || a3->SecurityQualityOfService )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    if ( Handle || a8 || !a4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (a6 & 0x20000) != 0 && (AccessMode || (a6 & 0x800) == 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v45 = AccessMode;
  if ( a3 )
  {
    if ( AccessMode )
    {
      v40 = 1LL;
      ProbeForRead((volatile void *)a3, 1uLL, 4u);
      ULongFromUser = RtlReadULongFromUser(&a3->Attributes);
    }
    else
    {
      ULongFromUser = a3->Attributes;
    }
    v44 = (AccessMode != 0 ? 7666 : 73714) & ULongFromUser;
  }
  if ( Handle )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(Handle, 8u, MmSectionObjectType, AccessMode, &Object, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    v15 = Object;
  }
  else
  {
    v15 = 0LL;
  }
  Object = v15;
  if ( !BugCheckParameter1 )
  {
LABEL_36:
    ProcessProtectionRequirementsFromImage = PspReferenceTokenForNewProcess((__int64)v11, (void *)v37, AccessMode, &v33);
    if ( ProcessProtectionRequirementsFromImage < 0 )
    {
      goto LABEL_68;
    }
    if ( v11 )
    {
      if ( v15 )
      {
        v29 = 0;
        v18 = (unsigned __int64)v33;
        ProcessProtectionRequirementsFromImage = SeQuerySigningPolicy(
                                                   v33,
                                                   0LL,
                                                   0,
                                                   0,
                                                   (char *)&v27,
                                                   &v28,
                                                   (unsigned __int8 *)&v29);
        if ( ProcessProtectionRequirementsFromImage < 0 )
        {
LABEL_67:
          ObfDereferenceObject((PVOID)v18);
          v11 = (_BYTE *)v35;
LABEL_68:
          if ( v11 )
          {
            ObfDereferenceObjectWithTag(v11, 'rCsP');
          }
          goto LABEL_70;
        }
        if ( v27 > 1u || (v19 = v29) != 0 )
        {
LABEL_42:
          ProcessProtectionRequirementsFromImage = STATUS_NOT_SUPPORTED;
          goto LABEL_67;
        }
LABEL_46:
        if ( !v15 )
        {
          goto LABEL_49;
        }
        LOBYTE(v17) = v19;
        ProcessProtectionRequirementsFromImage = PspGetProcessProtectionRequirementsFromImage(
                                                   (__int64)v15,
                                                   v17,
                                                   (__int64)&v30);
        if ( ProcessProtectionRequirementsFromImage < 0 )
        {
          goto LABEL_67;
        }
        if ( v19 == v30 )
        {
LABEL_49:
          if ( v32 )
          {
            v20 = v37 != 0;
            v37 = -v37;
            if ( a3 )
            {
              v21 = (const void **)a3->ObjectName;
            }
            else
            {
              v21 = 0LL;
            }
            ProcessProtectionRequirementsFromImage = PsCreateMinimalProcess(
                                                       v35,
                                                       v21,
                                                       0LL,
                                                       v19,
                                                       (void *)(v18 & -(__int64)v20),
                                                       a6,
                                                       0,
                                                       0LL,
                                                       0LL,
                                                       0LL,
                                                       0LL,
                                                       v39);
          }
          else
          {
            v22 = v19;
            v23 = v35;
            v24 = PspAllocateProcess(
                    v35,
                    AccessMode,
                    (volatile void *)a3,
                    v22,
                    v27,
                    v28,
                    v15,
                    (void *)v18,
                    a6,
                    0,
                    0LL,
                    v37 != 0,
                    0LL,
                    0LL,
                    &v31,
                    &v34);
            ProcessProtectionRequirementsFromImage = v24;
            if ( v24 >= 0 )
            {
              v25 = v24;
              v32 = v24;
              v26 = 1;
              if ( (_BYTE)v31 )
              {
                v26 = 3;
              }
              ProcessProtectionRequirementsFromImage = PspInsertProcess(v34, v23, v38, a6, v42, v26, 0LL, &AccessState);
              if ( ProcessProtectionRequirementsFromImage >= 0 )
              {
                ProcessProtectionRequirementsFromImage = PspCreateObjectHandle(
                                                           v34,
                                                           (__int64)&AccessState,
                                                           (struct _OBJECT_TYPE *)PsProcessType);
                if ( ProcessProtectionRequirementsFromImage >= 0 )
                {
                  if ( AccessMode )
                  {
                    RtlWriteULong64ToUser(v39, v46);
                  }
                  else
                  {
                    *v39 = v46;
                  }
                  ProcessProtectionRequirementsFromImage = v25;
                }
                SeDeleteAccessState((__int64)&AccessState);
              }
              if ( ProcessProtectionRequirementsFromImage < 0 )
              {
                PspRundownSingleProcess((PRKPROCESS)v34, 0);
              }
              ObfDereferenceObjectWithTag(v34, 'rCsP');
            }
          }
          goto LABEL_67;
        }
        goto LABEL_42;
      }
      v19 = v11[1530];
      v28 = v11[1529];
      v27 = v11[1528];
    }
    else
    {
      v19 = 114;
      v27 = 30;
      v28 = 28;
    }
    v18 = (unsigned __int64)v33;
    goto LABEL_46;
  }
  ProcessProtectionRequirementsFromImage = ObpReferenceObjectByHandleWithTag(
                                             BugCheckParameter1,
                                             128,
                                             (__int64)PsProcessType,
                                             AccessMode,
                                             'rCsP',
                                             &v35,
                                             0LL,
                                             0LL);
  if ( ProcessProtectionRequirementsFromImage >= 0 )
  {
    v11 = (_BYTE *)v35;
    goto LABEL_36;
  }
LABEL_70:
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  return ProcessProtectionRequirementsFromImage;
}
