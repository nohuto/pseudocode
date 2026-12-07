/*
 * XREFs of NtProtectVirtualMemory
 * Callers:
 *     DifNtProtectVirtualMemoryWrapper
 * Callees:
 *     __security_check_cookie
 *     EtwTiLogProtectExecVm
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiMakeProtectionMask
 *     MiModeCopyExceptionFilterEx
 *     MmProtectVirtualMemory
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsIsProcessLoggingEnabled
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     VslpEnterIumSecureMode
 */

NTSTATUS NtProtectVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG NewProtection,
        PULONG OldProtection)
{
  __int64 v5; // r12
  struct _KTHREAD *CurrentThread; // rax
  char v9; // di
  void *v10; // rax
  __int64 v11; // r13
  __int64 ULong64FromUser; // rax
  __int64 v13; // rax
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  _KPROCESS *v16; // r14
  __int64 v17; // rax
  _KPROCESS_SECURE_STATE v18; // rsi
  NTSTATUS v19; // esi
  char v20[8]; // [rsp+30h] [rbp-158h]
  char v21[8]; // [rsp+38h] [rbp-150h]
  __int64 v22; // [rsp+40h] [rbp-148h] BYREF
  int ProtectionMask; // [rsp+48h] [rbp-140h]
  PVOID BaseAddressa; // [rsp+50h] [rbp-138h] BYREF
  char v25[8]; // [rsp+58h] [rbp-130h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-128h]
  PVOID Object; // [rsp+68h] [rbp-120h] BYREF
  _KPROCESS *Process; // [rsp+70h] [rbp-118h]
  PSIZE_T v29; // [rsp+78h] [rbp-110h]
  PVOID *v30; // [rsp+80h] [rbp-108h]
  PVOID v31; // [rsp+88h] [rbp-100h]
  PULONG v32; // [rsp+90h] [rbp-F8h]
  _OWORD v33[3]; // [rsp+98h] [rbp-F0h] BYREF
  char v34[8]; // [rsp+D0h] [rbp-B8h] BYREF
  unsigned __int64 v35; // [rsp+D8h] [rbp-B0h]
  _KPROCESS *v36; // [rsp+E0h] [rbp-A8h]
  PVOID v37; // [rsp+E8h] [rbp-A0h]
  __int64 v38; // [rsp+F0h] [rbp-98h]
  __int64 v39; // [rsp+F8h] [rbp-90h]

  v5 = NewProtection;
  v29 = RegionSize;
  v30 = BaseAddress;
  BugCheckParameter1 = (ULONG_PTR)ProcessHandle;
  v32 = OldProtection;
  memset(v33, 0, sizeof(v33));
  Object = 0LL;
  BaseAddressa = 0LL;
  *(_QWORD *)v25 = 0LL;
  HIDWORD(v22) = 0;
  if ( NewProtection == 0x80000000 || NewProtection == 0x10000000 )
  {
    ProtectionMask = 24;
  }
  else
  {
    if ( (NewProtection & 0x7F800) != 0 )
    {
      return STATUS_INVALID_PAGE_PROTECTION;
    }
    ProtectionMask = MiMakeProtectionMask(NewProtection & 0xFFFFFFF);
    if ( ProtectionMask == -1 )
    {
      return STATUS_INVALID_PAGE_PROTECTION;
    }
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  LOBYTE(v22) = CurrentThread->PreviousMode;
  v9 = v22;
  if ( (_BYTE)v22 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)BaseAddress);
    RtlWriteULong64ToUser(BaseAddress, ULong64FromUser);
    v13 = RtlReadULong64FromUser((__int64)RegionSize);
    RtlWriteULong64ToUser(RegionSize, v13);
    ULongFromUser = RtlReadULongFromUser(OldProtection);
    RtlWriteULongToUser(OldProtection, ULongFromUser);
    v10 = (void *)RtlReadULong64FromUser((__int64)BaseAddress);
  }
  else
  {
    v10 = *BaseAddress;
  }
  BaseAddressa = v10;
  if ( (_BYTE)v22 )
  {
    v11 = RtlReadULong64FromUser((__int64)RegionSize);
  }
  else
  {
    v11 = *RegionSize;
  }
  *(_QWORD *)v25 = v11;
  if ( !v11 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v31 = BaseAddressa;
  if ( (char *)BaseAddressa + v11 <= BaseAddressa || (unsigned __int64)BaseAddressa + v11 > 0x7FFFFFFF0000LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObpReferenceObjectByHandleWithTag(
             BugCheckParameter1,
             8u,
             (__int64)PsProcessType,
             v22,
             'vPmM',
             &Object,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    v16 = (_KPROCESS *)Object;
    v17 = (__int64)Process;
    if ( Process == Object )
    {
      LODWORD(Object) = 0;
    }
    else
    {
      KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v33);
      LODWORD(Object) = 1;
      v17 = (__int64)Process;
    }
    v18.EntireField = (unsigned __int64)v16->SecureState;
    if ( (v18.EntireField & 1) != 0 )
    {
      memset_0(v34, 0, 0x68uLL);
      v35 = v18.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
      v36 = Process;
      v37 = BaseAddressa;
      v38 = *(_QWORD *)v25;
      v39 = v5;
      v19 = VslpEnterIumSecureMode(2u, 40, 0, (__int64)v34);
      if ( v19 >= 0 )
      {
        BaseAddressa = v37;
        *(_QWORD *)v25 = v38;
        HIDWORD(v22) = v39;
      }
    }
    else
    {
      v19 = MmProtectVirtualMemory(
              v17,
              (__int64)v16,
              (unsigned __int64 *)&BaseAddressa,
              (__int64 *)v25,
              v5,
              (_DWORD *)&v22 + 1);
    }
    LODWORD(BugCheckParameter1) = v19;
    if ( (_DWORD)Object )
    {
      KiUnstackDetachProcess((__int64)v33, 0);
    }
    if ( v19 >= 0
      && (((unsigned __int8)ProtectionMask | (unsigned __int8)MiMakeProtectionMask(HIDWORD(v22))) & 2) != 0
      && PsIsProcessLoggingEnabled((__int64)Process, (__int64)v16, 8) )
    {
      *(_DWORD *)v21 = HIDWORD(v22);
      *(_DWORD *)v20 = v5;
      EtwTiLogProtectExecVm(
        v16,
        v22,
        (__int64)v31,
        v11,
        BaseAddressa,
        *(_QWORD *)v25,
        *(_QWORD *)v20,
        *(_QWORD *)v21,
        v22);
    }
    ObfDereferenceObjectWithTag(v16, 'vPmM');
    ProtectionMask = 4;
    if ( v9 )
    {
      RtlWriteULong64ToUser(v29, *(__int64 *)v25);
    }
    else
    {
      *v29 = *(_QWORD *)v25;
    }
    if ( v9 )
    {
      RtlWriteULong64ToUser(v30, (__int64)BaseAddressa);
    }
    else
    {
      *v30 = BaseAddressa;
    }
    if ( OldProtection )
    {
      if ( v9 )
      {
        RtlWriteULongToUser(OldProtection, SHIDWORD(v22));
      }
      else
      {
        *OldProtection = HIDWORD(v22);
      }
    }
    return v19;
  }
  return result;
}
