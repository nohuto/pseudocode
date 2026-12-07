/*
 * XREFs of EtwRegisterTraceGuidsW
 * Callers:
 *     EtwRegisterTraceGuidsA
 * Callees:
 *     EtwNotificationRegister
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlSetLastWin32Error
 */

__int64 __fastcall EtwRegisterTraceGuidsW(
        PETW_NOTIFICATION_CALLBACK Callback,
        __int64 a2,
        GUID *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7,
        ULONGLONG *a8)
{
  ULONGLONG *v11; // rsi
  GUID v12; // xmm6
  unsigned int v13; // ecx
  unsigned __int32 LastErrorValue; // ebx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // r15d
  char *Heap_0; // rax
  char *v20; // rdi
  __int64 v21; // r14
  char *v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rax
  GUID Guid; // [rsp+30h] [rbp-48h] BYREF
  ULONGLONG RegHandle; // [rsp+80h] [rbp+8h] BYREF

  RegHandle = 0LL;
  if ( Callback )
  {
    v11 = a8;
    if ( a8 )
    {
      if ( a3 && a4 <= 0x10000 )
      {
        v12 = *a3;
        Guid = *a3;
        v13 = 24 * a4;
        *a8 = 0LL;
        if ( 24 * (unsigned __int64)a4 <= 0xFFFFFFFF
          && (v16 = v13 + 24, v13 + 24 >= v13)
          && (v17 = v13 + 40, v17 >= v16)
          && (v18 = v17, Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v17), (v20 = Heap_0) != 0LL) )
        {
          v21 = a5;
          memset_thunk_772440563353939046(Heap_0, 0, v18);
          *(_QWORD *)v20 = Callback;
          v22 = v20 + 40;
          *((_QWORD *)v20 + 1) = a2;
          v23 = 0;
          for ( *(GUID *)(v20 + 24) = v12; v23 < a4; v22 += 24 )
          {
            v24 = v23++;
            v24 *= 2LL;
            *(_QWORD *)(v21 + 8 * v24 + 8) = v22;
            *(_OWORD *)(v22 + 8) = *(_OWORD *)*(_QWORD *)(v21 + 8 * v24);
            *((_DWORD *)v22 + 1) = NtCurrentTeb()->ClientId.UniqueProcess;
          }
          LastErrorValue = EtwNotificationRegister(&Guid, 2u, Callback, v20, &RegHandle);
          if ( !LastErrorValue )
          {
            *v11 = RegHandle;
            return LastErrorValue;
          }
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v20);
        }
        else
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          if ( !LastErrorValue )
          {
            return LastErrorValue;
          }
        }
        RtlSetLastWin32Error(LastErrorValue);
        return LastErrorValue;
      }
    }
  }
  RtlSetLastWin32Error(87);
  return 87LL;
}
