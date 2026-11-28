/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x14009AD90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppRemainingLifetime @ 0x140099CC0 (IppRemainingLifetime.c)
 *     IppTicksToSeconds @ 0x14009B0F0 (IppTicksToSeconds.c)
 *     RtlAcquireScalableReadLockAtDpcLevel @ 0x14009C4E0 (RtlAcquireScalableReadLockAtDpcLevel.c)
 *     Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline @ 0x14014F91C (Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 *a1)
{
  _QWORD *v1; // rsi
  __int64 v2; // rax
  unsigned __int64 v4; // r12
  unsigned __int16 *v5; // r14
  size_t v7; // r8
  void *v8; // rcx
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // r15
  KIRQL v12; // r13
  _QWORD *i; // rbx
  _QWORD *v14; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  int v16; // r13d
  unsigned __int64 v17; // rbx
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r8
  __int64 *v25; // rdx
  int v26; // eax
  unsigned int v27; // eax
  __int64 *v28; // r15
  __int64 v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  bool v34; // cf
  __int64 v35; // r10
  __int64 v36; // r9
  unsigned int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  __int64 v42; // r9
  __int64 *v43; // r10
  __int64 v44; // r11
  KIRQL v45; // [rsp+80h] [rbp+8h]
  unsigned int LockArray_high; // [rsp+90h] [rbp+18h]
  int v47; // [rsp+98h] [rbp+20h]

  v1 = (_QWORD *)a1[2];
  v2 = *a1;
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = (unsigned __int16 *)a1[7];
  if ( !v5 )
    return 3221225485LL;
  v10 = *((_DWORD *)a1 + 8);
  if ( v10 )
  {
    if ( (unsigned int)(v10 - 1) <= 1 )
      return 3221225659LL;
    return 3221225485LL;
  }
  v11 = *(_QWORD *)(v2 + 32);
  v12 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v11 + 19896));
  for ( i = *(_QWORD **)(v11 + 19912); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(v11 + 19912) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 19904));
      KeLowerIrql(v12);
      return 3221226021LL;
    }
    v14 = i - 20;
    if ( *v1 == *(i - 18) )
      break;
  }
  if ( _InterlockedIncrement64(i - 1) <= 1 )
    __fastfail(0xEu);
  _InterlockedDecrement((volatile signed __int32 *)(v11 + 19904));
  KeLowerIrql(v12);
  if ( i == (_QWORD *)160 )
    return 3221226021LL;
  if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
  v16 = 844;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v7 = *((unsigned int *)a1 + 16);
    v8 = (void *)a1[7];
  }
  else
  {
    v7 = 844LL;
    v8 = v5;
  }
  memset(v8, 0, v7);
  v9 = i[107];
  if ( v9 )
  {
    v17 = v4 / 0x2710 / 0x1F4;
    v47 = v17;
    v45 = KfRaiseIrql(2u);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    RtlAcquireScalableReadLockAtDpcLevel((PKSPIN_LOCK)v9);
    v18 = v9 + 328;
    v19 = *(_QWORD *)(v9 + 328);
    if ( v19 != v9 + 328 )
    {
      do
      {
        v20 = *v5;
        v21 = 5 * v20;
        *(_OWORD *)&v5[10 * v20 + 4] = *(_OWORD *)(v19 + 72);
        v22 = *(unsigned int *)(v19 + 16);
        if ( (_DWORD)v22 != -1 )
        {
          v27 = v17 - *(_DWORD *)(v19 + 20);
          if ( v27 < (unsigned int)v22 )
            v22 = (unsigned int)v22 - v27;
          else
            v22 = 0LL;
        }
        v23 = IppTicksToSeconds(v22, v19, v21, v18);
        *(_DWORD *)&v5[2 * v24 + 2] = v23;
        ++*v5;
        v19 = *v25;
      }
      while ( v19 != v18 );
    }
    if ( *(_QWORD *)(v9 + 344) != v9 + 344 )
    {
      v28 = *(__int64 **)(v9 + 344);
      do
      {
        v29 = 130LL * v5[1];
        strcpy_s((char *)&v5[v29 + 34], 0x100uLL, (const char *)v28 + 72);
        v30 = IppRemainingLifetime(v47, *((_DWORD *)v28 + 5), *((_DWORD *)v28 + 4));
        *(_DWORD *)&v5[v29 + 32] = IppTicksToSeconds(v30, v31, v32, v33);
        ++v5[1];
        v28 = (__int64 *)*v28;
      }
      while ( v28 != (__int64 *)(v9 + 344) );
      v16 = 844;
      LODWORD(v17) = v47;
    }
    if ( (Feature_CLAT_PREF64_FromRA__private_featureState & 0x10) != 0 )
      v26 = Feature_CLAT_PREF64_FromRA__private_featureState & 1;
    else
      v26 = Feature_CLAT_PREF64_FromRA__private_IsEnabledDeviceUsageNoInline();
    if ( v26 )
    {
      v34 = *((_DWORD *)a1 + 16) < 0x410u;
      if ( *((_DWORD *)a1 + 16) >= 0x410u )
      {
        v35 = *(_QWORD *)(v9 + 376);
        if ( v35 != v9 + 376 )
        {
          do
          {
            v36 = 3LL * v5[422];
            *(_OWORD *)&v5[4 * v36 + 426] = *(_OWORD *)(v35 + 64);
            LOBYTE(v5[4 * v36 + 434]) = *(_BYTE *)(v35 + 80);
            v37 = IppRemainingLifetime(v17, *(_DWORD *)(v35 + 20), *(_DWORD *)(v35 + 16));
            v41 = IppTicksToSeconds(v37, v38, v39, v40);
            *(_DWORD *)&v5[4 * v42 + 424] = v41;
            ++v5[422];
            v35 = *v43;
          }
          while ( v35 != v44 );
        }
        v34 = *((_DWORD *)a1 + 16) < 0x410u;
      }
      if ( !v34 )
        v16 = 1040;
      *((_DWORD *)a1 + 16) = v16;
    }
    _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(v9 + 8)) << 6)
                                                    + v9
                                                    + 64));
    KeLowerIrql(v45);
  }
  IppDereferenceInterface(v14);
  return 0LL;
}
