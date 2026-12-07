/*
 * XREFs of FsRtlpCancelWaitingIrp
 * Callers:
 *     FsRtlpWaitingIrpCancelRoutine
 *     FsRtlpWaitOnIrp
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     Feature_3139415354__private_IsEnabledDeviceUsageNoInline
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     KeReleaseGuardedMutex
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall FsRtlpCancelWaitingIrp(__int64 a1, char a2)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  __int64 *i; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+40h] [rbp-118h] BYREF
  int v12; // [rsp+44h] [rbp-114h] BYREF
  int v13; // [rsp+48h] [rbp-110h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-108h]
  __int64 *v15; // [rsp+58h] [rbp-100h] BYREF
  __int64 *v16; // [rsp+60h] [rbp-F8h] BYREF
  __int64 *v17; // [rsp+68h] [rbp-F0h]
  __int64 v18; // [rsp+70h] [rbp-E8h]
  __int64 v19; // [rsp+78h] [rbp-E0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+90h] [rbp-C8h] BYREF
  __int64 **v21; // [rsp+B0h] [rbp-A8h]
  __int64 v22; // [rsp+B8h] [rbp-A0h]
  int *v23; // [rsp+C0h] [rbp-98h]
  __int64 v24; // [rsp+C8h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v25[2]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 **v26; // [rsp+F0h] [rbp-68h]
  __int64 v27; // [rsp+F8h] [rbp-60h]
  int *v28; // [rsp+100h] [rbp-58h]
  __int64 v29; // [rsp+108h] [rbp-50h]
  __int64 *v30; // [rsp+110h] [rbp-48h]
  __int64 v31; // [rsp+118h] [rbp-40h]
  char *v32; // [rsp+120h] [rbp-38h]
  __int64 v33; // [rsp+128h] [rbp-30h]

  IsEnabledDeviceUsageNoInline = Feature_3139415354__private_IsEnabledDeviceUsageNoInline();
  v5 = *(__int64 **)(a1 + 56);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v6 = *(_QWORD *)(a1 + 56);
    v5 = (__int64 *)*v5;
  }
  else
  {
    v6 = 0LL;
  }
  v14 = v5;
  v18 = v6;
  _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL);
  if ( (unsigned int)Feature_3139415354__private_IsEnabledDeviceUsageNoInline() && !a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  }
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a1 + 69));
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v16 = v5;
    v26 = &v16;
    v27 = 8LL;
    v13 = *((_DWORD *)v5 + 36);
    v28 = &v13;
    v29 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06B20, (unsigned __int8 *)byte_140047145, 0LL, 0LL, 4u, v25);
  }
  if ( !a2 )
  {
    ExAcquireFastMutex((PKGUARDED_MUTEX)v5[19]);
  }
  for ( i = (__int64 *)v5[11]; ; i = (__int64 *)*i )
  {
    v17 = i;
    if ( i == v5 + 11 )
    {
      break;
    }
    v8 = i[2];
    if ( v8 )
    {
      v9 = i;
      if ( (unsigned int)dword_140E06B20 > 5 )
      {
        v16 = v5;
        v26 = &v16;
        v27 = 8LL;
        v13 = *((_DWORD *)v5 + 36);
        v28 = &v13;
        v29 = 4LL;
        v19 = v8;
        v30 = &v19;
        v31 = 8LL;
        v11 = *(_BYTE *)(v8 + 68);
        v32 = &v11;
        v33 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06B20,
          (unsigned __int8 *)byte_1400470DD,
          0LL,
          0LL,
          6u,
          v25);
        v9 = i;
      }
      if ( *(_BYTE *)(i[2] + 68) )
      {
        i = (__int64 *)i[1];
        v17 = i;
        FsRtlpRemoveAndCompleteWaitingIrp(v9);
      }
    }
  }
  if ( !a2 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)v5[19]);
  }
  if ( (unsigned int)dword_140E06B20 > 5 )
  {
    v15 = v5;
    v21 = &v15;
    v22 = 8LL;
    v12 = *((_DWORD *)v5 + 36);
    v23 = &v12;
    v24 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06B20,
      (unsigned __int8 *)&qword_140047098,
      0LL,
      0LL,
      4u,
      &v20);
  }
  result = Feature_3139415354__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result && !a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 8));
  }
  return result;
}
