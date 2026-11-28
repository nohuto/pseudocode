/*
 * XREFs of IpEnumerateAllInterfaces @ 0x1400B6660
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFillInterfaceData @ 0x1400B6D20 (IppFillInterfaceData.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1400B74B0 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14014FA88 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IpEnumerateAllInterfaces(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  __int64 v4; // rsi
  int ThreadObjectCompartmentId; // r14d
  KIRQL v6; // r12
  __int64 *v7; // rdx
  __int64 *i; // rdi
  signed __int64 v9; // rax
  bool v10; // cc
  signed __int64 v11; // rax
  volatile signed __int64 *v12; // r13
  KIRQL v13; // r15
  unsigned int v14; // edi
  int **v15; // r12
  int *j; // r14
  KIRQL v17; // r15
  __int64 v18; // rcx
  unsigned int v19; // r14d
  char *v20; // rdi
  _DWORD *v21; // rsi
  char *v22; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // r14d
  unsigned int v29; // edi
  _QWORD **v30; // r12
  _QWORD *k; // r15
  __int64 result; // rax
  int v33; // r8d
  int v34; // edx
  int *v35; // r11
  int *v36; // r14
  int *v37; // r15
  __int64 v38; // r10
  int *v39; // r15
  _DWORD *v40; // r13
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  KIRQL v44; // [rsp+40h] [rbp-59h]
  KIRQL v45; // [rsp+40h] [rbp-59h]
  KIRQL v46; // [rsp+40h] [rbp-59h]
  unsigned int v47; // [rsp+44h] [rbp-55h]
  volatile signed __int64 *v48; // [rsp+48h] [rbp-51h]
  int v49; // [rsp+50h] [rbp-49h] BYREF
  int v50; // [rsp+54h] [rbp-45h] BYREF
  int v51; // [rsp+58h] [rbp-41h] BYREF
  __int64 v52; // [rsp+60h] [rbp-39h]
  __int64 v53; // [rsp+68h] [rbp-31h]
  __int64 v54; // [rsp+70h] [rbp-29h]
  __int64 v55; // [rsp+78h] [rbp-21h]
  _DWORD *v56; // [rsp+80h] [rbp-19h]
  __int64 v57; // [rsp+88h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v59[24]; // [rsp+A8h] [rbp+Fh] BYREF

  v56 = (_DWORD *)a1;
  memset(v59, 0, sizeof(v59));
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(a1);
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    v47 = *(_DWORD *)(a1 + 88);
    v3 = 0LL;
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v55 = *(_QWORD *)(a1 + 16);
    v53 = *(_QWORD *)(a1 + 40);
    v52 = *(_QWORD *)(a1 + 56);
    v54 = *(_QWORD *)(a1 + 72);
    memset(v59, 0, sizeof(v59));
    v57 = v4;
    NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), v59, &v59[4]);
    ThreadObjectCompartmentId = *(_DWORD *)&v59[4];
    if ( !*(_DWORD *)&v59[4] )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v6 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 19888));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 19880)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 19880), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 19888));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (__int64 *)(*(_QWORD *)(v4 + 19872)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(v4 + 19868) - 1)));
    for ( i = (__int64 *)*v7; ; i = (__int64 *)*i )
    {
      if ( i == v7 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
        KeLowerIrql(v6);
        goto LABEL_71;
      }
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        break;
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
      __fastfail(0xEu);
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
    KeLowerIrql(v6);
    if ( i != (__int64 *)48 )
    {
      *(_OWORD *)&v59[8] = *(_OWORD *)((char *)i - 44);
      v9 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v10 = v9 <= 1;
      v11 = v9 - 1;
      if ( v10 )
      {
        if ( v11 )
          __fastfail(0xEu);
        IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
      }
    }
LABEL_71:
    if ( *(_QWORD *)v59 >= 0xFFFFFFFFuLL )
    {
      v12 = 0LL;
      v48 = 0LL;
      v44 = KfRaiseIrql(2u);
      v13 = v44;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19880));
      v14 = 0;
      if ( *(_DWORD *)(v4 + 19868) )
      {
        do
        {
          v15 = (int **)(*(_QWORD *)(v4 + 19872) + 16LL * v14);
          for ( j = *v15; j != (int *)v15; j = *(int **)j )
          {
            v39 = j - 12;
            if ( *(j - 12) > 0
              && (unsigned __int8)IppIsCompartmentAccessibleByThread(j - 12, v59, 0LL)
              && (!v12 || *v39 < *(_DWORD *)v12) )
            {
              v12 = (volatile signed __int64 *)(j - 12);
              v48 = (volatile signed __int64 *)(j - 12);
              if ( *v39 == 1 )
                goto LABEL_21;
            }
          }
          ++v14;
        }
        while ( v14 < *(_DWORD *)(v4 + 19868) );
LABEL_21:
        if ( v12 && _InterlockedIncrement64(v12 + 4) <= 1 )
          __fastfail(0xEu);
        v13 = v44;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
      KeLowerIrql(v13);
      while ( v12 )
      {
        v45 = KfRaiseIrql(2u);
        v17 = v45;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v12 + 38);
        v19 = v47;
        if ( (unsigned int)v3 >= v47 )
        {
          v3 = (unsigned int)(*((_DWORD *)v12 + 46) + v3);
        }
        else
        {
          v20 = (char *)*((_QWORD *)v12 + 21);
          if ( v20 != (char *)(v12 + 21) )
          {
            v21 = v56;
            v22 = (char *)(v12 + 21);
            do
            {
              if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
                IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
              else
                IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v18);
              if ( IsEnabledDeviceUsageNoInline )
              {
                v33 = v21[12];
                v34 = v21[16];
                v18 = (unsigned int)v21[20];
                v51 = v33;
                v50 = v34;
                v49 = v18;
                if ( (unsigned int)v3 < v19 )
                {
                  v35 = &v49;
                  v36 = &v50;
                  v37 = &v51;
                  if ( !v54 )
                    v35 = 0LL;
                  if ( !v52 )
                    v36 = 0LL;
                  if ( !v53 )
                    v37 = 0LL;
                  if ( v54 )
                    v38 = v54 + (unsigned int)(v3 * v18);
                  else
                    v38 = 0LL;
                  if ( v52 )
                    v41 = v52 + (unsigned int)(v3 * v34);
                  else
                    v41 = 0LL;
                  if ( v53 )
                    v42 = v53 + (unsigned int)(v3 * v33);
                  else
                    v42 = 0LL;
                  if ( v55 )
                    v43 = v55 + 8 * v3;
                  else
                    v43 = 0LL;
                  IppFillInterfaceData(v20 - 176, v43, v42, v41, v38, v37, v36, v35);
                  v19 = v47;
                }
              }
              else if ( (unsigned int)v3 < v19 )
              {
                if ( v54 )
                  v24 = v54 + 32LL * (unsigned int)v3;
                else
                  v24 = 0LL;
                if ( v52 )
                  v25 = v52 + 88LL * (unsigned int)v3;
                else
                  v25 = 0LL;
                if ( v53 )
                  v26 = v53 + 240LL * (unsigned int)v3;
                else
                  v26 = 0LL;
                if ( v55 )
                  v27 = v55 + 8 * v3;
                else
                  v27 = 0LL;
                IppFillInterfaceData(v20 - 176, v27, v26, v25, v24, 0LL, 0LL, 0LL);
              }
              v20 = *(char **)v20;
              v3 = (unsigned int)(v3 + 1);
            }
            while ( v20 != v22 );
            v4 = v57;
            v12 = v48;
            v17 = v45;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v12 + 40);
        KeLowerIrql(v17);
        v28 = *(_DWORD *)v12;
        IppDereferenceCompartment((PVOID)v12);
        if ( *(_DWORD *)&v59[4] == v28 && *(_DWORD *)v59 != -1 )
          break;
        v12 = 0LL;
        v48 = 0LL;
        v46 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19880));
        if ( *(_DWORD *)(v4 + 19868) )
        {
          v29 = 0;
          do
          {
            v30 = (_QWORD **)(*(_QWORD *)(v4 + 19872) + 16LL * v29);
            for ( k = *v30; k != v30; k = (_QWORD *)*k )
            {
              v40 = k - 6;
              if ( *((_DWORD *)k - 12) > v28
                && (unsigned __int8)IppIsCompartmentAccessibleByThread(k - 6, v59, 0LL)
                && (!v48 || *v40 < *(_DWORD *)v48) )
              {
                v48 = k - 6;
                if ( *v40 == v28 + 1 )
                  goto LABEL_49;
              }
            }
            ++v29;
          }
          while ( v29 < *(_DWORD *)(v4 + 19868) );
LABEL_49:
          v12 = v48;
          if ( v48 && _InterlockedIncrement64(v48 + 4) <= 1 )
            __fastfail(0xEu);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
        KeLowerIrql(v46);
      }
    }
    v56[22] = v3;
    if ( v47 && v47 < (unsigned int)v3 )
      return 261LL;
    else
      return 0LL;
  }
  else
  {
    result = 3221225474LL;
    if ( v2 && v2 != 2 )
      return 3221225485LL;
  }
  return result;
}
