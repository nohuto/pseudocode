/*
 * XREFs of PciRootPmeEventDispatcherHandleEvent
 * Callers:
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     _guard_dispatch_icall
 *     PciBus_PowerDereference
 *     WPP_RECORDER_SF_DqsL
 *     WPP_RECORDER_SF_DqsLi
 */

char __fastcall PciRootPmeEventDispatcherHandleEvent(__int64 a1, int a2)
{
  __int64 v3; // r15
  __int64 ****v4; // rbx
  KIRQL v5; // r12
  __int64 ***v6; // rcx
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rdi
  const char *v10; // r8
  void (__fastcall *v11)(__int64); // rax
  const char *v12; // r8
  int v13; // edx
  __int64 **v15; // rax
  bool v16; // zf
  _QWORD *v17; // rax
  int v18; // [rsp+20h] [rbp-40h]
  __int64 *v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v20; // [rsp+58h] [rbp-8h]

  if ( a2 == 8 )
  {
    return 1;
  }
  v20 = &v19;
  v19 = (__int64 *)&v19;
  v3 = (__int64)a2 << 6;
  v4 = (__int64 ****)(v3 + a1 + 40);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
  while ( 1 )
  {
    v6 = *v4;
    if ( *v4 == (__int64 ***)v4 )
    {
      break;
    }
    if ( v6[1] != (__int64 **)v4 || (v15 = *v6, (*v6)[1] != (__int64 *)v6) )
    {
LABEL_33:
      __fastfail(3u);
    }
    *v4 = (__int64 ***)v15;
    v15[1] = (__int64 *)v4;
    v16 = *((_BYTE *)v6 + 16) == 0;
    v6[1] = (__int64 **)v6;
    *v6 = (__int64 **)v6;
    if ( v16 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DqsL(v6[3][156], 2u, (__int64)" ", 0xEu, v18);
      }
    }
    else
    {
      v17 = v20;
      if ( *v20 != (__int64 *)&v19 )
      {
        goto LABEL_33;
      }
      v6[1] = v20;
      *v6 = &v19;
      *v17 = v6;
      v20 = (__int64 **)v6;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), v5);
  while ( 1 )
  {
    v7 = v19;
    if ( v19 == (__int64 *)&v19 )
    {
      return 0;
    }
    if ( (__int64 **)v19[1] != &v19 )
    {
      goto LABEL_33;
    }
    v8 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
    {
      goto LABEL_33;
    }
    v19 = (__int64 *)*v19;
    v8[1] = (__int64)&v19;
    v9 = v7[3];
    v7[1] = (__int64)v7;
    *v7 = (__int64)v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v10 = " critical ";
      if ( *(_DWORD *)(a1 + 728) != 1 )
      {
        v10 = " ";
      }
      WPP_RECORDER_SF_DqsLi(
        *(PVOID *)(v9 + 1248),
        *(unsigned int *)(v9 + 324),
        (__int64)v10,
        0xFu,
        v18,
        *(_DWORD *)(v9 + 324));
    }
    v11 = *(void (__fastcall **)(__int64))(v3 + a1 + 72);
    if ( v11 )
    {
      v11(v9);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v12 = " critical ";
      if ( *(_DWORD *)(a1 + 728) != 1 )
      {
        v12 = " ";
      }
      WPP_RECORDER_SF_DqsLi(
        *(PVOID *)(v9 + 1248),
        *(unsigned int *)(v9 + 324),
        (__int64)v12,
        0x10u,
        v18,
        *(_DWORD *)(v9 + 324));
    }
    v13 = *((_DWORD *)v7 + 8);
    *((_BYTE *)v7 + 16) = 0;
    if ( v13 != 11 )
    {
      PciBus_PowerDereference(v9, v13);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v9 + 64), *(PVOID *)(v3 + a1 + 56), 0x20u);
  }
}
