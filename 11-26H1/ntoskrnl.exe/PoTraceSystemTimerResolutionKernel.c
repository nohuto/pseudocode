/*
 * XREFs of PoTraceSystemTimerResolutionKernel
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     ExSetTimerResolution
 *     KiResetClockInterval
 *     KiResetClockIntervalOneShot
 *     KiSetClockInterval
 *     KiSetClockIntervalOneShot
 *     KiSetClockIntervalToMinimumRequested
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

char __fastcall PoTraceSystemTimerResolutionKernel(int a1, int a2, char a3)
{
  const EVENT_DESCRIPTOR *v3; // rax
  const EVENT_DESCRIPTOR *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  int *v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h]
  int v14; // [rsp+80h] [rbp+8h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF

  v15 = a2;
  v14 = a1;
  v3 = &POP_ETW_EVENT_KERNEL_STRS;
  v4 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_KERNEL_STRS_INTERNAL;
  if ( !a3 )
  {
    v4 = &POP_ETW_EVENT_KERNEL_STRS;
  }
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    v5 = *(_QWORD *)(PopDiagHandle + 32);
    LOBYTE(v3) = 4;
    v6 = 0x4000000000000004LL;
    if ( !a3 )
    {
      v6 = 0x4000000000004004LL;
    }
    if ( *(_DWORD *)(v5 + 96) )
    {
      LOBYTE(v3) = *(_BYTE *)(v5 + 100) - 1;
      if ( (unsigned __int8)v3 > 2u )
      {
        LODWORD(v3) = *(_DWORD *)(v5 + 104);
        if ( (v6 & *(_QWORD *)(v5 + 112)) != 0 )
        {
          v7 = *(_QWORD *)(v5 + 120);
          LOBYTE(v3) = v6 & v7;
          if ( (v6 & v7) == v7 )
          {
            goto LABEL_18;
          }
        }
      }
    }
    if ( *(_WORD *)(PopDiagHandle + 102) )
    {
      v8 = *(_QWORD *)(PopDiagHandle + 40);
      if ( *(_DWORD *)(v8 + 96) )
      {
        LOBYTE(v3) = *(_BYTE *)(v8 + 100) - 1;
        if ( (unsigned __int8)v3 > 2u )
        {
          LODWORD(v3) = *(_DWORD *)(v8 + 104);
          if ( (v6 & *(_QWORD *)(v8 + 112)) != 0 )
          {
            v9 = *(_QWORD *)(v8 + 120);
            LOBYTE(v3) = v6 & v9;
            if ( (v6 & v9) == v9 )
            {
LABEL_18:
              *(_QWORD *)&UserData.Size = 4LL;
              v13 = 4LL;
              UserData.Ptr = (ULONGLONG)&v14;
              v12 = &v15;
              LOBYTE(v3) = EtwWriteEx(PopDiagHandle, v4, 0LL, 0, 0LL, 0LL, 2u, &UserData);
            }
          }
        }
      }
    }
  }
  return (char)v3;
}
