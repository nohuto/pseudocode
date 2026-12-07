/*
 * XREFs of IpEnumerateAllInterfaces
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceCompartment
 *     IppFillInterfaceData
 *     IppIsCompartmentAccessibleByThread
 *     RtlAcquireReadLockAtDpcLevel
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
  __int64 v14; // r9
  unsigned int v15; // edi
  int **v16; // r12
  int *j; // r14
  KIRQL v18; // r15
  unsigned int v19; // r14d
  char *v20; // rdi
  _DWORD *v21; // rsi
  char *v22; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  bool *v24; // rax
  _DWORD *v25; // r9
  bool *v26; // r8
  _QWORD *v27; // rdx
  int v28; // r14d
  __int64 v29; // r9
  unsigned int v30; // edi
  _QWORD **v31; // r12
  _QWORD *k; // r15
  __int64 result; // rax
  int v34; // r8d
  int v35; // edx
  int v36; // ecx
  int *v37; // r11
  int *v38; // r14
  int *v39; // r15
  bool *v40; // r10
  int *v41; // r15
  _DWORD *v42; // r13
  _DWORD *v43; // r9
  bool *v44; // r8
  _QWORD *v45; // rdx
  KIRQL v46; // [rsp+40h] [rbp-59h]
  KIRQL v47; // [rsp+40h] [rbp-59h]
  KIRQL v48; // [rsp+40h] [rbp-59h]
  unsigned int v49; // [rsp+44h] [rbp-55h]
  volatile signed __int64 *v50; // [rsp+48h] [rbp-51h]
  int v51; // [rsp+50h] [rbp-49h] BYREF
  int v52; // [rsp+54h] [rbp-45h] BYREF
  int v53; // [rsp+58h] [rbp-41h] BYREF
  __int64 v54; // [rsp+60h] [rbp-39h]
  __int64 v55; // [rsp+68h] [rbp-31h]
  __int64 v56; // [rsp+70h] [rbp-29h]
  __int64 v57; // [rsp+78h] [rbp-21h]
  _DWORD *v58; // [rsp+80h] [rbp-19h]
  __int64 v59; // [rsp+88h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v61[24]; // [rsp+A8h] [rbp+Fh] BYREF

  v58 = (_DWORD *)a1;
  memset(v61, 0, sizeof(v61));
  if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) == 0 )
  {
    Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
  }
  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    v49 = *(_DWORD *)(a1 + 88);
    v3 = 0LL;
    v4 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v57 = *(_QWORD *)(a1 + 16);
    v55 = *(_QWORD *)(a1 + 40);
    v54 = *(_QWORD *)(a1 + 56);
    v56 = *(_QWORD *)(a1 + 72);
    memset(v61, 0, sizeof(v61));
    v59 = v4;
    NdisGetThreadObjectCompartmentScope((__int64)KeGetCurrentThread(), (__int64)v61, (__int64)&v61[4]);
    ThreadObjectCompartmentId = *(_DWORD *)&v61[4];
    if ( !*(_DWORD *)&v61[4] )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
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
      {
        break;
      }
    }
    if ( _InterlockedIncrement64(i - 2) <= 1 )
    {
      __fastfail(0xEu);
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
    KeLowerIrql(v6);
    if ( i != (__int64 *)48 )
    {
      *(_OWORD *)&v61[8] = *(_OWORD *)((char *)i - 44);
      v9 = _InterlockedExchangeAdd64(i - 2, 0xFFFFFFFFFFFFFFFFuLL);
      v10 = v9 <= 1;
      v11 = v9 - 1;
      if ( v10 )
      {
        if ( v11 )
        {
          __fastfail(0xEu);
        }
        IoQueueWorkItem((PIO_WORKITEM)i[10], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, i - 6);
      }
    }
LABEL_71:
    if ( *(_QWORD *)v61 >= 0xFFFFFFFFuLL )
    {
      v12 = 0LL;
      v50 = 0LL;
      v46 = KfRaiseIrql(2u);
      v13 = v46;
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19880));
      v15 = 0;
      if ( *(_DWORD *)(v4 + 19868) )
      {
        do
        {
          v16 = (int **)(*(_QWORD *)(v4 + 19872) + 16LL * v15);
          for ( j = *v16; j != (int *)v16; j = *(int **)j )
          {
            v41 = j - 12;
            if ( *(j - 12) > 0
              && (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)j - 12, v61, 0, v14)
              && (!v12 || *v41 < *(_DWORD *)v12) )
            {
              v12 = (volatile signed __int64 *)(j - 12);
              v50 = (volatile signed __int64 *)(j - 12);
              if ( *v41 == 1 )
              {
                goto LABEL_21;
              }
            }
          }
          ++v15;
        }
        while ( v15 < *(_DWORD *)(v4 + 19868) );
LABEL_21:
        if ( v12 && _InterlockedIncrement64(v12 + 4) <= 1 )
        {
          __fastfail(0xEu);
        }
        v13 = v46;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
      KeLowerIrql(v13);
      while ( v12 )
      {
        v47 = KfRaiseIrql(2u);
        v18 = v47;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v12 + 38);
        v19 = v49;
        if ( (unsigned int)v3 >= v49 )
        {
          v3 = (unsigned int)(*((_DWORD *)v12 + 46) + v3);
        }
        else
        {
          v20 = (char *)*((_QWORD *)v12 + 21);
          if ( v20 != (char *)(v12 + 21) )
          {
            v21 = v58;
            v22 = (char *)(v12 + 21);
            do
            {
              if ( (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0 )
              {
                IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_featureState & 1;
              }
              else
              {
                IsEnabledDeviceUsageNoInline = Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
              }
              if ( IsEnabledDeviceUsageNoInline )
              {
                v34 = v21[12];
                v35 = v21[16];
                v36 = v21[20];
                v53 = v34;
                v52 = v35;
                v51 = v36;
                if ( (unsigned int)v3 < v19 )
                {
                  v37 = &v51;
                  v38 = &v52;
                  v39 = &v53;
                  if ( !v56 )
                  {
                    v37 = 0LL;
                  }
                  if ( !v54 )
                  {
                    v38 = 0LL;
                  }
                  if ( !v55 )
                  {
                    v39 = 0LL;
                  }
                  if ( v56 )
                  {
                    v40 = (bool *)(v56 + (unsigned int)(v3 * v36));
                  }
                  else
                  {
                    v40 = 0LL;
                  }
                  if ( v54 )
                  {
                    v43 = (_DWORD *)(v54 + (unsigned int)(v3 * v35));
                  }
                  else
                  {
                    v43 = 0LL;
                  }
                  if ( v55 )
                  {
                    v44 = (bool *)(v55 + (unsigned int)(v3 * v34));
                  }
                  else
                  {
                    v44 = 0LL;
                  }
                  if ( v57 )
                  {
                    v45 = (_QWORD *)(v57 + 8 * v3);
                  }
                  else
                  {
                    v45 = 0LL;
                  }
                  IppFillInterfaceData((_DWORD **)v20 - 22, v45, v44, v43, v40, v39, v38, v37);
                  v19 = v49;
                }
              }
              else if ( (unsigned int)v3 < v19 )
              {
                if ( v56 )
                {
                  v24 = (bool *)(v56 + 32LL * (unsigned int)v3);
                }
                else
                {
                  v24 = 0LL;
                }
                if ( v54 )
                {
                  v25 = (_DWORD *)(v54 + 88LL * (unsigned int)v3);
                }
                else
                {
                  v25 = 0LL;
                }
                if ( v55 )
                {
                  v26 = (bool *)(v55 + 240LL * (unsigned int)v3);
                }
                else
                {
                  v26 = 0LL;
                }
                if ( v57 )
                {
                  v27 = (_QWORD *)(v57 + 8 * v3);
                }
                else
                {
                  v27 = 0LL;
                }
                IppFillInterfaceData((_DWORD **)v20 - 22, v27, v26, v25, v24, 0LL, 0LL, 0LL);
              }
              v20 = *(char **)v20;
              v3 = (unsigned int)(v3 + 1);
            }
            while ( v20 != v22 );
            v4 = v59;
            v12 = v50;
            v18 = v47;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v12 + 40);
        KeLowerIrql(v18);
        v28 = *(_DWORD *)v12;
        IppDereferenceCompartment((PVOID)v12);
        if ( *(_DWORD *)&v61[4] == v28 && *(_DWORD *)v61 != -1 )
        {
          break;
        }
        v12 = 0LL;
        v50 = 0LL;
        v48 = KfRaiseIrql(2u);
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 19880));
        if ( *(_DWORD *)(v4 + 19868) )
        {
          v30 = 0;
          do
          {
            v31 = (_QWORD **)(*(_QWORD *)(v4 + 19872) + 16LL * v30);
            for ( k = *v31; k != v31; k = (_QWORD *)*k )
            {
              v42 = k - 6;
              if ( *((_DWORD *)k - 12) > v28
                && (unsigned __int8)IppIsCompartmentAccessibleByThread((unsigned int *)k - 12, v61, 0, v29)
                && (!v50 || *v42 < *(_DWORD *)v50) )
              {
                v50 = k - 6;
                if ( *v42 == v28 + 1 )
                {
                  goto LABEL_49;
                }
              }
            }
            ++v30;
          }
          while ( v30 < *(_DWORD *)(v4 + 19868) );
LABEL_49:
          v12 = v50;
          if ( v50 && _InterlockedIncrement64(v50 + 4) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)(v4 + 19888));
        KeLowerIrql(v48);
      }
    }
    v58[22] = v3;
    if ( v49 && v49 < (unsigned int)v3 )
    {
      return 261LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    result = 3221225474LL;
    if ( v2 && v2 != 2 )
    {
      return 3221225485LL;
    }
  }
  return result;
}
