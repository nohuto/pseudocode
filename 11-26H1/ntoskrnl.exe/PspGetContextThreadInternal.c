/*
 * XREFs of PspGetContextThreadInternal
 * Callers:
 *     NtCreateUserProcess
 *     NtGetContextThread
 *     PsGetContextThread
 *     PsGetUserContextThread
 *     PspInitializeThunkContext
 *     PspPicoGetContextThreadEx
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     sub_140A2373C
 *     sub_140A23950
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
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
 *     RtlpWriteExtendedContext
 *     RtlReadULongFromUser
 */

int __fastcall PspGetContextThreadInternal(struct _KTHREAD *a1, __int64 a2, char a3, char a4, char a5)
{
  struct _KTHREAD *CurrentThread; // rbx
  int result; // eax
  struct _CONTEXT_EX *v11; // rsi
  __int64 v12; // rcx
  bool v13; // zf
  ULONG v14; // r12d
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rsp
  void *v18; // rsp
  __int64 v19; // rcx
  ULONG ContextFlags; // [rsp+40h] [rbp+0h] BYREF
  ULONG ContextLength; // [rsp+44h] [rbp+4h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+48h] [rbp+8h] BYREF
  _BYTE v23[64]; // [rsp+50h] [rbp+10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+50h] BYREF
  struct _KTHREAD *v25; // [rsp+98h] [rbp+58h] BYREF
  char v26; // [rsp+A8h] [rbp+68h]
  char v27; // [rsp+A9h] [rbp+69h]
  int v28; // [rsp+ACh] [rbp+6Ch]
  _KEVENT Event; // [rsp+B0h] [rbp+70h] BYREF
  char *p_ContextFlags; // [rsp+C8h] [rbp+88h]
  struct _CONTEXT_EX v31; // [rsp+250h] [rbp+210h] BYREF

  ContextEx = 0LL;
  memset_0(v23, 0, 0x200uLL);
  ContextLength = 0;
  memset(&v31, 0, sizeof(v31));
  CurrentThread = KeGetCurrentThread();
  if ( a3 )
  {
    ContextFlags = RtlReadULongFromUser((unsigned int *)(a2 + 48));
  }
  else
  {
    ContextFlags = *(_DWORD *)(a2 + 48);
  }
  result = RtlpSanitizeContextFlags(&ContextFlags, a3);
  if ( result < 0 )
  {
    return result;
  }
  if ( a3 )
  {
    v14 = ContextFlags;
    result = RtlGetExtendedContextLength(ContextFlags, &ContextLength);
    if ( result < 0 )
    {
      return result;
    }
    v15 = ContextLength + 15LL;
    if ( v15 <= ContextLength )
    {
      v15 = 0xFFFFFFFFFFFFFF0LL;
    }
    v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
    v17 = alloca(v16);
    v18 = alloca(v16);
    p_ContextFlags = (char *)&ContextFlags;
    result = RtlInitializeExtendedContext((PCONTEXT)&ContextFlags, v14, &ContextEx);
    if ( result < 0 )
    {
      return result;
    }
    v11 = ContextEx;
    p_ContextFlags = (char *)&ContextEx[-39].XState;
    result = RtlpReadExtendedContext(v19, RTL_CONTEXT_OPERATION_VALID_FLAGS, ContextEx, v14, a2, &v31);
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    p_ContextFlags = (char *)a2;
    v11 = (struct _CONTEXT_EX *)(a2 + 1232);
  }
  if ( a4 && (a1->MiscFlags & 0x400) != 0 )
  {
    return -1073741776;
  }
  v26 = a4;
  if ( a1 == CurrentThread )
  {
    v24 = 0LL;
    v25 = a1;
    v27 = (2 * (a5 & 1)) | v27 & 0xFC;
    --CurrentThread->SpecialApcDisable;
    ((void (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64 *, struct _KTHREAD **))PspGetSetContextSpecialApc)(
      v23,
      0LL,
      0LL,
      &v24,
      &v25);
    v13 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v13 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    v27 = (2 * (a5 & 1)) | v27 & 0xFD | 1;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    KeInitializeApc((__int64)v23, (__int64)a1, 0, (__int64)&PspGetSetContextSpecialApc, 0LL, 0LL, 0, 0LL);
    if ( !(unsigned __int8)KeInsertQueueApc((__int64)v23, 0LL, (__int64)a1, 2) )
    {
      return -1073741823;
    }
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  result = v28;
  if ( v28 >= 0 && p_ContextFlags != (char *)a2 )
  {
    return RtlpWriteExtendedContext(v12, (struct _CONTEXT_EX *)(a2 + 1232), &v31, *((_DWORD *)p_ContextFlags + 12), v11);
  }
  return result;
}
