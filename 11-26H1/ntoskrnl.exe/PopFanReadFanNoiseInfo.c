/*
 * XREFs of PopFanReadFanNoiseInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memmove
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopFanUpdateStatistics
 *     PopReleaseRwLock
 */

__int64 __fastcall PopFanReadFanNoiseInfo(int a1, __int64 a2, int a3)
{
  int v4; // edi
  __int64 i; // rbx
  int v9; // [rsp+30h] [rbp-88h] BYREF
  int v10; // [rsp+34h] [rbp-84h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-78h] BYREF
  int *v12; // [rsp+60h] [rbp-58h]
  __int64 v13; // [rsp+68h] [rbp-50h]
  int *v14; // [rsp+70h] [rbp-48h]
  __int64 v15; // [rsp+78h] [rbp-40h]

  v4 = 0;
  PfLockSharedAcquire((struct _KTHREAD *)&PopPolicyDeviceLock);
  for ( i = PopFans; (__int64 *)i != &PopFans; i = *(_QWORD *)i )
  {
    PopAcquireRwLockExclusive((struct _KTHREAD *)(i + 400));
    if ( *(_BYTE *)(i + 88) )
    {
      if ( !v4 )
      {
        if ( a1 == 84 )
        {
          if ( a3 != 160 )
          {
            return 3221225485LL;
          }
          *(_DWORD *)a2 = *(_DWORD *)(i + 128) + 2;
          PopFanUpdateStatistics(i);
          memmove((void *)(a2 + 8), (const void *)(i + 216), 8LL * (unsigned int)(*(_DWORD *)(i + 128) + 2));
        }
        else
        {
          if ( a1 != 85 )
          {
            return 3221225659LL;
          }
          if ( a3 != 88 )
          {
            return 3221225485LL;
          }
          *(_DWORD *)a2 = *(_DWORD *)(i + 128);
          *(_OWORD *)(a2 + 4) = *(_OWORD *)(i + 132);
          *(_OWORD *)(a2 + 20) = *(_OWORD *)(i + 148);
          *(_OWORD *)(a2 + 36) = *(_OWORD *)(i + 164);
          *(_OWORD *)(a2 + 52) = *(_OWORD *)(i + 180);
          *(_DWORD *)(a2 + 68) = *(_DWORD *)(i + 196);
          *(_OWORD *)(a2 + 72) = *(_OWORD *)(i + 112);
        }
      }
      ++v4;
    }
    PopReleaseRwLock((signed __int64 *)(i + 400));
  }
  PopReleaseRwLock((signed __int64 *)&PopPolicyDeviceLock);
  if ( v4 == 1 )
  {
    return 0LL;
  }
  if ( (unsigned int)dword_140E075F8 > 2 )
  {
    v9 = a1;
    v13 = 4LL;
    v12 = &v9;
    v15 = 4LL;
    v14 = &v10;
    v10 = v4;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, &byte_14005109F, 0LL, 0LL, 4, v11);
  }
  return 3221225473LL;
}
