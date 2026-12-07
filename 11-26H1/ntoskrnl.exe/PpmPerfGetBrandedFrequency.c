/*
 * XREFs of PpmPerfGetBrandedFrequency
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     PpmAcquireLock
 *     PpmPerfAccumulateBrandedFrequency
 *     PpmReleaseLock
 */

__int64 __fastcall PpmPerfGetBrandedFrequency(PPROCESSOR_NUMBER ProcNumber, _DWORD *a2)
{
  unsigned int v4; // ebx
  ULONG ProcessorIndexFromNumber; // eax
  unsigned __int16 *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+32h] [rbp-16h]
  __int16 v10; // [rsp+36h] [rbp-12h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  v10 = 0;
  v11 = 0;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  a2[1] = 0;
  if ( !ProcNumber )
  {
    v8 = 0;
    v7[1] = (unsigned __int16 *)PpmCheckRegistered.Bitmap[0];
    v7[0] = (unsigned __int16 *)&PpmCheckRegistered;
    while ( !(unsigned int)KeEnumerateNextProcessor(&v11, v7) )
    {
      PpmPerfAccumulateBrandedFrequency(v11, a2);
    }
    goto LABEL_9;
  }
  if ( !ProcNumber->Reserved )
  {
    ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
    if ( ProcessorIndexFromNumber != -1 )
    {
      PpmPerfAccumulateBrandedFrequency(ProcessorIndexFromNumber, a2);
LABEL_9:
      v4 = 0;
      goto LABEL_10;
    }
  }
  v4 = -1073741811;
LABEL_10:
  PpmReleaseLock(&PpmPerfPolicyLock);
  return v4;
}
