/*
 * XREFs of InitAcpiIdleDomain
 * Callers:
 *     AcpiCStateNotifyWorker
 *     InitAcpiProcessorDomains
 * Callees:
 *     AcpiEval_CSD
 *     Display_CSD
 *     ValidateAcpiIdleDomain
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpiIdleDomain(__int64 a1, unsigned int **a2, unsigned int *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int *v9; // rdx
  unsigned int *v10; // rdi
  int v11; // eax
  unsigned int *v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  v6 = AcpiEval_CSD(a1, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = a3;
    v10 = v12;
    v11 = ValidateAcpiIdleDomain(v12, v9, *(const wchar_t **)(a1 + 64));
    v7 = v11;
    if ( v11 < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 0x10u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xCu,
          (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
          v11);
      }
    }
    else
    {
      v7 = 0;
      Display_CSD(v10);
      *a2 = v10;
      v10 = 0LL;
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, (ULONG)0);
    }
  }
  else if ( v6 == -1073741772 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        (ULONG)2,
        0xAu,
        (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      3u,
      (ULONG)3,
      0xBu,
      (LPGUID)&WPP_0e67bc721295375f142d35ba7261a35b_Traceguids,
      v6);
  }
  return v7;
}
