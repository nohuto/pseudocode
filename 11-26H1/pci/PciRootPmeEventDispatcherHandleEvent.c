/*
 * XREFs of PciRootPmeEventDispatcherHandleEvent @ 0x140011C88
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x1400115A0 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DqsLi @ 0x140011F68 (WPP_RECORDER_SF_DqsLi.c)
 *     WPP_RECORDER_SF_DqsL @ 0x14003A688 (WPP_RECORDER_SF_DqsL.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

char __fastcall PciRootPmeEventDispatcherHandleEvent(__int64 a1, int a2)
{
  char v2; // r14
  __int64 v4; // r15
  __int64 ****v5; // rbx
  KIRQL v6; // r12
  __int64 ***v7; // rcx
  __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rdi
  const char *v11; // r8
  void (__fastcall *v12)(__int64); // rax
  const char *v13; // r8
  int v14; // edx
  __int64 **v16; // rax
  bool v17; // zf
  _QWORD *v18; // rax
  __int64 **v19; // rcx
  const char *v20; // rdx
  int v21; // [rsp+20h] [rbp-40h]
  __int64 *v22; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v23; // [rsp+58h] [rbp-8h]

  v2 = a2;
  if ( a2 == 8 )
    return 1;
  v23 = &v22;
  v22 = (__int64 *)&v22;
  v4 = (__int64)a2 << 6;
  v5 = (__int64 ****)(v4 + a1 + 40);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
  while ( 1 )
  {
    v7 = *v5;
    if ( *v5 == (__int64 ***)v5 )
      break;
    if ( v7[1] != (__int64 **)v5 || (v16 = *v7, (*v7)[1] != (__int64 *)v7) )
LABEL_35:
      __fastfail(3u);
    *v5 = (__int64 ***)v16;
    v16[1] = (__int64 *)v5;
    v17 = *((_BYTE *)v7 + 16) == 0;
    v7[1] = (__int64 **)v7;
    *v7 = (__int64 **)v7;
    if ( v17 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v19 = v7[3];
        v20 = "critical ";
        if ( *(_DWORD *)(a1 + 728) != 1 )
          v20 = " ";
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_DqsL((unsigned int)v19[156], (_DWORD)v20, (unsigned int)" ", 14);
      }
    }
    else
    {
      v18 = v23;
      if ( *v23 != (__int64 *)&v22 )
        goto LABEL_35;
      v7[1] = v23;
      *v7 = &v22;
      *v18 = v7;
      v23 = (__int64 **)v7;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), v6);
  while ( 1 )
  {
    v8 = v22;
    if ( v22 == (__int64 *)&v22 )
      return 0;
    if ( (__int64 **)v22[1] != &v22 )
      goto LABEL_35;
    v9 = (__int64 *)*v22;
    if ( *(__int64 **)(*v22 + 8) != v22 )
      goto LABEL_35;
    v22 = (__int64 *)*v22;
    v9[1] = (__int64)&v22;
    v10 = v8[3];
    v8[1] = (__int64)v8;
    *v8 = (__int64)v8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v11 = " critical ";
      if ( *(_DWORD *)(a1 + 728) != 1 )
        v11 = " ";
      WPP_RECORDER_SF_DqsLi(
        *(_QWORD *)(v10 + 1248),
        *(_DWORD *)(v10 + 324),
        (_DWORD)v11,
        15,
        v21,
        *(_DWORD *)(v10 + 324),
        v10,
        (__int64)v11,
        v2,
        MEMORY[0xFFFFF78000000008]);
    }
    v12 = *(void (__fastcall **)(__int64))(v4 + a1 + 72);
    if ( v12 )
      v12(v10);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v13 = " critical ";
      if ( *(_DWORD *)(a1 + 728) != 1 )
        v13 = " ";
      WPP_RECORDER_SF_DqsLi(
        *(_QWORD *)(v10 + 1248),
        *(_DWORD *)(v10 + 324),
        (_DWORD)v13,
        16,
        v21,
        *(_DWORD *)(v10 + 324),
        v10,
        (__int64)v13,
        v2,
        MEMORY[0xFFFFF78000000008]);
    }
    v14 = *((_DWORD *)v8 + 8);
    *((_BYTE *)v8 + 16) = 0;
    if ( v14 != 11 )
      PciBus_PowerDereference((volatile signed __int32 *)v10, v14);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v10 + 64), *(PVOID *)(v4 + a1 + 56), 0x20u);
  }
}
