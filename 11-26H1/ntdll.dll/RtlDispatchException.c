/*
 * XREFs of RtlDispatchException
 * Callers:
 *     KiUserExceptionDispatcher
 *     RtlRaiseException
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     memset$thunk$772440563353939046
 *     RtlGetEnabledExtendedFeatures
 *     RtlGetExtendedContextLength3
 *     RtlInitializeExtendedContext2
 *     RtlLookupExceptionHandler
 *     RtlLookupFunctionEntry
 *     RtlpCallVectoredHandlers
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForException
 *     RtlpGetStackLimits
 *     RtlpLogExceptionDispatch
 *     RtlpLogExceptionHandler
 *     RtlpSanitizeContext
 *     RtlRaiseStatus
 *     RtlVirtualUnwind
 *     RtlVirtualUnwind3
 */

BOOLEAN RtlDispatchException(PEXCEPTION_RECORD ExceptionRecord, PCONTEXT ContextRecord)
{
  __int64 v2; // rbx
  unsigned int ExceptionFlags; // esi
  unsigned int v6; // esi
  char v7; // di
  ULONG64 EnabledExtendedFeatures; // rax
  __int64 v9; // r12
  int v10; // ecx
  ULONG v11; // ebx
  int v12; // ecx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  void *v15; // rsp
  void *v16; // rsp
  DWORD64 Rip; // rbx
  struct _UNWIND_HISTORY_TABLE *p_HistoryTable; // rax
  unsigned __int64 v19; // rdi
  PRUNTIME_FUNCTION v20; // r12
  unsigned __int64 v21; // rcx
  enum _EXCEPTION_DISPOSITION (*v22)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // rax
  PVOID v23; // rdx
  int v24; // r9d
  unsigned __int64 v25; // r8
  __int64 v26; // r12
  __int64 v27; // rdx
  int v28; // edx
  int v29; // edx
  int v31; // edx
  enum _EXCEPTION_DISPOSITION (*v32)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // rax
  __int64 v33; // rax
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  __int128 v37; // [rsp+70h] [rbp+0h] BYREF
  unsigned __int64 ImageBase; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+88h] [rbp+18h] BYREF
  enum _EXCEPTION_DISPOSITION (*v40)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+90h] [rbp+20h] BYREF
  PVOID HandlerData; // [rsp+98h] [rbp+28h] BYREF
  unsigned __int64 v42; // [rsp+A0h] [rbp+30h] BYREF
  unsigned __int64 v43; // [rsp+A8h] [rbp+38h] BYREF
  ULONG64 ControlPc; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v45; // [rsp+B8h] [rbp+48h]
  PRUNTIME_FUNCTION FunctionEntry; // [rsp+C0h] [rbp+50h]
  unsigned __int64 v47; // [rsp+C8h] [rbp+58h]
  __int128 *v48; // [rsp+D8h] [rbp+68h]
  enum _EXCEPTION_DISPOSITION (*v49)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *); // [rsp+E0h] [rbp+70h]
  PVOID v50; // [rsp+E8h] [rbp+78h]
  __int64 v51; // [rsp+F0h] [rbp+80h]
  int v52; // [rsp+F8h] [rbp+88h]
  struct _UNWIND_HISTORY_TABLE HistoryTable; // [rsp+100h] [rbp+90h] BYREF

  v2 = 0LL;
  DWORD2(v37) = 0;
  memset_thunk_772440563353939046(&ControlPc, 0, 0x50uLL);
  BYTE1(v37) = 0;
  EstablisherFrame = 0LL;
  v40 = 0LL;
  HandlerData = 0LL;
  v43 = 0LL;
  ImageBase = 0LL;
  v42 = 0LL;
  memset_thunk_772440563353939046(&HistoryTable, 0, 0xD8uLL);
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x800000) != 0 )
  {
    BYTE1(v37) = 1;
    RtlpLogExceptionDispatch((__int64)ExceptionRecord, ContextRecord);
  }
  if ( (unsigned __int8)RtlpCallVectoredHandlers((__int64)ExceptionRecord, (__int128 *)ContextRecord, 0) )
  {
    LOBYTE(v2) = 1;
  }
  else
  {
    ExceptionFlags = ExceptionRecord->ExceptionFlags;
    LOBYTE(v37) = 0;
    v6 = ExceptionFlags & 0x81;
    if ( RtlpGetStackLimits(&v42, (void **)&v43) )
    {
      RtlpSanitizeContext(ContextRecord);
      v7 = ((unsigned __int64)qword_1801E04F8 >> 60) & 3;
      if ( v7 == 1 )
      {
        v2 = 2048LL;
      }
      EnabledExtendedFeatures = RtlGetEnabledExtendedFeatures(0x80000uLL);
      v9 = v2 | 0x80000;
      if ( !EnabledExtendedFeatures )
      {
        v9 = v2;
      }
      v10 = 0;
      v11 = 1048651;
      if ( v7 == 1 )
      {
        v10 = 64;
      }
      v12 = v10 | 0x10000B;
      if ( !EnabledExtendedFeatures )
      {
        v11 = v12;
      }
      RtlGetExtendedContextLength3(v11, (_DWORD *)&v37 + 2, v9, 2147353560LL);
      v13 = DWORD2(v37) + 15LL;
      if ( v13 <= DWORD2(v37) )
      {
        v13 = 0xFFFFFFFFFFFFFF0LL;
      }
      v14 = v13 & 0xFFFFFFFFFFFFFFF0uLL;
      v15 = alloca(v14);
      v16 = alloca(v14);
      RtlInitializeExtendedContext2((PCONTEXT)&v37, v11, (PCONTEXT_EX *)&v37 + 1, v9);
      RtlpCopyContext((__int64)&v37, (__int64)ContextRecord);
      Rip = ContextRecord->Rip;
      p_HistoryTable = &HistoryTable;
      *((_QWORD *)&v37 + 1) = &HistoryTable;
      v19 = 0LL;
      HistoryTable.Count = 0;
      HistoryTable.HighAddress = 0LL;
      *(_DWORD *)&HistoryTable.LocalHint = 0x1000000;
      HistoryTable.LowAddress = -1LL;
      while ( 1 )
      {
        v20 = RtlLookupFunctionEntry(Rip, &ImageBase, p_HistoryTable);
        if ( (int)RtlVirtualUnwind3(
                    1,
                    ImageBase,
                    Rip,
                    v20,
                    &v37,
                    0LL,
                    &HandlerData,
                    (__int64 *)&EstablisherFrame,
                    0LL,
                    0LL,
                    0LL,
                    &v40,
                    0) < 0 )
        {
          goto LABEL_35;
        }
        v21 = EstablisherFrame;
        if ( (EstablisherFrame & 7) != 0 || EstablisherFrame >= v43 || EstablisherFrame < v42 )
        {
          v6 |= 8u;
LABEL_35:
          LOBYTE(v2) = v37;
          goto LABEL_36;
        }
        v22 = v40;
        if ( v40 )
        {
          break;
        }
LABEL_30:
        if ( (HistoryTable.LowAddress & 7) != 0 || HistoryTable.LowAddress >= v43 || HistoryTable.LowAddress < v42 )
        {
          goto LABEL_35;
        }
        Rip = HistoryTable.Entry[5].ImageBase;
        p_HistoryTable = (struct _UNWIND_HISTORY_TABLE *)*((_QWORD *)&v37 + 1);
      }
      v23 = HandlerData;
      v24 = 0;
      while ( 1 )
      {
        v25 = ImageBase;
        FunctionEntry = v20;
        v26 = 0LL;
        v50 = v23;
        v27 = *((_QWORD *)&v37 + 1);
        ExceptionRecord->ExceptionFlags = v6;
        ControlPc = Rip;
        v45 = v25;
        v47 = v21;
        v48 = &v37;
        v49 = v22;
        v51 = v27;
        v52 = v24;
        if ( BYTE1(v37) )
        {
          v33 = RtlpLogExceptionHandler((__int64)ExceptionRecord, &v37, Rip, (__int64)v22);
          v21 = EstablisherFrame;
          v26 = v33;
        }
        v28 = RtlpExecuteHandlerForException((__int64)ExceptionRecord, v21, (__int64)ContextRecord, (__int64)&ControlPc);
        if ( v26 )
        {
          *(_DWORD *)(v26 + 1396) = v28;
        }
        v6 |= ExceptionRecord->ExceptionFlags & 1;
        if ( v19 == EstablisherFrame )
        {
          v6 &= ~0x10u;
          v19 = 0LL;
        }
        if ( !v28 )
        {
          break;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          goto LABEL_30;
        }
        v31 = v29 - 1;
        if ( !v31 )
        {
          v6 |= 0x10u;
          if ( v47 > v19 )
          {
            v19 = v47;
          }
          goto LABEL_30;
        }
        if ( v31 != 1 )
        {
          RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
        }
        Rip = ControlPc;
        v20 = FunctionEntry;
        ImageBase = v45;
        RtlpCopyContext((__int64)&v37, (__int64)v48);
        v32 = (enum _EXCEPTION_DISPOSITION (*)(struct _EXCEPTION_RECORD *, void *, struct _CONTEXT *, void *))RtlVirtualUnwind(1u, ImageBase, Rip, v20, (PCONTEXT)&v37, &HandlerData, &EstablisherFrame, 0LL);
        v21 = v47;
        v40 = v32;
        EstablisherFrame = v47;
        if ( (((unsigned __int64)qword_1801E04F8 >> 12) & 3) == 1 )
        {
          v34 = RtlLookupFunctionEntry(Rip, &ImageBase, *((PUNWIND_HISTORY_TABLE *)&v37 + 1));
          v20 = v34;
          if ( v34 != FunctionEntry
            || (int)RtlLookupExceptionHandler(v34, ImageBase, v35, v36, &v40, &HandlerData) < 0
            || (v22 = v40, v40 != v49)
            || (v23 = HandlerData, HandlerData != v50) )
          {
            __fastfail(0x27u);
          }
          v21 = EstablisherFrame;
        }
        else
        {
          v22 = v49;
          v23 = v50;
          v40 = v49;
          HandlerData = v50;
        }
        v24 = v52;
        *((_QWORD *)&v37 + 1) = v51;
      }
      if ( (v6 & 1) != 0 )
      {
        RtlRaiseStatus(STATUS_NONCONTINUABLE_EXCEPTION);
      }
      LOBYTE(v37) = 1;
      LOBYTE(v2) = 1;
    }
    else
    {
      v6 |= 8u;
LABEL_36:
      ExceptionRecord->ExceptionFlags = v6;
    }
  }
  RtlpCallVectoredHandlers((__int64)ExceptionRecord, (__int128 *)ContextRecord, 1u);
  return v2;
}
