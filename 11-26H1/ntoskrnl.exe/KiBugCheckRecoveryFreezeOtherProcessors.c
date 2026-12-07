/*
 * XREFs of KiBugCheckRecoveryFreezeOtherProcessors
 * Callers:
 *     KiBugCheckRecoveryPrepareForCrashDump
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeEnumerateNextProcessor
 *     KeFrozenProcessorCount
 *     KeRemoveProcessorAffinityEx
 *     KeRemoveQueueDpcEx
 *     KeStallExecutionProcessor
 *     KiInsertQueueDpc
 *     KiSendFreeze
 *     KiSetDebuggerOwner
 *     memset_0
 */

__int64 __fastcall KiBugCheckRecoveryFreezeOtherProcessors(unsigned int a1)
{
  unsigned int v1; // esi
  unsigned int v2; // edx
  struct _KPRCB *CurrentPrcb; // rbx
  char v4; // r14
  signed int v5; // edi
  unsigned int i; // ebx
  unsigned int j; // ebx
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-CCh]
  struct _KAFFINITY_EX *v11; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-C0h]
  __int16 v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+4Ah] [rbp-B6h]
  __int16 v15; // [rsp+4Eh] [rbp-B2h]
  struct _KAFFINITY_EX v16; // [rsp+50h] [rbp-B0h] BYREF

  v1 = a1;
  v10 = a1;
  v14 = 0;
  v15 = 0;
  memset_0(&v16, 0, sizeof(v16));
  v2 = KeNumberProcessors_0;
  v9 = 0;
  if ( (_DWORD)KeNumberProcessors_0 != 1 && !KiHypervisorInitiatedCrashDump )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v4 = v1 == 0;
    KiSetDebuggerOwner((__int64)CurrentPrcb);
    *(_QWORD *)&v16.Count = 2097153LL;
    memset_0(&v16.8, 0, sizeof(v16.8));
    RtlpCopyAffinityEx(&v16, v16.Size, &KeActiveProcessors);
    KeRemoveProcessorAffinityEx(&v16.Count, CurrentPrcb->Number);
    KiFreezeInDpc = 1;
    v13 = 0;
    KiFreezeInDpcCount = 0;
    v5 = 0;
    v12 = v16.Bitmap[0];
    v11 = &v16;
    if ( !(unsigned int)KeEnumerateNextProcessor(&v9, (unsigned __int16 **)&v11) )
    {
      do
      {
        KiInsertQueueDpc(KiProcessorBlock[v9] + 40848, 0LL, 0LL, 0LL, 0);
        ++v5;
      }
      while ( !(unsigned int)KeEnumerateNextProcessor(&v9, (unsigned __int16 **)&v11) );
      v1 = v10;
    }
    for ( i = 0; i < 0xF4240; i += 50 )
    {
      if ( KiFreezeInDpcCount >= v5 )
      {
        break;
      }
      KeStallExecutionProcessor(0x32u);
    }
    if ( KiFreezeInDpcCount < v5 )
    {
      v13 = 0;
      v12 = v16.Bitmap[0];
      v11 = &v16;
      while ( !(unsigned int)KeEnumerateNextProcessor(&v9, (unsigned __int16 **)&v11) )
      {
        KeRemoveQueueDpcEx((PRKDPC)(KiProcessorBlock[v9] + 40848), 0);
      }
    }
    KiSendFreeze(&v16, v4);
    if ( v1 )
    {
      for ( j = 0; j < v1; j += 50 )
      {
        if ( (unsigned int)KeFrozenProcessorCount() >= v5 )
        {
          break;
        }
        KeStallExecutionProcessor(0x32u);
      }
    }
    KiFreezeInDpc = 0;
    return (unsigned int)KeNumberProcessors_0 - (unsigned int)KeFrozenProcessorCount();
  }
  return v2;
}
