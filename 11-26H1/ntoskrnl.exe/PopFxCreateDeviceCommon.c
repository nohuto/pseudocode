/*
 * XREFs of PopFxCreateDeviceCommon
 * Callers:
 *     PopFxAcpiRegisterDevice
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopFxDuplicateUniqueId
 */

__int64 __fastcall PopFxCreateDeviceCommon(const void **a1, __int64 a2, __int64 a3, int a4, char **a5)
{
  int v6; // ebx
  char *Pool2; // rax
  char *v8; // rdx
  _QWORD *v10; // rax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  v6 = PopFxDuplicateUniqueId(a1, (__int64)&v11);
  if ( v6 < 0 )
  {
LABEL_4:
    if ( *((_QWORD *)&v11 + 1) )
    {
      ExFreePoolWithTag(*((PVOID *)&v11 + 1), 'MXFP');
    }
    return (unsigned int)v6;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x528uLL, 'MXFP');
  v8 = Pool2;
  if ( !Pool2 )
  {
    v6 = -1073741670;
    goto LABEL_4;
  }
  *(_OWORD *)(Pool2 + 216) = v11;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  v10 = Pool2 + 200;
  *((_QWORD *)v8 + 26) = v10;
  *v10 = v10;
  *((_WORD *)v8 + 304) = 0;
  v8[610] = 6;
  *((_DWORD *)v8 + 153) = 1;
  *((_QWORD *)v8 + 78) = v8 + 616;
  *((_QWORD *)v8 + 77) = v8 + 616;
  *((_QWORD *)v8 + 50) = 0LL;
  *((_QWORD *)v8 + 51) = 0LL;
  v8[408] = 9;
  *((_QWORD *)v8 + 53) = v8 + 416;
  *((_QWORD *)v8 + 52) = v8 + 416;
  *((_QWORD *)v8 + 54) = 0LL;
  *((_DWORD *)v8 + 117) = 0;
  *((_WORD *)v8 + 232) = 0;
  v8[467] = 0;
  *((_QWORD *)v8 + 62) = PopFxIdleTimeoutDpcRoutine;
  *((_DWORD *)v8 + 118) = 275;
  *((_QWORD *)v8 + 63) = v8;
  *((_QWORD *)v8 + 66) = 0LL;
  *((_QWORD *)v8 + 61) = 0LL;
  *((_QWORD *)v8 + 45) = PopFxDeviceWork;
  *((_QWORD *)v8 + 46) = v8;
  *((_QWORD *)v8 + 43) = 0LL;
  *((_QWORD *)v8 + 158) = PopFxHandleReportDevicePoweredOn;
  *((_QWORD *)v8 + 159) = v8;
  *((_QWORD *)v8 + 156) = 0LL;
  *((_QWORD *)v8 + 149) = 0LL;
  *((_QWORD *)v8 + 122) = PopFxDirectedPowerTransitionWorker;
  *((_QWORD *)v8 + 123) = v8;
  *((_QWORD *)v8 + 120) = 0LL;
  *((_QWORD *)v8 + 129) = 0LL;
  v8[1032] = 8;
  *((_QWORD *)v8 + 131) = v8 + 1040;
  *((_QWORD *)v8 + 130) = v8 + 1040;
  *((_QWORD *)v8 + 132) = 0LL;
  *((_DWORD *)v8 + 273) = 0;
  *((_WORD *)v8 + 544) = 0;
  v8[1091] = 0;
  *((_QWORD *)v8 + 140) = PopFxDirectedWorkOrderWatchdog;
  *((_QWORD *)v8 + 141) = v8 + 1016;
  *((_DWORD *)v8 + 274) = 275;
  *((_QWORD *)v8 + 144) = 0LL;
  *((_QWORD *)v8 + 139) = 0LL;
  *((_QWORD *)v8 + 126) = v8 + 1016;
  *((_QWORD *)v8 + 145) = v8 + 960;
  if ( v8 != (char *)-312LL )
  {
    v8[312] = 0;
    *((_DWORD *)v8 + 79) = 1;
    *((_WORD *)v8 + 160) = 1;
    v8[322] = 6;
    *((_DWORD *)v8 + 81) = 0;
    *((_QWORD *)v8 + 42) = v8 + 328;
    *((_QWORD *)v8 + 41) = v8 + 328;
  }
  *((_DWORD *)v8 + 58) = ((a4 & 4) != 0) + 1;
  *((_DWORD *)v8 + 216) = a4;
  *a5 = v8;
  return (unsigned int)v6;
}
