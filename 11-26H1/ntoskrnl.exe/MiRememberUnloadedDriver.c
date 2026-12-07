/*
 * XREFs of MiRememberUnloadedDriver
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExAllocatePoolMm
 *     KeQueryUnbiasedInterruptTimePrecise
 *     memmove
 *     MmGetCurrentProcessorColor
 *     RtlFreeAnsiString
 */

void __fastcall MiRememberUnloadedDriver(const void **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  char *v6; // rcx
  __int64 v7; // rax
  UNICODE_STRING *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  wchar_t *PoolMm; // rax
  int CurrentProcessorColor; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+60h] [rbp+8h] BYREF

  v3 = a3;
  if ( *(_WORD *)a1 )
  {
    v6 = (char *)MmUnloadedDrivers;
    if ( MmUnloadedDrivers )
    {
      v7 = (unsigned int)MmLastUnloadedDriver;
      if ( (unsigned int)MmLastUnloadedDriver < 0x32 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      CurrentProcessorColor = MmGetCurrentProcessorColor(0LL);
      MmUnloadedDrivers = ExAllocatePoolMm(64LL, 2000LL, 1413770573LL, CurrentProcessorColor | 0x80000000);
      v6 = (char *)MmUnloadedDrivers;
      if ( !MmUnloadedDrivers )
      {
        return;
      }
    }
    v7 = 0LL;
    MmLastUnloadedDriver = 0;
LABEL_4:
    v8 = (UNICODE_STRING *)&v6[40 * v7];
    RtlFreeAnsiString(v8);
    v9 = *(unsigned __int16 *)a1;
    v11 = MmGetCurrentProcessorColor(v10);
    PoolMm = (wchar_t *)ExAllocatePoolMm(64LL, v9, 1413770573LL, v11 | 0x80000000);
    v8->Buffer = PoolMm;
    if ( PoolMm )
    {
      memmove(PoolMm, a1[1], *(unsigned __int16 *)a1);
      v8->Length = *(_WORD *)a1;
      v8->MaximumLength = *((_WORD *)a1 + 1);
      *(_QWORD *)&v8[1].Length = a2;
      v8[1].Buffer = (wchar_t *)(a2 + v3);
      *(_QWORD *)&v8[2].Length = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      ++MmLastUnloadedDriver;
    }
    else
    {
      *(_DWORD *)&v8->Length = 0;
    }
  }
}
