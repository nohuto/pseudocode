/*
 * XREFs of PopRecalculateCBTriggerLevels
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     PopAcquirePolicyLock
 *     PopBatteryCheckTrigger
 *     PopDiagTraceBatteryTriggerFlags
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopRecalculateCBTriggerLevels(unsigned int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rax
  unsigned int v3; // ecx
  _BYTE *v4; // r10
  __int64 v5; // r9
  __int64 v6; // r8
  ULONG v7; // edx
  int v8; // eax
  char *v9; // rdx
  __int64 v10; // rdi
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = a1;
  PopAcquirePolicyLock();
  v1 = 0;
  v2 = 0LL;
  v12 = 0;
  v3 = 0;
  do
  {
    v4 = PopPolicy;
    v5 = 3 * v2;
    v6 = 32LL * v3;
    v7 = *((_DWORD *)PopPolicy + 6 * v2 + 25);
    if ( v7 != *(ULONG *)((char *)&PopCB + v6 + 384)
      || *((_BYTE *)PopPolicy + 24 * v2 + 96) != ((*(ULONG *)((char *)&PopCB + v6 + 364) & 0x80u) != 0) )
    {
      *(ULONG *)((char *)&PopCB + v6 + 384) = v7;
      v8 = *(ULONG *)((char *)&PopCB + v6 + 364);
      v9 = (char *)&PopCB + v6 + 360;
      if ( v4[8 * v5 + 96] )
      {
        *(ULONG *)((char *)&PopCB + v6 + 364) = v8 | 0x80;
        PopDiagTraceBatteryTriggerFlags(&v12, (__int64)v9);
        v1 = v12;
        v10 = 32LL * v12;
        if ( !PopBatteryCheckTrigger((__int64)&PopCB + v10 + 360) )
        {
          goto LABEL_9;
        }
        *(ULONG *)((char *)&PopCB + v10 + 364) |= 2u;
        v9 = (char *)&PopCB + v10 + 360;
      }
      else
      {
        *(ULONG *)((char *)&PopCB + v6 + 364) = v8 & 0xFFFFFF7F;
      }
      PopDiagTraceBatteryTriggerFlags(&v12, (__int64)v9);
      v1 = v12;
    }
LABEL_9:
    v12 = ++v1;
    v3 = v1;
    v2 = v1;
  }
  while ( v1 < 4 );
  return PopReleasePolicyLock();
}
