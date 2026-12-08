/*
 * XREFs of RtlUnwindEx
 * Callers:
 *     __C_specific_handler
 *     KiUserCallbackDispatcherHandler
 *     RtlUnwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset$thunk$772440563353939046
 *     RtlCaptureContext2
 *     RtlGetExtendedContextLength3
 *     RtlGuardRestoreContext
 *     RtlInitializeExtendedContext2
 *     RtlLocateExtendedFeature
 *     RtlLocateExtendedFeature2
 *     RtlLookupFunctionEntry
 *     RtlpArchContextFlagFromMachine
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForUnwind
 *     RtlpGetStackLimits
 *     RtlpGuardSynchronizeRestorePc
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpSanitizeContext
 *     RtlpSaveX87State
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 *     RtlVirtualUnwind3
 *     ZwRaiseException
 */

void __stdcall RtlUnwindEx(
        PVOID TargetFrame,
        PVOID TargetIp,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID ReturnValue,
        PCONTEXT ContextRecord,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  PCONTEXT v7; // r14
  unsigned int v9; // r8d
  unsigned int v10; // esi
  DWORD64 v11; // rax
  int v12; // ebx
  int v13; // edx
  int v14; // edx
  struct _CONTEXT *v15; // rax
  struct _CONTEXT *v16; // rdi
  PCONTEXT v17; // r12
  int v18; // et0
  _CONTEXT_EX *v19; // rbx
  unsigned __int64 v20; // rcx
  NTSTATUS v21; // eax
  struct _CONTEXT *v22; // rax
  struct _UNWIND_HISTORY_TABLE *v23; // rcx
  char v24; // si
  ULONG v25; // ebx
  unsigned int v26; // edi
  int v27; // eax
  unsigned int v28; // r8d
  ULONG64 v29; // r12
  unsigned __int64 v30; // rdi
  unsigned __int64 v31; // rax
  void *v32; // rsp
  ULONG64 v33; // rdi
  enum _EXCEPTION_DISPOSITION (*v34)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // rax
  __int64 v35; // rax
  void *v36; // rsp
  unsigned int v37; // [rsp+70h] [rbp+0h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+78h] [rbp+8h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+80h] [rbp+10h] BYREF
  enum _EXCEPTION_DISPOSITION (*v40)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+88h] [rbp+18h] BYREF
  PVOID HandlerData; // [rsp+90h] [rbp+20h] BYREF
  unsigned __int64 ImageBase; // [rsp+98h] [rbp+28h] BYREF
  PRUNTIME_FUNCTION FunctionEntry; // [rsp+A0h] [rbp+30h]
  PUNWIND_HISTORY_TABLE v44; // [rsp+A8h] [rbp+38h]
  int v45; // [rsp+B0h] [rbp+40h]
  unsigned __int64 v46; // [rsp+B8h] [rbp+48h] BYREF
  unsigned __int64 v47; // [rsp+C0h] [rbp+50h] BYREF
  PCONTEXT v48; // [rsp+C8h] [rbp+58h]
  PVOID v49; // [rsp+D0h] [rbp+60h]
  PVOID v50; // [rsp+D8h] [rbp+68h]
  ULONG64 ControlPc; // [rsp+E0h] [rbp+70h] BYREF
  ULONG64 v52; // [rsp+E8h] [rbp+78h]
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v53; // [rsp+F0h] [rbp+80h]
  unsigned __int64 v54; // [rsp+F8h] [rbp+88h]
  PVOID v55; // [rsp+100h] [rbp+90h]
  struct _CONTEXT *v56; // [rsp+108h] [rbp+98h]
  enum _EXCEPTION_DISPOSITION (*v57)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+110h] [rbp+A0h]
  PVOID v58; // [rsp+118h] [rbp+A8h]
  struct _UNWIND_HISTORY_TABLE *v59; // [rsp+120h] [rbp+B0h]
  unsigned int v60; // [rsp+128h] [rbp+B8h]
  int v61; // [rsp+130h] [rbp+C0h] BYREF
  __int64 v62; // [rsp+138h] [rbp+C8h]
  DWORD64 Rip; // [rsp+140h] [rbp+D0h]
  int v64; // [rsp+148h] [rbp+D8h]

  v7 = ContextRecord;
  v50 = TargetIp;
  v49 = ReturnValue;
  v44 = HistoryTable;
  memset_thunk_772440563353939046(&ControlPc, 0, 0x50uLL);
  EstablisherFrame = 0LL;
  memset_thunk_772440563353939046(&v61, 0, 0x98uLL);
  v40 = 0LL;
  HandlerData = 0LL;
  v47 = 0LL;
  ImageBase = 0LL;
  v37 = 0;
  v46 = 0LL;
  if ( !RtlpGetStackLimits(&v46, (void **)&v47) )
  {
LABEL_2:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  v24 = 0;
  RtlpSanitizeContext(ContextRecord);
  if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 60) & 3) == 1 )
  {
    v25 = 1048651;
    v26 = 2048;
    if ( (ContextRecord->ContextFlags & 0x100040) != 0x100040
      || !RtlLocateExtendedFeature2((PCONTEXT_EX)&ContextRecord[1], 0xBu, &SharedUserData.XState, 0LL) )
    {
      v24 = 1;
    }
  }
  else
  {
    v25 = 1048587;
    v26 = 0;
  }
  ContextEx = (PCONTEXT_EX)((LODWORD(SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) | LODWORD(SharedUserData.XState.EnabledFeatures)) & 0x80000);
  v27 = RtlpArchContextFlagFromMachine(0x8664u);
  RtlpRemoveArchDisallowedXStateFeatures(v27, &ContextEx);
  if ( ContextEx )
  {
    v25 = 1048651;
    v26 = v28;
    if ( (ContextRecord->ContextFlags & 0x100040) != 0x100040
      || !RtlLocateExtendedFeature((PCONTEXT_EX)&ContextRecord[1], 0x13u, 0LL) )
    {
      v24 = 1;
    }
  }
  v29 = v26;
  RtlGetExtendedContextLength3(v25, &v37, v26, 2147353560LL);
  v30 = v37;
  v31 = v37 + 15LL;
  if ( v31 <= v37 )
  {
    v31 = 0xFFFFFFFFFFFFFF0LL;
  }
  v32 = alloca(v31 & 0xFFFFFFFFFFFFFFF0uLL);
  v48 = (PCONTEXT)&v37;
  RtlInitializeExtendedContext2((PCONTEXT)&v37, v25, &ContextEx, v29);
  if ( v24 )
  {
    v35 = v30 + 15;
    if ( v30 + 15 < v30 )
    {
      v35 = 0xFFFFFFFFFFFFFF0LL;
    }
    v36 = alloca(v35 & 0xFFFFFFFFFFFFFFF0uLL);
    v7 = (PCONTEXT)&v37;
    RtlInitializeExtendedContext2((PCONTEXT)&v37, v25, &ContextEx, v29);
  }
  v17 = v48;
  v16 = v7;
  RtlCaptureContext2(v7);
  v23 = v44;
  if ( v44 )
  {
    v44->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    v61 = -1073741785;
    ExceptionRecord = (PEXCEPTION_RECORD)&v61;
    v62 = 0LL;
    Rip = v7->Rip;
    v64 = 0;
  }
  EstablisherFrame = 0LL;
  v10 = TargetFrame != 0LL ? 2 : 6;
  while ( 1 )
  {
    v19 = (_CONTEXT_EX *)v16->Rip;
    ContextEx = v19;
    FunctionEntry = RtlLookupFunctionEntry((ULONG64)v19, &ImageBase, v23);
    RtlpCopyContext((__int64)v17, (__int64)v16);
    v21 = RtlVirtualUnwind3(
            2,
            ImageBase,
            (__int64)v19,
            FunctionEntry,
            v17,
            0LL,
            &HandlerData,
            (__int64 *)&EstablisherFrame,
            0LL,
            0LL,
            0LL,
            &v40,
            0);
    if ( v21 < 0 )
    {
      RtlRaiseStatus(v21);
    }
    v20 = EstablisherFrame;
    if ( (EstablisherFrame & 7) != 0
      || EstablisherFrame >= v47
      || EstablisherFrame < v46
      || TargetFrame && (unsigned __int64)TargetFrame < EstablisherFrame )
    {
      goto LABEL_2;
    }
    if ( v40 )
    {
      v9 = 0;
      v55 = v50;
      v37 = 0;
      do
      {
        if ( TargetFrame == (PVOID)v20 )
        {
          v10 |= 0x20u;
        }
        v11 = (DWORD64)v49;
        ExceptionRecord->ExceptionFlags = v10;
        v16->Rax = v11;
        v52 = ImageBase;
        v53 = FunctionEntry;
        v57 = v40;
        v58 = HandlerData;
        ControlPc = (ULONG64)v19;
        v60 = v9;
        v59 = v44;
        v54 = EstablisherFrame;
        v56 = v16;
        v12 = v16->ContextFlags & 0x100040;
        v13 = RtlpExecuteHandlerForUnwind((__int64)ExceptionRecord, EstablisherFrame, (__int64)v16, (__int64)&ControlPc);
        if ( v12 != 1048640 && (v16->ContextFlags & 0x100040) == 0x100040 )
        {
          v16->ContextFlags &= ~0x40u;
        }
        v10 &= 0xFFFFFF9F;
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 2 )
          {
            RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
          }
          v19 = (_CONTEXT_EX *)ControlPc;
          v33 = v52;
          ContextEx = (PCONTEXT_EX)ControlPc;
          ImageBase = v52;
          FunctionEntry = v53;
          RtlpCopyContext((__int64)v7, (__int64)v56);
          v17 = v48;
          RtlpCopyContext((__int64)v48, (__int64)v7);
          v34 = (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))RtlVirtualUnwind(2u, v33, (ULONG64)v19, FunctionEntry, v17, &HandlerData, &EstablisherFrame, 0LL);
          v40 = v34;
          if ( ((LdrSystemDllInitBlock.MitigationOptionsMap.Map[1] >> 12) & 3) == 1 )
          {
            if ( v34 != v57 || (v20 = EstablisherFrame, EstablisherFrame != v54) || HandlerData != v58 )
            {
              __fastfail(0x27u);
            }
          }
          else
          {
            v20 = v54;
            v40 = v57;
            HandlerData = v58;
            EstablisherFrame = v54;
          }
          v16 = v7;
          v9 = v60;
          v10 |= 0x40u;
          v44 = v59;
          v37 = v60;
        }
        else
        {
          if ( (PVOID)EstablisherFrame != TargetFrame )
          {
            v15 = v16;
            v16 = v17;
            v17 = v15;
          }
          v18 = _mm_getcsr();
          v45 = v18;
          v16->MxCsr = v18;
          v16->FltSave.MxCsr = v18;
          if ( v16->FltSave.ControlWord != 639 || (v16->FltSave.StatusWord & 0xB880) != 0 || v16->FltSave.TagWord )
          {
            RtlpSaveX87State(v16);
          }
          v19 = ContextEx;
          v9 = v37;
          v20 = EstablisherFrame;
        }
      }
      while ( (v10 & 0x40) != 0 );
    }
    else if ( (PVOID)EstablisherFrame != TargetFrame )
    {
      v22 = v16;
      v16 = v17;
      v17 = v22;
    }
    if ( (v20 & 7) != 0 || v20 >= v47 || v20 < v46 )
    {
      break;
    }
    if ( (PVOID)v20 == TargetFrame )
    {
      goto LABEL_35;
    }
    v23 = v44;
  }
  if ( (PVOID)v20 == TargetFrame )
  {
LABEL_35:
    v16->Rax = (DWORD64)v49;
    if ( ExceptionRecord->ExceptionCode != -2147483607 )
    {
      v16->Rip = (DWORD64)v50;
      if ( ExceptionRecord->ExceptionCode != -2147483610 )
      {
        ExceptionRecord->ExceptionCode = -1073741785;
      }
    }
    RtlpGuardSynchronizeRestorePc((__int64)&v16->Rip);
    RtlGuardRestoreContext(v16, ExceptionRecord);
  }
  else
  {
    if ( v19 == (_CONTEXT_EX *)v16->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecord, v16, 0);
  }
}
