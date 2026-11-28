/*
 * XREFs of NtfsBuildBufferedDeviceControlIrp @ 0x1C00DA8C8
 * Callers:
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x1C012DD9C (NtfsDeviceIoControl2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBuildBufferedDeviceControlIrp(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        unsigned int NumberOfBytes,
        char a6,
        PIRP *a7)
{
  CCHAR v8; // cl
  size_t v10; // rsi
  PIRP Irp; // rax
  __int64 v12; // rbx
  PIRP v13; // rcx
  int v15; // r8d
  SIZE_T v16; // rdx
  char v17; // al
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-48h] BYREF

  PriorityInfo.Size = 0;
  v8 = *(_BYTE *)(a1 + 76);
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0LL;
  PriorityInfo.IoPriority = IoPriorityVeryLow;
  v10 = a4;
  Irp = IoAllocateIrp(v8, 0);
  *a7 = Irp;
  if ( !Irp )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v15 = 1189335;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v15);
    }
    return 3221225626LL;
  }
  v12 = *((_QWORD *)Irp + 23);
  *(_BYTE *)(v12 - 72) = 14;
  *(_DWORD *)(v12 - 64) = NumberOfBytes;
  *(_DWORD *)(v12 - 56) = v10;
  *(_DWORD *)(v12 - 48) = 2987012;
  if ( !(_DWORD)v10 && !NumberOfBytes )
  {
    *((_DWORD *)*a7 + 4) = 0;
    *((_QWORD *)*a7 + 14) = 0LL;
    goto LABEL_5;
  }
  if ( (a6 & 1) == 0 )
  {
    v16 = (unsigned int)v10;
    if ( NumberOfBytes > (unsigned int)v10 )
      v16 = NumberOfBytes;
    *((_QWORD *)*a7 + 3) = ExAllocatePoolWithTag((POOL_TYPE)516, v16, 0x6646744Eu);
    if ( *((_QWORD *)*a7 + 3) )
    {
      memmove(*((void **)*a7 + 3), a3, v10);
      *((_DWORD *)*a7 + 4) = 48;
      goto LABEL_5;
    }
    IoFreeIrp(*a7);
    v17 = NtfsStatusDebugFlags;
    *a7 = 0LL;
    if ( v17 )
    {
      v15 = 1189372;
      goto LABEL_12;
    }
    return 3221225626LL;
  }
  *((_QWORD *)*a7 + 3) = a3;
LABEL_5:
  *((_QWORD *)*a7 + 19) = KeGetCurrentThread();
  v13 = *a7;
  PriorityInfo.PagePriority = 0;
  PriorityInfo.Size = 16;
  PriorityInfo.ThreadPriority = 0xFFFF;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(v13, 0LL, *((PETHREAD *)v13 + 19), &PriorityInfo) >= 0 )
    IoSetIoPriorityHint(*a7, PriorityInfo.IoPriority);
  *(_QWORD *)(v12 - 32) = a1;
  if ( (a6 & 2) != 0 )
    *(_BYTE *)(v12 - 70) |= 0x10u;
  return 0LL;
}
