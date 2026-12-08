/*
 * XREFs of RtlpCreateUserProcess
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCreateUserProcessEx
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtCreateUserProcess
 */

NTSTATUS __fastcall RtlpCreateUserProcess(
        unsigned __int16 *a1,
        _RTL_USER_PROCESS_PARAMETERS *a2,
        ULONG a3,
        ULONG a4,
        PRTL_USER_PROCESS_EXTENDED_PARAMETERS a5,
        PRTL_USER_PROCESS_INFORMATION a6)
{
  unsigned int v11; // ecx
  HANDLE ParentProcess; // rdx
  __int64 v13; // rax
  HANDLE DebugPort; // rdx
  __int64 v15; // rax
  HANDLE TokenHandle; // rdx
  __int64 v17; // rax
  __int64 v18; // rax
  USHORT NodeNumber; // ax
  __int64 v20; // rax
  __int64 v21; // rax
  signed int Flags; // eax
  __int64 v23; // rax
  __int16 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+E0h] [rbp-20h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+140h] [rbp+40h] BYREF
  __int64 v31; // [rsp+168h] [rbp+68h]
  __int64 v32; // [rsp+170h] [rbp+70h]
  SECTION_IMAGE_INFORMATION *p_ImageInformation; // [rsp+178h] [rbp+78h]
  __int64 v34; // [rsp+180h] [rbp+80h]
  _QWORD v35[37]; // [rsp+188h] [rbp+88h] BYREF

  memset_thunk_772440563353939046(v35, 0, 0x120uLL);
  v24 = 0;
  *(&ProcessObjectAttributes.Length + 1) = 0;
  *(&ProcessObjectAttributes.Attributes + 1) = 0;
  v25 = 0LL;
  *(&ThreadObjectAttributes.Length + 1) = 0;
  *(&ThreadObjectAttributes.Attributes + 1) = 0;
  memset_thunk_772440563353939046(&a6->Length + 1, 0, 0x64uLL);
  a6->Length = 104;
  if ( a5 && a5->Version != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ProcessObjectAttributes.RootDirectory = 0LL;
  ProcessObjectAttributes.Length = 48;
  ProcessObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ProcessObjectAttributes.ObjectName = 0LL;
  if ( a5 )
  {
    ProcessObjectAttributes.SecurityDescriptor = a5->ProcessSecurityDescriptor;
  }
  else
  {
    ProcessObjectAttributes.SecurityDescriptor = 0LL;
  }
  ProcessObjectAttributes.SecurityQualityOfService = 0LL;
  ThreadObjectAttributes.Length = 48;
  ThreadObjectAttributes.RootDirectory = 0LL;
  ThreadObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ThreadObjectAttributes.ObjectName = 0LL;
  if ( a5 )
  {
    ThreadObjectAttributes.SecurityDescriptor = a5->ThreadSecurityDescriptor;
  }
  else
  {
    ThreadObjectAttributes.SecurityDescriptor = 0LL;
  }
  ThreadObjectAttributes.SecurityQualityOfService = 0LL;
  v26 = 0LL;
  memset_thunk_772440563353939046(&CreateInfo, 0, 0x58uLL);
  CreateInfo.Size = 88LL;
  *(_BYTE *)&CreateInfo.InitState.1 = 4;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&a6->ClientId;
  p_ImageInformation = &a6->ImageInformation;
  AttributeList.Attributes[0].Attribute = 65539LL;
  v11 = 2;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v31 = 6LL;
  v32 = 64LL;
  v34 = 0LL;
  if ( a1 )
  {
    v11 = 4;
    v35[1] = *a1;
    v35[2] = *((_QWORD *)a1 + 1);
    v35[6] = &v25;
    v35[0] = 131077LL;
    v35[3] = 0LL;
    LODWORD(v25) = 2;
    v35[4] = 131082LL;
    v35[5] = 8LL;
    v35[7] = 0LL;
  }
  if ( a5 )
  {
    ParentProcess = a5->ParentProcess;
    if ( ParentProcess )
    {
      v13 = v11;
      v11 |= 1u;
      AttributeList.Attributes[v13].Attribute = 393216LL;
      AttributeList.Attributes[v13].Size = 8LL;
      AttributeList.Attributes[v13].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v13 * 32) = (ULONG_PTR)ParentProcess;
    }
    DebugPort = a5->DebugPort;
    if ( DebugPort )
    {
      v15 = v11++;
      AttributeList.Attributes[v15].Attribute = 393217LL;
      AttributeList.Attributes[v15].Size = 8LL;
      AttributeList.Attributes[v15].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v15 * 32) = (ULONG_PTR)DebugPort;
    }
    TokenHandle = a5->TokenHandle;
    if ( TokenHandle )
    {
      v17 = v11++;
      AttributeList.Attributes[v17].Attribute = 393218LL;
      AttributeList.Attributes[v17].Size = 8LL;
      AttributeList.Attributes[v17].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v17 * 32) = (ULONG_PTR)TokenHandle;
    }
    if ( a5->JobHandle )
    {
      v18 = v11++;
      AttributeList.Attributes[v18].Attribute = 131091LL;
      AttributeList.Attributes[v18].Size = 8LL;
      AttributeList.Attributes[v18].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v18 * 32) = (ULONG_PTR)&a5->JobHandle;
    }
    NodeNumber = a5->NodeNumber;
    if ( NodeNumber )
    {
      v24 = NodeNumber - 1;
      v20 = v11++;
      AttributeList.Attributes[v20].Attribute = 131085LL;
      AttributeList.Attributes[v20].Size = 2LL;
      AttributeList.Attributes[v20].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v20 * 32) = (ULONG_PTR)&v24;
    }
    else
    {
      a3 |= 0x100u;
    }
  }
  if ( (a3 & 0x40) != 0 )
  {
    v21 = v11++;
    AttributeList.Attributes[v21].Attribute = 393233LL;
    AttributeList.Attributes[v21].Size = 1LL;
    AttributeList.Attributes[v21].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v21 * 32) = 97LL;
  }
  if ( a2 )
  {
    Flags = a2->Flags;
    if ( Flags < 0 )
    {
      a2->Flags = Flags & 0x7FFFFFFF;
      v23 = v11++;
      AttributeList.Attributes[v23].Attribute = 131090LL;
      AttributeList.Attributes[v23].Size = 8LL;
      AttributeList.Attributes[v23].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v23 * 32) = (ULONG_PTR)&v26;
    }
  }
  AttributeList.TotalLength = (32LL * v11) | 8;
  return NtCreateUserProcess(
           &a6->ProcessHandle,
           &a6->ThreadHandle,
           0x2000000u,
           0x2000000u,
           &ProcessObjectAttributes,
           &ThreadObjectAttributes,
           a3,
           a4,
           a2,
           &CreateInfo,
           &AttributeList);
}
