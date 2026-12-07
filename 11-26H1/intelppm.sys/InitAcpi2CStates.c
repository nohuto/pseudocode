/*
 * XREFs of InitAcpi2CStates
 * Callers:
 *     AcpiCStateNotifyWorker
 *     InitAcpiCStates
 * Callees:
 *     AcpiEval_CST
 *     ValidateAcpiCStates
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall InitAcpi2CStates(__int64 a1, unsigned int **a2)
{
  int v4; // ebx
  unsigned int *v5; // rdi
  unsigned int *v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = AcpiEval_CST(a1, &v7);
  if ( v4 < 0 )
  {
    if ( v4 == -1073741772 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          (ULONG)2,
          0xAu,
          (LPGUID)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xBu,
        (LPGUID)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids,
        v4);
    }
  }
  else
  {
    v5 = v7;
    v4 = ValidateAcpiCStates(v7, *(const wchar_t **)(a1 + 64));
    if ( v4 < 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1112), 8u);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)3,
          0xCu,
          (LPGUID)&WPP_e5b2ff9ee5c1391ad3ffc5ec6d33a050_Traceguids,
          v4);
      }
    }
    else
    {
      *a2 = v5;
      v5 = 0LL;
      v4 = 0;
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, (ULONG)0);
    }
  }
  return (unsigned int)v4;
}
