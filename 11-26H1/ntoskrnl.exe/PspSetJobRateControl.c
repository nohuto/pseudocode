/*
 * XREFs of PspSetJobRateControl
 * Callers:
 *     PspSetNetRateControl
 * Callees:
 *     PspAllocateRateControl
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspFreeRateControl
 *     PspModifyAncestorBits
 *     PspRemoveRateControl
 */

__int64 __fastcall PspSetJobRateControl(_QWORD *Object, __int64 a2, char a3)
{
  int v3; // r15d
  int v4; // eax
  int v5; // r15d
  PVOID *v7; // r14
  unsigned int v8; // edi
  PVOID *RateControl; // rax
  __int64 v10; // r8
  __int64 v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+50h] [rbp-10h]

  v3 = *((_DWORD *)Object + 388);
  v14 = 0LL;
  v4 = v3 & 0x4000000;
  v5 = v3 & 0x2000000;
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  if ( (a3 & 1) == 0 )
  {
    if ( v4 )
    {
      v8 = 0;
      PspRemoveRateControl((__int64)Object);
      return v8;
    }
    v8 = -1073741811;
    goto LABEL_13;
  }
  v7 = 0LL;
  if ( !v4 )
  {
    if ( v5 )
    {
      v8 = -1073741637;
      goto LABEL_13;
    }
    RateControl = (PVOID *)PspAllocateRateControl(0);
    v7 = RateControl;
    if ( !RateControl )
    {
      v8 = -1073741801;
      goto LABEL_13;
    }
    Object[193] = RateControl;
    _InterlockedOr((volatile signed __int32 *)Object + 388, 0x4000000u);
    PspModifyAncestorBits((__int64)Object, 0x2000000u, 1);
  }
  v12[0] = 0LL;
  v12[1] = 0LL;
  *(_QWORD *)&v13 = 0LL;
  *((_QWORD *)&v13 + 1) = Object;
  LODWORD(v14) = 0;
  BYTE4(v14) = 1;
  v8 = PspEnumJobsAndProcessesInJobHierarchy(
         Object,
         (__int64)PspSetRateControlJobPreCallback,
         0LL,
         (__int64)PspSetRateControlProcessCallback,
         (__int64)v12,
         5);
  if ( (v8 & 0x80000000) == 0 )
  {
    return v8;
  }
  if ( v7 )
  {
    PspFreeRateControl(v7, 0);
  }
LABEL_13:
  Object[193] = 0LL;
  _InterlockedAnd((volatile signed __int32 *)Object + 388, 0xFBFFFFFF);
  if ( !v5 )
  {
    PspModifyAncestorBits((__int64)Object, 0x2000000u, 0);
    BYTE4(v14) = v10;
    v12[0] = v10;
    v12[1] = v10;
    v13 = 0LL;
    LODWORD(v14) = v10;
    PspEnumJobsAndProcessesInJobHierarchy(
      Object,
      (__int64)PspSetRateControlJobPreCallback,
      v10,
      (__int64)PspSetRateControlProcessCallback,
      (__int64)v12,
      5);
  }
  return v8;
}
