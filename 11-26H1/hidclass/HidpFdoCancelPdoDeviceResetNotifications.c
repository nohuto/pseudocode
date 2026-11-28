/*
 * XREFs of HidpFdoCancelPdoDeviceResetNotifications @ 0x180001444
 * Callers:
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qqd @ 0x180001E2C (WPP_RECORDER_AND_TRACE_SF_qqd.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690 (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

__int64 *__fastcall HidpFdoCancelPdoDeviceResetNotifications(_QWORD *a1, __int64 **a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  __int64 ***v6; // r8
  PDEVICE_OBJECT *v7; // rdx
  KIRQL v8; // r15
  __int64 **v9; // rbx
  __int64 ***v10; // r9
  __int64 ****v11; // rax
  int v12; // r8d
  __int64 *result; // rax
  __int64 *v14; // rcx
  __int64 **v15; // rdx
  _IRP *v16; // rbx
  _QWORD *v17; // rax
  __int64 *v18; // [rsp+60h] [rbp-10h] BYREF
  __int64 **v19; // [rsp+68h] [rbp-8h]

  v2 = a1 + 237;
  v5 = KeAcquireSpinLockRaiseToDpc(a1 + 237);
  v6 = (__int64 ***)a1[239];
  v7 = &WPP_GLOBAL_Control;
  v8 = v5;
  v19 = &v18;
  v18 = (__int64 *)&v18;
  if ( v6 != a1 + 239 )
  {
    do
    {
      v9 = *v6;
      v10 = v6 - 21;
      if ( *(v6 - 6) == a2 )
      {
        if ( v9[1] != (__int64 *)v6 || (v11 = (__int64 ****)v6[1], *v11 != v6) )
LABEL_31:
          __fastfail(3u);
        *v11 = (__int64 ***)v9;
        v9[1] = (__int64 *)v11;
        if ( _InterlockedExchange64((volatile __int64 *)v10 + 13, 0LL) )
        {
          v17 = v19;
          if ( *v19 != (__int64 *)&v18 )
            goto LABEL_31;
          v6[1] = v19;
          *v6 = &v18;
          *v17 = v6;
          v19 = (__int64 **)v6;
        }
        else
        {
          v6[1] = (__int64 **)v6;
          *v6 = (__int64 **)v6;
          LOBYTE(v7) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v6) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->AttachedDevice,
              (_DWORD)v7,
              (_DWORD)v6,
              a1[84],
              4,
              10,
              10,
              (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
              *a1,
              (char)v10);
          }
          v7 = &WPP_GLOBAL_Control;
        }
      }
      v6 = (__int64 ***)v9;
    }
    while ( v9 != a1 + 239 );
  }
  KeReleaseSpinLock(v2, v8);
  while ( 1 )
  {
    result = v18;
    if ( v18 == (__int64 *)&v18 )
      return result;
    if ( (__int64 **)v18[1] != &v18 )
      goto LABEL_31;
    v14 = (__int64 *)*v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
      goto LABEL_31;
    v18 = (__int64 *)*v18;
    v15 = &v18;
    v16 = (_IRP *)(result - 21);
    v14[1] = (__int64)&v18;
    *((_DWORD *)result - 30) = -1073741536;
    LOBYTE(v15) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x200) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
    if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v15,
        v12,
        a1[84],
        4,
        10,
        12,
        (__int64)&WPP_7dfbfdf723c8332f637dd0f8a651f634_Traceguids,
        *a1,
        (_BYTE)result + 88,
        32);
    }
    IofCompleteRequest(v16, 0);
  }
}
