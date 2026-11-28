/*
 * XREFs of UsbDevice_EnableForwardProgress @ 0x14001A35C
 * Callers:
 *     Controller_EnableForwardProgress @ 0x14001C034 (Controller_EnableForwardProgress.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000CBC4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000F498 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x140019448 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x14001ACC8 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UsbDevice_EnableForwardProgress(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // rsi
  int v5; // ebx
  int v6; // r9d
  __int64 i; // rcx
  __int64 (__fastcall *v8)(_QWORD); // rax
  int v9; // r9d
  unsigned int j; // r14d
  __int64 v11; // rbp
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 v13; // r15
  unsigned int k; // ecx
  __int64 v15; // rax
  unsigned int v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+38h] [rbp-20h]

  v3 = *(_DWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 248) + 16LL;
  if ( v3 > 0x80000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = v3;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x51u,
        (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
        a2,
        v17);
    }
    return (unsigned int)-1073741811;
  }
  if ( v3 && *(_BYTE *)(*(_QWORD *)(a1 + 248) + 56LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 82;
      v18 = *(_QWORD *)(a1 + 248) + 16LL;
      goto LABEL_9;
    }
    return (unsigned int)-1073741811;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a2 + 20) )
    {
      if ( v3 && (*(_BYTE *)(v4 + 41) != 1 || *(_DWORD *)(v4 + 44) > v3) )
      {
        v8 = *(__int64 (__fastcall **)(_QWORD))(v4 + 152);
        if ( !v8 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return (unsigned int)-1073741637;
          v9 = 85;
          LOBYTE(v19) = v4;
LABEL_25:
          LOBYTE(v3) = 2;
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->DeviceExtension,
            v3,
            5,
            v9,
            (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
            a2,
            v19);
          return (unsigned int)-1073741637;
        }
        v5 = v8(*(_QWORD *)(v4 - 8));
        if ( v5 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v20 = v5;
            WPP_RECORDER_SF_qqd(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x56u,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              a2,
              v4,
              v20);
          }
          return (unsigned int)v5;
        }
        *(_BYTE *)(v4 + 41) = 1;
        *(_DWORD *)(v4 + 44) = *(_DWORD *)(a2 + 16);
      }
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(a2 + 20) )
        {
          if ( *(_DWORD *)(a2 + 16) )
            *(_BYTE *)(v4 + 40) = 1;
          for ( k = 0; k < *(_DWORD *)(a2 + 20); *(_BYTE *)(*(_QWORD *)(a2 + 16 * v15 + 24) + 40LL) = 1 )
            v15 = k++;
          return 0;
        }
        v11 = *(_QWORD *)(a2 + 16LL * j + 24);
        v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v11 + 152);
        if ( !v12 )
          break;
        v13 = 2 * (j + 2LL);
        v5 = v12(*(_QWORD *)(v11 - 8), *(unsigned int *)(a2 + 16 * (j + 2LL)));
        if ( v5 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = v5;
            WPP_RECORDER_SF_qqd(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x58u,
              (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
              a2,
              v11,
              v21);
          }
          return (unsigned int)v5;
        }
        *(_BYTE *)(v11 + 41) = 1;
        *(_DWORD *)(v11 + 44) = *(_DWORD *)(a2 + 8 * v13);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741637;
      v9 = 87;
      v19 = *(_QWORD *)(a2 + 16LL * j + 24);
      goto LABEL_25;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 16 * (i + 2)) - 1) > 0x7FFFF )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, v3, i, 83);
      return (unsigned int)-1073741811;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a2 + 16LL * (unsigned int)i + 24) + 40LL) )
      break;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)-1073741811;
  v6 = 84;
  v18 = *(_QWORD *)(a2 + 16LL * (unsigned int)i + 24);
LABEL_9:
  LOBYTE(v3) = 2;
  WPP_RECORDER_SF_qq(
    WPP_GLOBAL_Control->DeviceExtension,
    v3,
    5,
    v6,
    (__int64)&WPP_8768040dcf5734cc6fc8f4fd14e9d032_Traceguids,
    a2,
    v18);
  return (unsigned int)-1073741811;
}
