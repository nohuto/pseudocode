/*
 * XREFs of PopBatteryUpdateTestExempt
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IoCancelIrp
 *     KeWaitForSingleObject
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBatteryQueueWork
 *     PopBatteryTestExemptPolicyRegKeyAccess
 *     PopBatteryWaitTag
 *     PopCadNotifyBatteryPresence
 *     PopChangeCapability
 *     PopPowerAdapterReinitialize
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

__int64 __fastcall PopBatteryUpdateTestExempt(unsigned __int8 a1)
{
  int v1; // ebx
  __int64 v2; // rbx
  __int64 *v3; // r14
  __int64 *v4; // rcx
  __int64 **v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rbx
  char v8; // di
  __int64 *i; // rbx
  int v11; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-38h] BYREF
  int *v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h]

  v1 = a1;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopCB);
  if ( PopBatteryTestExemptPolicy != v1 )
  {
    PopBatteryTestExemptPolicy = v1;
    PopBatteryTestExemptPolicyRegKeyAccess(1);
    if ( PopBatteryTestExemptPolicy )
    {
      v2 = qword_140F11450;
      if ( (__int64 *)qword_140F11450 != &qword_140F11450 )
      {
        do
        {
          v3 = *(__int64 **)v2;
          if ( (*(_DWORD *)(v2 + 48) & 0x10) != 0 )
          {
            if ( (unsigned int)dword_140E075F8 > 5 )
            {
              v11 = *(_DWORD *)(v2 + 44);
              v14 = 4LL;
              v13 = &v11;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, word_140050862, 0LL, 0LL, 3, v12);
            }
          }
          else
          {
            IoCancelIrp(*(PIRP *)(v2 - 8));
            KeWaitForSingleObject((PVOID)(v2 + 16), Executive, 0, 0, 0LL);
            v4 = *(__int64 **)v2;
            if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 || (v5 = *(__int64 ***)(v2 + 8), *v5 != (__int64 *)v2) )
            {
              __fastfail(3u);
            }
            *v5 = v4;
            v4[1] = (__int64)v5;
            *(_QWORD *)v2 = 0LL;
            --dword_140F11434;
            byte_140F11438 = 1;
            if ( (unsigned int)dword_140E075F8 > 5 )
            {
              v11 = *(_DWORD *)(v2 + 44);
              v14 = 4LL;
              v13 = &v11;
              tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, &byte_1400509B7, 0LL, 0LL, 3, v12);
            }
            PopBatteryQueueWork(3u);
          }
          v2 = (__int64)v3;
        }
        while ( v3 != &qword_140F11450 );
      }
      v6 = qword_140F116D8;
      if ( qword_140F116D8 )
      {
        if ( *(_DWORD *)(qword_140F116D8 + 128) == 1 )
        {
          IoCancelIrp(*(PIRP *)(qword_140F116D8 + 56));
          KeWaitForSingleObject((PVOID)(v6 + 104), Executive, 0, 0, 0LL);
          qword_140F116D8 = 0LL;
          if ( (unsigned int)dword_140E075F8 > 5 )
          {
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, &dword_14005082C, 0LL, 0LL, 2, v12);
          }
        }
      }
      if ( (__int64 *)qword_140F11450 == &qword_140F11450 )
      {
        PopAcquirePolicyLock();
        PopChangeCapability(&byte_140F11F7E, 0);
        PopReleasePolicyLock();
      }
    }
    else
    {
      v7 = qword_140F11440;
      v8 = 0;
      while ( (__int64 *)v7 != &qword_140F11440 )
      {
        if ( (*(_DWORD *)(v7 + 112) & 0x10) == 0 && !*(_QWORD *)(v7 + 64) )
        {
          PopBatteryWaitTag(v7);
          v8 = 1;
          if ( (unsigned int)dword_140E075F8 > 5 )
          {
            v11 = *(_DWORD *)(v7 + 108);
            v14 = 4LL;
            v13 = &v11;
            tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, byte_140050900, 0LL, 0LL, 3, v12);
          }
        }
        v7 = *(_QWORD *)v7;
      }
      for ( i = (__int64 *)qword_140F116C8; i != &qword_140F116C8; i = (__int64 *)*i )
      {
        PopPowerAdapterReinitialize((__int64)i);
      }
      if ( v8 && (__int64 *)qword_140F11450 == &qword_140F11450 )
      {
        PopAcquirePolicyLock();
        PopChangeCapability(&byte_140F11F7E, 1);
        PopReleasePolicyLock();
        PopCadNotifyBatteryPresence();
      }
    }
    PopBatteryQueueWork(8u);
  }
  PopReleaseRwLock((signed __int64 *)&PopCB);
  return 0LL;
}
