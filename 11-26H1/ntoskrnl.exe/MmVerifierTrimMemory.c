/*
 * XREFs of MmVerifierTrimMemory
 * Callers:
 *     ViKeIrqlLogAndTrimMemory
 * Callees:
 *     KeGetCurrentStackPointer
 *     KeQueryPerformanceCounter
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KiCheckForKernelApcDelivery
 *     MiTrimAllSystemPagableMemory
 *     RtlpGetStackLimits
 */

char __fastcall MmVerifierTrimMemory(int a1)
{
  unsigned __int64 v1; // rbx
  LARGE_INTEGER v2; // rax
  struct _KTHREAD *CurrentThread; // rdi
  bool v4; // zf
  ULONG64 v5; // kr08_8
  LARGE_INTEGER v6; // rbx
  LARGE_INTEGER v7; // rcx
  unsigned __int64 v8; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp+40h] BYREF
  unsigned __int64 v11; // [rsp+70h] [rbp+48h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+78h] [rbp+50h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v11 = 0LL;
  v1 = (unsigned int)(10000000 * a1) / 0x64uLL;
  if ( KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) / 0x989680 != qword_140E36448
    || (LOBYTE(v2.LowPart) = qword_140E36450, qword_140E36450 < v1) )
  {
    LOBYTE(v2.LowPart) = dword_140E36464[0];
    if ( !dword_140E36464[0] )
    {
      LOBYTE(v2.LowPart) = dword_140E36480;
      if ( dword_140E36480 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->SpecialApcDisable;
        v2.LowPart = _InterlockedCompareExchange(dword_140E36464, 1, 0);
        if ( v2.LowPart )
        {
          v4 = CurrentThread->SpecialApcDisable++ == -1;
          if ( !v4 )
          {
            return v2.LowPart;
          }
          goto LABEL_7;
        }
        v5 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        LOBYTE(v2.LowPart) = qword_140E36448;
        if ( v5 / 0x989680 == qword_140E36448 )
        {
          if ( qword_140E36450 >= v1 )
          {
            goto LABEL_25;
          }
        }
        else
        {
          qword_140E36448 = v5 / 0x989680;
          qword_140E36450 = 0LL;
          dword_140E36460 = 0;
        }
        LOBYTE(v2.LowPart) = RtlpGetStackLimits((char **)&PerformanceFrequency, &v11);
        if ( LOBYTE(v2.LowPart) )
        {
          v2.QuadPart = (LONGLONG)&KeGetCurrentStackPointer()[-PerformanceFrequency.QuadPart];
          if ( v2.QuadPart > 0x1A30uLL )
          {
            ++dword_140F08FA0;
            dword_140E36480 = 0;
            PerformanceFrequency.QuadPart = 0LL;
            v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
            if ( PerformanceFrequency.QuadPart != 10000000 )
            {
              v6.QuadPart = 10000000 * v6.QuadPart / PerformanceFrequency.QuadPart;
            }
            v2.LowPart = MiTrimAllSystemPagableMemory(0);
            if ( v2.LowPart )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
              if ( PerformanceFrequency.QuadPart != 10000000 )
              {
                v2.QuadPart = 10000000 * v2.QuadPart / PerformanceFrequency.QuadPart;
              }
              v7 = v6;
              if ( v2.QuadPart >= (unsigned __int64)v6.QuadPart )
              {
                v7 = v2;
              }
              ++dword_140E36460;
              v8 = v7.QuadPart - v6.QuadPart;
              qword_140E36450 += v8;
              if ( v8 > qword_140E36458 )
              {
                qword_140E36458 = v8;
              }
              ++dword_140F08FA4;
            }
          }
        }
LABEL_25:
        _InterlockedAdd(dword_140E36464, 0xFFFFFFFF);
        v4 = CurrentThread->SpecialApcDisable++ == -1;
        if ( !v4 )
        {
          return v2.LowPart;
        }
LABEL_7:
        v2.QuadPart = (LONGLONG)&CurrentThread->152;
        if ( *(_QWORD *)v2.QuadPart != v2.QuadPart )
        {
          LOBYTE(v2.LowPart) = KiCheckForKernelApcDelivery();
        }
      }
    }
  }
  return v2.LowPart;
}
