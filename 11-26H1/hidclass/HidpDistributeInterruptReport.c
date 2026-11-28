/*
 * XREFs of HidpDistributeInterruptReport @ 0x1800030A0
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII @ 0x18000202C (WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII.c)
 *     HidpProcessInterruptReport @ 0x180003590 (HidpProcessInterruptReport.c)
 *     HidpProcessInterruptReportForCollection @ 0x18001DB14 (HidpProcessInterruptReportForCollection.c)
 */

__int64 **__fastcall HidpDistributeInterruptReport(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, char a5)
{
  KSPIN_LOCK *v5; // r12
  char v6; // r14
  unsigned int v7; // ebp
  __int64 v8; // rbx
  KIRQL v10; // al
  __int64 *v11; // rdi
  int v12; // r13d
  _QWORD *v13; // rcx
  __int64 ***v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  char v19; // dl
  char v20; // r8
  __int64 *v21; // rcx
  __int64 **result; // rax
  __int64 *v23; // rax
  __int64 v24; // r9
  char v25; // dl
  int v26; // ebx
  bool v27; // zf
  __int64 v28; // r8
  int v29; // [rsp+28h] [rbp-100h]
  int v30; // [rsp+38h] [rbp-F0h]
  __int64 v31; // [rsp+C0h] [rbp-68h] BYREF
  __int64 *v32; // [rsp+C8h] [rbp-60h] BYREF
  __int64 **v33; // [rsp+D0h] [rbp-58h]
  KIRQL v35; // [rsp+138h] [rbp+10h]

  v5 = (KSPIN_LOCK *)(a2 + 40);
  v6 = 0;
  v7 = a4;
  v33 = &v32;
  v8 = a3;
  v32 = (__int64 *)&v32;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 40));
  v11 = *(__int64 **)(a2 + 24);
  v12 = *(_DWORD *)(a2 + 336);
  v35 = v10;
  if ( v11 == (__int64 *)(a2 + 24) )
  {
    if ( *(_DWORD *)(a2 + 12) == 2 )
    {
      v28 = v8;
      v15 = a1;
      HidpProcessInterruptReportForCollection(a1, a2, v28, v7);
      goto LABEL_10;
    }
  }
  else
  {
    do
    {
      v31 = 0LL;
      if ( !v12 || *((_BYTE *)v11 + 62) )
      {
        if ( !a5 || (v26 = *((_DWORD *)v11 + 17), v27 = v26 == RtlGetActiveConsoleId(), v8 = a3, v27) )
        {
          HidpProcessInterruptReport(a2, v11 - 7, v8, a4, &v31);
          if ( v31 )
          {
            v13 = v33;
            v14 = (__int64 ***)(v31 + 168);
            if ( *v33 != (__int64 *)&v32 )
LABEL_43:
              __fastfail(3u);
            *(_QWORD *)(v31 + 176) = v33;
            *v14 = &v32;
            ++v6;
            *v13 = v14;
            v33 = (__int64 **)v14;
          }
        }
      }
      v11 = (__int64 *)*v11;
    }
    while ( v11 != (__int64 *)(a2 + 24) );
    LOBYTE(v7) = a4;
    v5 = (KSPIN_LOCK *)(a2 + 40);
  }
  v15 = a1;
LABEL_10:
  v16 = *(_QWORD *)(a2 + 360);
  *(_QWORD *)(a2 + 360) = MEMORY[0xFFFFF78000000014];
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 376));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 384));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 400));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 392));
  _InterlockedIncrement64((volatile signed __int64 *)(a2 + 416));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 356), 0, 0) )
    _InterlockedIncrement64((volatile signed __int64 *)(a2 + 408));
  if ( *(_DWORD *)(a2 + 12) == 2
    || (v17 = *(_QWORD *)(a2 + 368)) == 0
    || (v18 = *(_QWORD *)(a2 + 360), (unsigned __int64)(v18 - v17) >= 0x2FAF080) )
  {
    v24 = *(_QWORD *)(a2 + 360);
    *(_QWORD *)(a2 + 368) = v24;
    v25 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v25,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        v15[86],
        4u,
        v29,
        0x19u,
        v30,
        *v15,
        *(_DWORD *)a2,
        v6,
        v7,
        v24,
        v16,
        v15[258],
        v15[259],
        v15[260],
        v15[261],
        *(_QWORD *)(a2 + 376),
        *(_QWORD *)(a2 + 384),
        *(_QWORD *)(a2 + 392),
        *(_QWORD *)(a2 + 400),
        *(_QWORD *)(a2 + 408));
  }
  else
  {
    v19 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
       && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
       && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType);
    if ( v19 || v20 )
      WPP_RECORDER_AND_TRACE_SF_qdLLiiIIIIIIIII(
        (__int64)WPP_GLOBAL_Control->AttachedDevice,
        v19,
        v20,
        v15[86],
        5u,
        v29,
        0x18u,
        v30,
        *v15,
        *(_DWORD *)a2,
        v6,
        v7,
        v18,
        v16,
        v15[258],
        v15[259],
        v15[260],
        v15[261],
        *(_QWORD *)(a2 + 376),
        *(_QWORD *)(a2 + 384),
        *(_QWORD *)(a2 + 392),
        *(_QWORD *)(a2 + 400),
        *(_QWORD *)(a2 + 408));
  }
  KeReleaseSpinLock(v5, v35);
  while ( 1 )
  {
    v21 = v32;
    result = &v32;
    if ( v32 == (__int64 *)&v32 )
      return result;
    if ( (__int64 **)v32[1] != &v32 )
      goto LABEL_43;
    v23 = (__int64 *)*v32;
    if ( *(__int64 **)(*v32 + 8) != v32 )
      goto LABEL_43;
    v32 = (__int64 *)*v32;
    v23[1] = (__int64)&v32;
    IofCompleteRequest((PIRP)(v21 - 21), 6);
  }
}
