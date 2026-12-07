/*
 * XREFs of PfSnCaptureParamBlockString
 * Callers:
 *     PfSnScanCommandLine
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall PfSnCaptureParamBlockString(__int64 a1, unsigned int *a2, _OWORD *a3)
{
  __int64 ULong64FromUser; // rsi
  unsigned int v7; // ebx
  PVOID Pool2; // rax
  PVOID P[2]; // [rsp+28h] [rbp-60h]
  int ULongFromUser; // [rsp+40h] [rbp-48h]
  volatile void *Source_8; // [rsp+58h] [rbp-30h]

  HIDWORD(P[0]) = 0;
  ULongFromUser = RtlReadULongFromUser(a2);
  ULong64FromUser = RtlReadULong64FromUser((__int64)(a2 + 2));
  Source_8 = (volatile void *)ULong64FromUser;
  if ( ULong64FromUser && (_WORD)ULongFromUser )
  {
    if ( (unsigned __int16)ULongFromUser > HIWORD(ULongFromUser) )
    {
      v7 = -1073741789;
      Pool2 = 0LL;
    }
    else
    {
      if ( (RtlReadULongFromUser((unsigned int *)(a1 + 8)) & 1) == 0 )
      {
        Source_8 = (volatile void *)(ULong64FromUser + a1);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, HIWORD(ULongFromUser), 'LCcC');
      P[1] = Pool2;
      if ( Pool2 )
      {
        LODWORD(P[0]) = ULongFromUser;
        if ( ((unsigned __int8)Source_8 & 1) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        RtlCopyFromUser(Pool2, Source_8, (unsigned __int16)ULongFromUser);
        *a3 = *(_OWORD *)P;
        Pool2 = 0LL;
        v7 = 0;
      }
      else
      {
        v7 = -1073741801;
      }
    }
  }
  else
  {
    v7 = -1073741275;
    Pool2 = 0LL;
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v7;
}
