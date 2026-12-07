/*
 * XREFs of PspSetContextThreadInternal
 * Callers:
 *     NtSetContextThread
 *     PspInitializeThunkContext
 *     PspPicoSetContextThreadEx
 *     PspWow64SetContextThread
 *     PsSetContextThread
 *     sub_140A2373C
 *     sub_140A23950
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwTiLogSetContextThread
 *     IoThreadToProcess
 *     KeInitializeApc
 *     KeInitializeEvent
 *     KeInsertQueueApc
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     RtlGetExtendedContextLength
 *     RtlInitializeExtendedContext
 *     RtlpReadExtendedContext
 *     RtlpSanitizeContextFlags
 *     RtlReadULongFromUser
 */

int __fastcall PspSetContextThreadInternal(PETHREAD Thread, _CONTEXT *a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // rbx
  int result; // eax
  char v11; // si
  char v12; // si
  bool v13; // zf
  int v14; // ebx
  struct _KPROCESS *v15; // rdi
  ULONG v16; // esi
  unsigned __int64 v17; // rax
  void *v18; // rsp
  __int64 v19; // rcx
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _BYTE v23[64]; // [rsp+50h] [rbp+10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  PETHREAD v25[2]; // [rsp+98h] [rbp+58h] BYREF
  char v26; // [rsp+A8h] [rbp+68h]
  char v27; // [rsp+A9h] [rbp+69h]
  int v28; // [rsp+ACh] [rbp+6Ch]
  _KEVENT Event; // [rsp+B0h] [rbp+70h] BYREF
  PCONTEXT Context; // [rsp+C8h] [rbp+88h]

  ContextEx = 0LL;
  memset_0(v23, 0, 0x200uLL);
  ContextLength = 0;
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    ContextFlags = RtlReadULongFromUser(&a2->ContextFlags);
  }
  else
  {
    ContextFlags = a2->ContextFlags;
  }
  result = RtlpSanitizeContextFlags(&ContextFlags, a3);
  if ( result >= 0 )
  {
    if ( !a3 )
    {
      Context = a2;
      goto LABEL_6;
    }
    v16 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result >= 0 )
    {
      v17 = ContextLength + 15LL;
      if ( v17 <= ContextLength )
      {
        v17 = 0xFFFFFFFFFFFFFF0LL;
      }
      v18 = alloca(v17 & 0xFFFFFFFFFFFFFFF0uLL);
      Context = (PCONTEXT)&ContextFlags;
      memset_0(&ContextFlags, 0, ContextLength);
      result = RtlInitializeExtendedContext(Context, v16, &ContextEx);
      if ( result >= 0 )
      {
        Context = (PCONTEXT)&ContextEx[-39].XState;
        result = RtlpReadExtendedContext(v19, RTL_CONTEXT_OPERATION_REPLACE_XSTATE, ContextEx, v16, (__int64)a2, 0LL);
        if ( result >= 0 )
        {
LABEL_6:
          if ( a4 && (Thread->MiscFlags & 0x400) != 0 )
          {
            return -1073741776;
          }
          v11 = v27 & 0xFB;
          v27 &= ~4u;
          if ( a4 )
          {
            if ( (a5 & 2) == 0 )
            {
              v15 = IoThreadToProcess(CurrentThread);
              if ( IoThreadToProcess(Thread) == v15 )
              {
                v11 |= 0x14u;
              }
            }
          }
          v26 = a4;
          v12 = (2 * (a5 & 1)) | v11 & 0xFD;
          if ( Thread == CurrentThread )
          {
            v24 = 1LL;
            v25[0] = Thread;
            v27 = v12 & 0xFE;
            --CurrentThread->SpecialApcDisable;
            ((void (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64 *, PETHREAD *))PspGetSetContextSpecialApc)(
              v23,
              0LL,
              0LL,
              &v24,
              v25);
            v13 = CurrentThread->SpecialApcDisable++ == -1;
            if ( v13
              && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
            {
              KiCheckForKernelApcDelivery();
            }
            goto LABEL_14;
          }
          v27 = v12 | 1;
          KeInitializeEvent(&Event, NotificationEvent, 0);
          KeInitializeApc((__int64)v23, (__int64)Thread, 0, (__int64)&PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
          if ( (unsigned __int8)KeInsertQueueApc((__int64)v23, 1LL, (__int64)Thread, 2) )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
LABEL_14:
            v14 = v28;
            if ( v28 >= 0 && a3 == 1 && a4 == 1 )
            {
              EtwTiLogSetContextThread(
                KeGetCurrentThread()->PreviousMode,
                (__int64)Thread,
                (__int64)Context,
                ContextFlags);
            }
            return v14;
          }
          return -1073741823;
        }
      }
    }
  }
  return result;
}
