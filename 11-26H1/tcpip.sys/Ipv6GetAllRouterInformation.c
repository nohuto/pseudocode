/*
 * XREFs of Ipv6GetAllRouterInformation
 * Callers:
 *     <none>
 * Callees:
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceInterface
 *     IppRemainingLifetime
 *     IppTicksToSeconds
 *     memset
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableReadLockAtDpcLevel
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rax
  unsigned __int16 *v4; // r14
  size_t v6; // r8
  void *v7; // rcx
  __int64 v8; // rsi
  int v9; // ecx
  __int64 v10; // r15
  KIRQL v11; // r13
  _QWORD *i; // rbx
  _QWORD *v13; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // r13d
  unsigned __int64 v16; // rbx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  int v19; // eax
  __int64 *v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  unsigned int v24; // eax
  __int64 *v25; // r15
  __int64 v26; // rbx
  unsigned int v27; // eax
  bool v28; // cf
  __int64 v29; // r10
  __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // eax
  __int64 v33; // r9
  __int64 *v34; // r10
  __int64 v35; // r11
  KIRQL v36; // [rsp+80h] [rbp+8h]
  unsigned int LockArray_high; // [rsp+90h] [rbp+18h]
  int v38; // [rsp+98h] [rbp+20h]

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  v4 = (unsigned __int16 *)a1[7];
  if ( !v4 )
  {
    return 3221225485LL;
  }
  v9 = *((_DWORD *)a1 + 8);
  if ( v9 )
  {
    if ( (unsigned int)(v9 - 1) <= 1 )
    {
      return 3221225659LL;
    }
    return 3221225485LL;
  }
  v10 = *(_QWORD *)(v2 + 32);
  v11 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v10 + 19896));
  for ( i = *(_QWORD **)(v10 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v10 + 19912) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 19904));
      KeLowerIrql(v11);
      return 3221226021LL;
    }
    v13 = i - 20;
    if ( *v1 == *(i - 18) )
    {
      break;
    }
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
  {
    __fastfail(0xEu);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 19904));
  KeLowerIrql(v11);
  if ( i == (_QWORD *)160 )
  {
    return 3221226021LL;
  }
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  }
  v15 = 844;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v6 = *((unsigned int *)a1 + 16);
    v7 = (void *)a1[7];
  }
  else
  {
    v6 = 844LL;
    v7 = v4;
  }
  memset(v7, 0, v6);
  v8 = i[107];
  if ( v8 )
  {
    v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    v38 = v16;
    v36 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v8, LockArray_high);
    v17 = *(_QWORD *)(v8 + 328);
    if ( v17 != v8 + 328 )
    {
      do
      {
        *(_OWORD *)&v4[10 * *v4 + 4] = *(_OWORD *)(v17 + 72);
        v18 = *(_DWORD *)(v17 + 16);
        if ( v18 == -1 )
        {
          v19 = IppTicksToSeconds(0xFFFFFFFF);
        }
        else
        {
          v24 = v16 - *(_DWORD *)(v17 + 20);
          if ( v24 < v18 )
          {
            v19 = IppTicksToSeconds(v18 - v24);
          }
          else
          {
            v19 = IppTicksToSeconds(0);
          }
        }
        *(_DWORD *)&v4[2 * v21 + 2] = v19;
        ++*v4;
        v17 = *v20;
      }
      while ( v17 != v22 );
    }
    if ( *(_QWORD *)(v8 + 344) != v8 + 344 )
    {
      v25 = *(__int64 **)(v8 + 344);
      do
      {
        v26 = 130LL * v4[1];
        strcpy_s((char *)&v4[v26 + 34], 0x100uLL, (const char *)v25 + 72);
        v27 = IppRemainingLifetime(v38, *((_DWORD *)v25 + 5), *((_DWORD *)v25 + 4));
        *(_DWORD *)&v4[v26 + 32] = IppTicksToSeconds(v27);
        ++v4[1];
        v25 = (__int64 *)*v25;
      }
      while ( v25 != (__int64 *)(v8 + 344) );
      v15 = 844;
      LODWORD(v16) = v38;
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    {
      v23 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    }
    else
    {
      v23 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v23 )
    {
      v28 = *((_DWORD *)a1 + 16) < 0x410u;
      if ( *((_DWORD *)a1 + 16) >= 0x410u )
      {
        v29 = *(_QWORD *)(v8 + 376);
        if ( v29 != v8 + 376 )
        {
          do
          {
            v30 = 3LL * v4[422];
            *(_OWORD *)&v4[4 * v30 + 426] = *(_OWORD *)(v29 + 64);
            LOBYTE(v4[4 * v30 + 434]) = *(_BYTE *)(v29 + 80);
            v31 = IppRemainingLifetime(v16, *(_DWORD *)(v29 + 20), *(_DWORD *)(v29 + 16));
            v32 = IppTicksToSeconds(v31);
            *(_DWORD *)&v4[4 * v33 + 424] = v32;
            ++v4[422];
            v29 = *v34;
          }
          while ( v29 != v35 );
        }
        v28 = *((_DWORD *)a1 + 16) < 0x410u;
      }
      if ( !v28 )
      {
        v15 = 1040;
      }
      *((_DWORD *)a1 + 16) = v15;
    }
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(v8 + 8)) << 6)
                                                    + v8
                                                    + 64));
    KeLowerIrql(v36);
  }
  IppDereferenceInterface(v13);
  return 0LL;
}
