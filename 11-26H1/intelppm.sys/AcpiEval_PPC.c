/*
 * XREFs of AcpiEval_PPC
 * Callers:
 *     AcpiPStateNotifyWorker
 *     ProcLibDeviceStart
 *     ProcLibOnD0StateChangeWorker
 * Callees:
 *     AcpiEvaluateMethod
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall AcpiEval_PPC(__int64 a1, unsigned int *a2)
{
  int v4; // eax
  PVOID v5; // rdi
  int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // eax
  USHORT v10; // r9
  int v11; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0;
  P = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1108), 0x100u);
  v4 = AcpiEvaluateMethod(a1, 1129336927, 0LL, &P, &v11);
  v5 = P;
  v6 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_8;
  }
  if ( !v11 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_15;
    }
    v10 = 33;
    goto LABEL_18;
  }
  if ( *((_DWORD *)P + 2) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)1,
        0x22u,
        (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids,
        *((_DWORD *)P + 2));
    }
    goto LABEL_15;
  }
  if ( *((_WORD *)P + 6) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_15:
      v6 = -1073741275;
      goto LABEL_8;
    }
    v10 = 35;
LABEL_18:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)1,
      v10,
      (LPGUID)&WPP_a8b2628088973ca8da19837cd07ca168_Traceguids);
    goto LABEL_15;
  }
  v6 = 0;
  v7 = **(_DWORD **)(((*(_DWORD *)(a1 + 280) & 0x40000000) != 0LL ? 8 : 0) + a1 + 448);
  v8 = v7 - 1;
  if ( *((_DWORD *)P + 4) < v7 )
  {
    v8 = *((_DWORD *)P + 4);
  }
  *a2 = v8;
LABEL_8:
  if ( v5 )
  {
    ExFreePoolWithTag(v5, (ULONG)0);
  }
  if ( v6 < 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x100u);
  }
  return (unsigned int)v6;
}
