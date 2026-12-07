/*
 * XREFs of EtwTraceAuditApiRegisterRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     ?EtwpTraceAuditApiQueryAddressVADInformation@@YAJPEAXPEAU_MEMORY_BASIC_INFORMATION@@PEAPEAU_OBJECT_NAME_INFORMATION@@@Z
 *     GreDeleteFastMutex
 *     McTemplateK0qhhqppmqqqxqmxzqpqqpq_EtwWriteTransfer
 */

void __fastcall EtwTraceAuditApiRegisterRawInputDevices(
        int a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        struct tagTHREADINFO *a6,
        PVOID BaseAddress,
        __int64 a8,
        char a9)
{
  PEPROCESS *v9; // rcx
  int v10; // eax
  char v11; // r13
  char *v12; // rsi
  const wchar_t *v13; // r14
  char ProcessStartKey; // bl
  int v15; // edi
  unsigned int ThreadInfoFlags; // eax
  __int64 v17; // r8
  PVOID Buffer; // [rsp+C8h] [rbp-80h] BYREF
  LONGLONG TimeQuadPart; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-70h] BYREF
  __int128 MemoryInformation; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v22; // [rsp+F0h] [rbp-58h]
  __int128 v23; // [rsp+100h] [rbp-48h]

  if ( (W32kEtwEnabledKeyword & 0x400) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x400) != 0
    && (qword_1402ABDE8 & 0x400) == qword_1402ABDE8 )
  {
    MemoryInformation = 0LL;
    Buffer = 0LL;
    v22 = 0LL;
    v9 = (PEPROCESS *)*((_QWORD *)a6 + 57);
    v23 = 0LL;
    TimeQuadPart = PsGetProcessCreateTimeQuadPart(*v9);
    v20 = a8;
    v10 = EtwpTraceAuditApiQueryAddressVADInformation(
            BaseAddress,
            &MemoryInformation,
            (struct _OBJECT_NAME_INFORMATION **)&Buffer);
    v11 = v10;
    if ( v10 < 0 )
    {
      MemoryInformation = 0LL;
      v22 = 0LL;
      v23 = 0LL;
    }
    v12 = (char *)Buffer;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x400000000LL) != 0 )
    {
      if ( Buffer )
      {
        v13 = (const wchar_t *)*((_QWORD *)Buffer + 1);
      }
      else
      {
        v13 = &word_14026C588;
      }
      ProcessStartKey = PsGetProcessStartKey(**((PEPROCESS **)a6 + 57));
      v15 = *(_DWORD *)(*((_QWORD *)a6 + 57) + 56LL);
      ThreadInfoFlags = EtwpGetThreadInfoFlags(a6);
      McTemplateK0qhhqppmqqqxqmxzqpqqpq_EtwWriteTransfer(
        *((__int64 *)&MemoryInformation + 1),
        ThreadInfoFlags,
        v17,
        a1,
        a2,
        a3,
        a4,
        a5,
        (char)BaseAddress,
        (__int64)&v20,
        a9,
        *((_DWORD *)a6 + 233),
        *((_DWORD *)a6 + 234),
        ThreadInfoFlags,
        v15,
        (__int64)&TimeQuadPart,
        ProcessStartKey,
        v13,
        v11,
        SBYTE8(MemoryInformation),
        v22,
        SBYTE8(v23),
        SBYTE8(v22),
        SBYTE4(v23));
    }
    if ( v12 )
    {
      GreDeleteFastMutex(v12);
    }
  }
}
