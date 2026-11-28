/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x1400221B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  _QWORD *v7; // r14
  char *i; // rdx
  unsigned __int16 v9; // si
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  int v19; // ebx
  _WORD *v20; // rax
  _BYTE *v21; // rcx
  unsigned int v22; // r8d
  __int64 v23; // r9
  _DWORD *v24; // rax
  __int64 v25; // rcx
  char *v26; // rsi
  KSPIN_LOCK *v27; // r14
  KIRQL v28; // al
  __int64 v29; // rdi
  _QWORD *v30; // rsi
  _QWORD *v31; // rcx
  char v33; // [rsp+28h] [rbp-58h]
  __int64 v34; // [rsp+30h] [rbp-50h]
  __int128 v35; // [rsp+40h] [rbp-40h] BYREF
  __int128 v36; // [rsp+50h] [rbp-30h]
  __int128 v37; // [rsp+60h] [rbp-20h]
  __int64 v38; // [rsp+70h] [rbp-10h]
  void *v39; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v40; // [rsp+D0h] [rbp+50h] BYREF

  *a4 = 0LL;
  v4 = *(_DWORD *)(a1 + 4);
  v39 = 0LL;
  v7 = a3;
  LODWORD(v38) = 0;
  i = (char *)a3;
  v40 = 0LL;
  v9 = 120;
  v11 = 0;
  v35 = 0LL;
  v12 = 0;
  v36 = 0LL;
  v37 = 0LL;
  while ( *(_QWORD *)i )
  {
    v13 = *(unsigned __int8 *)(*(_QWORD *)i + 4LL);
    v12 += v13;
    if ( v12 > 0x20 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_31;
      v15 = 22;
      goto LABEL_30;
    }
    if ( v4 >= 0x602 && *((_QWORD *)i + 1) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 23;
        goto LABEL_11;
      }
      goto LABEL_31;
    }
    i += 16;
    v14 = v11++;
    v9 += 24 * v13 + 24;
    if ( v14 > 0xFF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_31;
      v15 = 24;
LABEL_30:
      LOBYTE(i) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)i,
        9,
        v15,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids);
      goto LABEL_31;
    }
  }
  if ( v4 >= 0x602 && *((_QWORD *)i + 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 25;
LABEL_11:
      v33 = (char)i;
      LOBYTE(i) = 2;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)i,
        9,
        v16,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        v33,
        a1);
    }
LABEL_31:
    v19 = -1073741811;
    goto LABEL_32;
  }
  v17 = *(unsigned int *)(a1 + 16);
  v38 = 0LL;
  v18 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v36 = 0LL;
  v37 = v18;
  v35 = 0LL;
  LODWORD(v35) = 56;
  *((_QWORD *)&v36 + 1) = 0x100000001LL;
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v35,
          (unsigned int)ExDefaultNonPagedPoolType,
          v17,
          v9,
          &v40,
          &v39);
  if ( v19 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v40,
      Xrb_Free,
      857LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v39, 0, v9);
    *((_DWORD *)v39 + 19) = 776098392;
    *(_DWORD *)v39 = v9;
    *((_DWORD *)v39 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v39 + 3) = a1;
    *((_DWORD *)v39 + 3) = -1412628480;
    *((_DWORD *)v39 + 2) = -1430585343;
    *((_QWORD *)v39 + 4) = v40;
    v20 = v39;
    for ( i = (char *)v39 + 120; ; i += v23 )
    {
      v21 = (_BYTE *)*v7;
      if ( !*v7 )
      {
        v20[40] = v9 - 80;
        *((_WORD *)v39 + 41) = 0;
        *((_QWORD *)v39 + 13) = a2;
        v26 = (char *)v39;
        if ( *(_BYTE *)(a1 + 139) )
        {
          v27 = (KSPIN_LOCK *)(a1 + 112);
          v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
          v29 = a1 + 120;
          v30 = v26 + 48;
          v31 = *(_QWORD **)(v29 + 8);
          if ( *v31 != v29 )
            __fastfail(3u);
          v30[1] = v31;
          *v30 = v29;
          *v31 = v30;
          *(_QWORD *)(v29 + 8) = v30;
          KeReleaseSpinLock(v27, v28);
          v26 = (char *)v39;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(i) = 5;
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->DeviceExtension,
            (_DWORD)i,
            9,
            30,
            (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
            (char)v26);
          v26 = (char *)v39;
        }
        *a4 = v26 + 80;
        return (unsigned int)v19;
      }
      i[2] = v21[2];
      i[3] = v21[3];
      v22 = (unsigned __int8)v21[4];
      v23 = (unsigned __int16)(24 * (v22 + 1));
      if ( &i[v23] > (char *)v39 + v9 )
        break;
      *(_WORD *)i = v23;
      *((_DWORD *)i + 4) = v22;
      if ( v22 )
      {
        v24 = i + 44;
        v25 = v22;
        do
        {
          *(v24 - 1) = -1;
          *v24 = 0;
          v24 += 6;
          --v25;
        }
        while ( v25 );
      }
      v20 = v39;
      v7[1] = i;
      v7 += 2;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_31;
    v15 = 27;
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v34) = v19;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x1Au,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      a1,
      v34);
  }
LABEL_32:
  if ( v40 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v40,
      Xrb_Free,
      949LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v19;
}
