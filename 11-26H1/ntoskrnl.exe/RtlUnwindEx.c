/*
 * XREFs of RtlUnwindEx
 * Callers:
 *     __C_specific_handler
 *     KiSystemServiceHandler
 *     RtlUnwind
 * Callees:
 *     ??$RtlpxVirtualUnwind@VCDirectFnEnt@@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJK_KAEAVCDirectFnEnt@@PEAU_CONTEXT@@PEAEPEAPEAXPEA_KPEAP6A?AW4_EXCEPTION_DISPOSITION@@PEAU_EXCEPTION_RECORD@@PEAX27@ZPEAU_AMD64_UNWIND_PARAMS@@@Z
 *     ?AttachFnEntData@CDirectFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     KeQueryCurrentStackInformation
 *     memset_0
 *     RtlCaptureContext2
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength2
 *     RtlGuardRestoreContext
 *     RtlInitializeExtendedContext2
 *     RtlLocateExtendedFeature
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForUnwind
 *     RtlpGetStackLimits
 *     RtlpGetStackLimitsEx
 *     RtlpIsFrameInBounds
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void RtlUnwindEx(
        PVOID TargetFrame,
        PVOID TargetIp,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID ReturnValue,
        PCONTEXT ContextRecord,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  PCONTEXT v7; // rsi
  ULONG64 v9; // rbx
  char v10; // di
  ULONG v11; // r15d
  int v12; // eax
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rax
  void *v15; // rsp
  __int64 v16; // rax
  void *v17; // rsp
  PCONTEXT v18; // r12
  PCONTEXT v19; // rdi
  _UNWIND_HISTORY_TABLE *v20; // rcx
  _CONTEXT_EX *v21; // rbx
  unsigned int v22; // r15d
  NTSTATUS v23; // eax
  unsigned __int8 v24; // r12
  PVOID v25; // rbx
  int v26; // ecx
  unsigned __int64 v27; // rax
  int v28; // ebx
  int v29; // edx
  int v30; // edx
  DWORD64 v31; // rbx
  _CONTEXT *v32; // rdi
  bool IsFrameInBounds; // al
  PCONTEXT v34; // rax
  int v35; // et0
  PCONTEXT v36; // rax
  ULONG v37; // ecx
  BOOL *v38; // r8
  PRUNTIME_FUNCTION v39; // rax
  PCONTEXT v40; // rbx
  int v41; // [rsp+50h] [rbp+0h] BYREF
  ULONG ContextLength[2]; // [rsp+58h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp+10h] BYREF
  unsigned __int64 v44; // [rsp+68h] [rbp+18h] BYREF
  char *v45; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int64 ImageBase; // [rsp+78h] [rbp+28h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+80h] [rbp+30h] BYREF
  PCONTEXT v48; // [rsp+88h] [rbp+38h]
  enum _EXCEPTION_DISPOSITION (*v49)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+90h] [rbp+40h] BYREF
  PVOID HandlerData; // [rsp+98h] [rbp+48h] BYREF
  PUNWIND_HISTORY_TABLE v51; // [rsp+A0h] [rbp+50h]
  PCONTEXT v52; // [rsp+A8h] [rbp+58h]
  PVOID v53; // [rsp+B0h] [rbp+60h]
  PVOID v54; // [rsp+B8h] [rbp+68h]
  _QWORD v55[2]; // [rsp+C0h] [rbp+70h] BYREF
  __int64 v56; // [rsp+D0h] [rbp+80h]
  __int128 v57; // [rsp+D8h] [rbp+88h] BYREF
  __int64 v58; // [rsp+E8h] [rbp+98h]
  __int64 v59; // [rsp+F0h] [rbp+A0h]
  __int64 v60; // [rsp+F8h] [rbp+A8h]
  DWORD64 ControlPc; // [rsp+100h] [rbp+B0h] BYREF
  unsigned __int64 v62; // [rsp+108h] [rbp+B8h]
  const struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v63; // [rsp+110h] [rbp+C0h]
  ULONG_PTR v64; // [rsp+118h] [rbp+C8h]
  PVOID v65; // [rsp+120h] [rbp+D0h]
  PCONTEXT v66; // [rsp+128h] [rbp+D8h]
  enum _EXCEPTION_DISPOSITION (*v67)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+130h] [rbp+E0h]
  PVOID v68; // [rsp+138h] [rbp+E8h]
  _UNWIND_HISTORY_TABLE *v69; // [rsp+140h] [rbp+F0h]
  int v70; // [rsp+148h] [rbp+F8h]
  int v71; // [rsp+150h] [rbp+100h] BYREF
  __int64 v72; // [rsp+158h] [rbp+108h]
  unsigned __int64 Rip; // [rsp+160h] [rbp+110h]
  int v74; // [rsp+168h] [rbp+118h]

  v7 = ContextRecord;
  v54 = TargetIp;
  v53 = ReturnValue;
  v51 = HistoryTable;
  memset_0(&ControlPc, 0, 0x50uLL);
  BugCheckParameter1 = 0LL;
  memset_0(&v71, 0, 0x98uLL);
  v49 = 0LL;
  HandlerData = 0LL;
  v44 = 0LL;
  ImageBase = 0LL;
  ContextLength[0] = 0;
  v45 = 0LL;
  v41 = 0;
  KeQueryCurrentStackInformation(&v41, &v45, &v44);
  v41 = v41 == 10;
  if ( !RtlpGetStackLimits(&v45, &v44) )
  {
LABEL_66:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  v9 = 0x80000LL;
  v10 = 0;
  if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
  {
    v11 = 1048651;
    if ( (ContextRecord->ContextFlags & 0x100040) == 0x100040
      && RtlLocateExtendedFeature((PCONTEXT_EX)&ContextRecord[1], 0x13u, 0LL) )
    {
      v12 = 1048779;
    }
    else
    {
      v12 = 1048779;
      v10 = 1;
    }
  }
  else
  {
    v11 = 1048587;
    v9 = 0LL;
    v12 = 1048715;
  }
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v11 = v12;
    if ( (ContextRecord->ContextFlags & 0x100080) != 0x100080 )
    {
      v10 = 1;
    }
  }
  RtlGetExtendedContextLength2(v11, ContextLength, v9);
  v13 = ContextLength[0];
  v14 = ContextLength[0] + 15LL;
  if ( v14 <= ContextLength[0] )
  {
    v14 = 0xFFFFFFFFFFFFFF0LL;
  }
  v15 = alloca(v14 & 0xFFFFFFFFFFFFFFF0uLL);
  v52 = (PCONTEXT)&v41;
  RtlInitializeExtendedContext2((PCONTEXT)&v41, v11, &ContextEx, v9);
  if ( v10 )
  {
    v16 = v13 + 15;
    if ( v13 + 15 < v13 )
    {
      v16 = 0xFFFFFFFFFFFFFF0LL;
    }
    v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
    v7 = (PCONTEXT)&v41;
    RtlInitializeExtendedContext2((PCONTEXT)&v41, v11, &ContextEx, v9);
  }
  v18 = v52;
  v48 = v52;
  v19 = v7;
  RtlCaptureContext2(v7);
  v20 = v51;
  if ( v51 )
  {
    v51->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    v71 = -1073741785;
    ExceptionRecord = (PEXCEPTION_RECORD)&v71;
    v72 = 0LL;
    Rip = v7->Rip;
    v74 = 0;
  }
  BugCheckParameter1 = 0LL;
  v21 = (_CONTEXT_EX *)v7->Rip;
  ContextEx = v21;
  v22 = TargetFrame != 0LL ? 2 : 6;
  *(_QWORD *)ContextLength = RtlLookupFunctionEntry((DWORD64)v21, &ImageBase, v20);
  RtlpCopyContext((__int64)v18, (__int64)v7);
  v59 = 0LL;
  v58 = 0LL;
  v57 = 0LL;
  v60 = 0LL;
  v55[0] = 0LL;
  v56 = 0LL;
  CDirectFnEnt::AttachFnEntData(
    (CDirectFnEnt *)v55,
    *(const struct _IMAGE_RUNTIME_FUNCTION_ENTRY **)ContextLength,
    ImageBase);
  v23 = RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
          2,
          v21,
          (CDirectFnEnt *)v55,
          (__int64)v18,
          0LL,
          &HandlerData,
          (__int64 *)&BugCheckParameter1,
          &v49,
          (__int64)&v57);
  if ( v23 < 0 )
  {
LABEL_65:
    RtlRaiseStatus(v23);
  }
  v24 = v41;
  while ( 1 )
  {
    v25 = (PVOID)BugCheckParameter1;
    if ( !RtlpIsFrameInBounds((unsigned __int64 *)&v45, BugCheckParameter1, &v44) )
    {
      if ( v24 != 1 )
      {
        goto LABEL_66;
      }
      v24 = 2;
      if ( !RtlpGetStackLimitsEx((ULONG_PTR)v25, &v45, &v44, (ULONG_PTR)v19, 0LL) )
      {
        goto LABEL_66;
      }
      v25 = (PVOID)BugCheckParameter1;
    }
    if ( TargetFrame && !v24 && TargetFrame < v25 )
    {
      goto LABEL_66;
    }
    if ( v49 )
    {
      v26 = 0;
      v65 = v54;
      while ( 1 )
      {
        if ( TargetFrame == v25 )
        {
          v22 |= 0x20u;
        }
        v27 = (unsigned __int64)v53;
        ExceptionRecord->ExceptionFlags = v22;
        v19->Rax = v27;
        ControlPc = (DWORD64)ContextEx;
        v62 = ImageBase;
        v63 = *(const struct _IMAGE_RUNTIME_FUNCTION_ENTRY **)ContextLength;
        v67 = v49;
        v68 = HandlerData;
        v70 = v26;
        v69 = v51;
        v64 = BugCheckParameter1;
        v66 = v19;
        v28 = v19->ContextFlags & 0x100040;
        v29 = RtlpExecuteHandlerForUnwind(
                (__int64)ExceptionRecord,
                BugCheckParameter1,
                (__int64)v19,
                (__int64)&ControlPc);
        if ( v28 != 1048640 && (v19->ContextFlags & 0x100040) == 0x100040 )
        {
          v19->ContextFlags &= ~0x40u;
        }
        v22 &= 0xFFFFFF9F;
        v30 = v29 - 1;
        if ( !v30 )
        {
          break;
        }
        if ( v30 != 2 )
        {
          RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
        }
        v31 = ControlPc;
        ImageBase = v62;
        *(_QWORD *)ContextLength = v63;
        ContextEx = (PCONTEXT_EX)ControlPc;
        RtlpCopyContext((__int64)v7, (__int64)v66);
        v32 = v52;
        RtlpCopyContext((__int64)v52, (__int64)v7);
        v49 = (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))RtlVirtualUnwind(2u, ImageBase, v31, *(PRUNTIME_FUNCTION *)ContextLength, v32, &HandlerData, &BugCheckParameter1, 0LL);
        if ( v49 != v67 || (v25 = (PVOID)BugCheckParameter1, BugCheckParameter1 != v64) || HandlerData != v68 )
        {
          __fastfail(0x27u);
        }
        v48 = v52;
        v51 = v69;
        v19 = v7;
        v22 |= 0x40u;
        v41 = v70;
        IsFrameInBounds = RtlpIsFrameInBounds((unsigned __int64 *)&v45, BugCheckParameter1, &v44);
        v26 = v41;
        if ( !IsFrameInBounds && v24 == 1 )
        {
          v24 = 2;
          RtlpGetStackLimitsEx((ULONG_PTR)v25, &v45, &v44, (ULONG_PTR)v7, 0LL);
          v26 = v41;
          v25 = (PVOID)BugCheckParameter1;
        }
      }
      if ( (PVOID)BugCheckParameter1 != TargetFrame )
      {
        v34 = v19;
        v19 = v48;
        v48 = v34;
      }
      v35 = _mm_getcsr();
      ContextLength[0] = v35;
      v19->MxCsr = v35;
      v19->FltSave.MxCsr = v35;
      v25 = (PVOID)BugCheckParameter1;
    }
    else if ( v25 != TargetFrame )
    {
      v36 = v19;
      v19 = v48;
      v48 = v36;
    }
    v37 = 0;
    if ( v24 != 2 )
    {
      v37 = v24;
    }
    ContextLength[0] = v37;
    if ( !RtlpIsFrameInBounds((unsigned __int64 *)&v45, (unsigned __int64)v25, &v44) )
    {
      break;
    }
    if ( v25 == TargetFrame )
    {
      goto LABEL_58;
    }
    v24 = ContextLength[0];
    ContextEx = (PCONTEXT_EX)v19->Rip;
    v39 = RtlLookupFunctionEntry((DWORD64)ContextEx, &ImageBase, v51);
    v40 = v48;
    *(_QWORD *)ContextLength = v39;
    RtlpCopyContext((__int64)v48, (__int64)v19);
    v59 = 0LL;
    v58 = 0LL;
    v57 = 0LL;
    v60 = 0LL;
    v55[0] = 0LL;
    v56 = 0LL;
    CDirectFnEnt::AttachFnEntData(
      (CDirectFnEnt *)v55,
      *(const struct _IMAGE_RUNTIME_FUNCTION_ENTRY **)ContextLength,
      ImageBase);
    v23 = RtlpxVirtualUnwind<CDirectFnEnt,CDirectMemoryAccessors,_CONTEXT *>(
            2,
            ContextEx,
            (CDirectFnEnt *)v55,
            (__int64)v40,
            0LL,
            &HandlerData,
            (__int64 *)&BugCheckParameter1,
            &v49,
            (__int64)&v57);
    if ( v23 < 0 )
    {
      goto LABEL_65;
    }
  }
  if ( v25 == TargetFrame )
  {
LABEL_58:
    v19->Rax = (unsigned __int64)v53;
    if ( ExceptionRecord->ExceptionCode != -2147483607 )
    {
      v19->Rip = (unsigned __int64)v54;
      if ( ExceptionRecord->ExceptionCode != -2147483610 )
      {
        ExceptionRecord->ExceptionCode = -1073741785;
      }
    }
    RtlGuardRestoreContext(v19, ExceptionRecord, v38);
  }
  else
  {
    if ( ContextEx == (PCONTEXT_EX)v19->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecord, v19, 0);
  }
}
