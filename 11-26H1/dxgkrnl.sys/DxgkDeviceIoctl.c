/*
 * XREFs of DxgkDeviceIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?CheckTokenForVMGroupMembership@@YAJXZ
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CreateHandle@DxgkCompositionObject@@QEBAJK_NDPEAPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?SetVmGuid@DXGVIRTUALMACHINE@@QEAAXPEBU_GUID@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkDeviceIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG LowPart; // ecx
  __int64 v5; // rsi
  PVOID UserBuffer; // r13
  ULONG Length; // r14d
  PNAMED_PIPE_CREATE_PARAMETERS Parameters; // r12
  ULONG Options; // ebx
  DXGVIRTUALMACHINE **v10; // r14
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  DXGVIRTUALMACHINE ***Current; // rax
  int v16; // eax
  const wchar_t *v17; // r9
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  DXGVIRTUALMACHINE *v22; // rbx
  __int64 v23; // r8
  NTSTATUS v24; // eax
  DXGVIRTUALMACHINE *v26; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v27; // [rsp+58h] [rbp-80h]
  void *Source; // [rsp+60h] [rbp-78h] BYREF
  volatile void *v29; // [rsp+68h] [rbp-70h]
  PVOID v30; // [rsp+70h] [rbp-68h]
  _IRP *v31; // [rsp+78h] [rbp-60h]
  _BYTE v32[24]; // [rsp+80h] [rbp-58h] BYREF
  struct _GUID Destination; // [rsp+98h] [rbp-40h] BYREF

  v31 = a2;
  v27 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 2310147 )
  {
    LODWORD(v5) = -1073741808;
    WdLogSingleEntry2(3LL, LowPart, -1073741808LL);
    WdLogGlobalForLineNumber = 1077;
    goto LABEL_43;
  }
  UserBuffer = a2->UserBuffer;
  v29 = UserBuffer;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Source = 0LL;
  Destination = 0LL;
  if ( !DXGVAILOBJECT::IsFeatureEnabled() )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 934;
    LODWORD(v5) = -1073741637;
    goto LABEL_43;
  }
  if ( Options != 16 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 941;
LABEL_7:
    LODWORD(v5) = -1073741306;
    goto LABEL_43;
  }
  v30 = UserBuffer;
  if ( Length != 8 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 948;
    goto LABEL_7;
  }
  RtlCopyFromUser(&Destination, Parameters, 0x10uLL);
  ProbeForWrite(UserBuffer, 8uLL, 1u);
  v10 = 0LL;
  v11 = CheckTokenForVMGroupMembership();
  LODWORD(v5) = v11;
  if ( v11 < 0 )
  {
    v14 = v11;
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 972;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"CheckTokenForVMGroupMembership failed: 0x%I64x",
      v14,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (int)v5 >= 0 )
  {
    Current = (DXGVIRTUALMACHINE ***)DXGPROCESS::GetCurrent(v13, v12);
    v26 = (DXGVIRTUALMACHINE *)Current;
    if ( Current )
    {
      v21 = *((_DWORD *)Current + 102);
      if ( (v21 & 0x80) != 0 )
      {
        if ( (v21 & 0x100) != 0 )
        {
          v10 = Current[74];
        }
        else
        {
          v10 = (DXGVIRTUALMACHINE **)((unsigned __int64)Current & -(__int64)((v21 & 0x80u) != 0));
        }
        LODWORD(v5) = 0;
        goto LABEL_33;
      }
      v5 = -1073741811LL;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1020;
      v17 = L"Process is belonging to VM group, but not VMWP or VMMEM : 0x%I64x";
      goto LABEL_31;
    }
    v16 = DXGPROCESS::CreateDxgProcess(&v26, 0LL, 0LL, 1, 0LL);
    v5 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 985;
      v17 = L"DXGPROCESS::CreateDxgProcess failed: : 0x%I64x";
LABEL_31:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, v5, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_32;
    }
    v18 = *((_DWORD *)v26 + 102);
    if ( (v18 & 0x100) != 0 )
    {
      v10 = (DXGVIRTUALMACHINE **)*((_QWORD *)v26 + 74);
    }
    else
    {
      v10 = (DXGVIRTUALMACHINE **)((unsigned __int64)v26 & -(__int64)((v18 & 0x80u) != 0));
    }
    v19 = DXGPROCESSVMWP::InitializeVmwpProcess((DXGPROCESSVMWP *)v10, 0LL, 0LL, 0LL, 0LL, 0, 0LL);
    v5 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(2LL, v19);
      WdLogGlobalForLineNumber = 995;
      v17 = L"DXGPROCESS::InitializeVmwpProcess failed: : 0x%I64x";
      goto LABEL_31;
    }
    v26 = v10[74];
    v20 = DXGVIRTUALMACHINE::InitializeVirtualMachine((struct DXGPROCESSVMWP **)v26, 0LL, 1);
    v5 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(2LL, v20);
      WdLogGlobalForLineNumber = 1005;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to initalize virtual machine : 0x%I64x",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGVIRTUALMACHINE::SetVmGuid((struct _GUID *)v26, &Destination);
  }
LABEL_32:
  v22 = 0LL;
  v26 = 0LL;
  if ( (int)v5 >= 0 )
  {
LABEL_33:
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v32, (struct _KTHREAD **)v10[74] + 8);
    v22 = DXGVIRTUALMACHINE::ReferenceVailObject((struct _KTHREAD **)v10[74]);
    v26 = v22;
    if ( !v22 )
    {
      LODWORD(v5) = -1073741275;
      WdLogSingleEntry1(1LL, -1073741275LL);
      WdLogGlobalForLineNumber = 1032;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed to find Vail object: 0xI64x",
        -1073741275LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v32);
    if ( (int)v5 >= 0 )
    {
      v24 = DxgkCompositionObject::CreateHandle(v22, 0xC0060000, v23, 1, &Source);
      LODWORD(v5) = v24;
      if ( v24 >= 0 )
      {
        v27 = 8;
      }
      else
      {
        WdLogSingleEntry1(3LL, v24);
        WdLogGlobalForLineNumber = 1044;
      }
      if ( (int)v5 >= 0 )
      {
        RtlCopyToUser(v29, &Source, 8uLL);
      }
    }
  }
  if ( v22 )
  {
    ObfDereferenceObject(v22);
  }
LABEL_43:
  a2->IoStatus.Information = v27;
  a2->IoStatus.Status = v5;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v5;
}
