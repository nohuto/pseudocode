/*
 * XREFs of HwDebugCreateRegisterGroup
 * Callers:
 *     HwDebugInitializeProcessorSupport
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetPackageAffinity
 *     HwDebugInitializeRegister
 *     HwDebugUpdateRegister
 *     memset
 *     ProcLibTraceRegisterGroupEvents
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall HwDebugCreateRegisterGroup(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 **a5, int a6)
{
  int v9; // edi
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // r8
  int v13; // eax
  int PackageAffinity; // ebx
  __int64 *v15; // r14
  __int64 *i; // rbx
  __int64 **Pool2; // rax
  __int64 **v18; // rdi
  __int64 v19; // rsi
  __int64 v20; // r13
  int v21; // r14d
  __int64 v22; // r15
  __int64 v23; // rbx
  __int64 v24; // r13
  __int64 v25; // r12
  __int64 v26; // rax
  unsigned __int64 v27; // rsi
  __int64 *v28; // r14
  __int64 **v29; // rax
  _QWORD *v30; // rax
  __int64 v32; // [rsp+38h] [rbp-C8h]
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h]
  ULONG64 v35; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v36; // [rsp+58h] [rbp-A8h]
  __int64 *v37; // [rsp+60h] [rbp-A0h]
  __int64 **v38; // [rsp+68h] [rbp-98h]
  _GROUP_AFFINITY Affinity; // [rsp+70h] [rbp-90h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v41[272]; // [rsp+90h] [rbp-70h] BYREF

  v38 = a5;
  v34 = a4;
  memset(v41, 0, 0x108uLL);
  QpcTimeStamp = 0LL;
  *a5 = 0LL;
  v9 = 0;
  Affinity = 0LL;
  v10 = 0LL;
  PreviousAffinity = 0LL;
  do
  {
    v11 = *(unsigned __int8 *)(a4 + 16 * v10);
    if ( (_BYTE)v11 )
    {
      v12 = 0LL;
      do
      {
        v13 = v9 + 1;
        if ( *(_DWORD *)(*(_QWORD *)(a4 + 16 * v10 + 8) + 40 * v12 + 12) != a2 )
        {
          v13 = v9;
        }
        v12 = (unsigned int)(v12 + 1);
        v9 = v13;
      }
      while ( (unsigned int)v12 < v11 );
    }
    ++v10;
  }
  while ( v10 != 2 );
  if ( !v9 )
  {
    return 0;
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return (unsigned int)-1073741823;
    }
    KeInitializeAffinityEx2((__int64)v41, 32LL);
    KeAddProcessorAffinityEx((__int64)v41, *(unsigned int *)(a1 + 56));
    goto LABEL_13;
  }
  KeInitializeAffinityEx2((__int64)v41, 32LL);
  PackageAffinity = GetPackageAffinity(a1, (__int64)v41);
  if ( PackageAffinity >= 0 )
  {
LABEL_13:
    v15 = &Globals[2 * a6 + 7];
    v36 = 16LL * a6;
    v37 = v15;
    for ( i = (__int64 *)*v15; i != v15; i = (__int64 *)*i )
    {
      if ( (unsigned int)KeIsEqualAffinityEx((__int64)v41, (__int64)(i + 2)) )
      {
        *a5 = i;
        return 0;
      }
    }
    Pool2 = (__int64 **)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * (v9 + 13)), (ULONG)1919119952);
    v18 = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          0x23u,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids);
      }
      return (unsigned int)-1073741670;
    }
    *((_DWORD *)Pool2 + 76) = a2;
    KeInitializeAffinityEx2((__int64)(Pool2 + 2), 32LL);
    KeCopyAffinityEx2((__int64)(v18 + 2), (__int64)v41);
    PackageAffinity = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 **))(WdfFunctions_01015 + 2520))(
                        WdfDriverGlobals,
                        0LL,
                        v18 + 35);
    if ( PackageAffinity < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_D(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)4,
          0x24u,
          (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
          PackageAffinity);
      }
      ExFreePoolWithTag(v18, (ULONG)1919119952);
      return (unsigned int)PackageAffinity;
    }
    v35 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
    KeFirstGroupAffinityEx((__int64)&Affinity, (__int64)v41);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v19 = v34;
    v20 = 0LL;
    v32 = 0LL;
    v21 = a2;
    do
    {
      v22 = 0LL;
      v23 = 2 * v20;
      if ( *(_BYTE *)(v19 + 16 * v20) )
      {
        v24 = v35;
        do
        {
          v25 = *(_QWORD *)(v19 + 8 * v23 + 8) + 40 * v22;
          if ( *(_DWORD *)(v25 + 12) == v21
            && (int)HwDebugInitializeRegister(v25, (__int64)&v18[3 * *((unsigned __int8 *)v18 + 308) + 39]) >= 0 )
          {
            v26 = *((unsigned __int8 *)v18 + 308);
            v18[3 * v26 + 39] = (__int64 *)v25;
            HwDebugUpdateRegister(&v18[3 * v26 + 39], v24);
            ++*((_BYTE *)v18 + 308);
          }
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (unsigned int)v22 < *(unsigned __int8 *)(v19 + 8 * v23) );
        v20 = v32;
      }
      v32 = ++v20;
    }
    while ( v20 != 2 );
    v27 = v36;
    v28 = v37;
    v29 = (__int64 **)Globals[v36 / 8 + 8];
    if ( *v29 != v37 )
    {
      __fastfail(3u);
    }
    v18[1] = (__int64 *)v29;
    *v18 = v28;
    *v29 = (__int64 *)v18;
    v30 = v38;
    *(__int64 *)((char *)&Globals[8] + v27) = (__int64)v18;
    *v30 = v18;
    ProcLibTraceRegisterGroupEvents((__int64)v18, 0);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      0x22u,
      (LPGUID)&WPP_b952c7c2e916330752044d57dc17ed95_Traceguids,
      PackageAffinity);
  }
  return (unsigned int)PackageAffinity;
}
