/*
 * XREFs of PepNotifyReportCStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     InitPepIdleStates
 * Callees:
 *     PepTranslateCstState
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall PepNotifyReportCStates(__int64 a1)
{
  unsigned int *v2; // rax
  unsigned int v3; // edx
  char v4; // di
  __int64 v5; // rax
  PVOID Pool2; // rax
  __int64 v7; // rdx
  _DWORD *v8; // r8
  __int64 v9; // r10
  __int64 v10; // rdx
  int v11; // r10d
  void *v12; // rdi
  int v13; // ebx
  __int64 v15; // rdx
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+50h] [rbp-10h]

  DWORD2(v16) = 0;
  *(_QWORD *)&v16 = 0LL;
  v2 = *(unsigned int **)(a1 + 528);
  v3 = *v2;
  v4 = *((_BYTE *)v2 + 16);
  v16 = 0LL;
  v5 = v3 + 1;
  if ( v4 == 1 )
  {
    v5 = v3;
  }
  LODWORD(v16) = v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v5, (ULONG)1919119952);
  v7 = (__int64)Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)&v16 + 1) = Pool2;
    if ( v4 != 1 )
    {
      v18 = 0;
      v17 = 0LL;
      LOBYTE(v17) = 127;
      BYTE12(v17) = 1;
      HIWORD(v17) = 0;
      PepTranslateCstState((char *)&v17, (__int64)Pool2);
      v7 = v15 + 24;
    }
    v8 = *(_DWORD **)(a1 + 528);
    if ( *v8 )
    {
      v9 = 0LL;
      do
      {
        PepTranslateCstState((char *)&v8[4 * v9 + 1 + (unsigned int)v9], v7);
        v8 = *(_DWORD **)(a1 + 528);
        v7 = v10 + 24;
        v9 = (unsigned int)(v11 + 1);
      }
      while ( (unsigned int)v9 < *v8 );
    }
    v12 = (void *)*((_QWORD *)&v16 + 1);
    v13 = PoFxProcessorNotification(*(_QWORD *)(a1 + 1120), 15LL, (__int64)&v16);
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0x1Au,
          (LPGUID)&WPP_26d143b2c37434b937c9d64095e12d77_Traceguids,
          v13,
          (_QWORD)v16);
      }
      v13 = 0;
    }
    ExFreePoolWithTag(v12, (ULONG)1919119952);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v13;
}
