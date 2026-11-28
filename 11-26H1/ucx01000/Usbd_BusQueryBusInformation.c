/*
 * XREFs of Usbd_BusQueryBusInformation @ 0x140020780
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x140018F38 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memmove @ 0x140024900 (memmove.c)
 */

__int64 __fastcall Usbd_BusQueryBusInformation(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5)
{
  char v7; // r14
  __int64 v9; // rax
  unsigned int v10; // ebx
  void *v11; // rdx
  __int64 v12; // r15
  int v13; // eax
  size_t v14; // rcx
  unsigned int v15; // eax
  unsigned __int16 v16; // r9
  const void *v17; // rdx
  __int64 v19; // [rsp+28h] [rbp-50h]
  int v20; // [rsp+30h] [rbp-48h]
  __int128 v21; // [rsp+40h] [rbp-38h] BYREF

  v21 = 0LL;
  v7 = a1;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C8C0);
  v10 = 0;
  v11 = &WPP_33fdbe15f4823482ead494a8715a2682_Traceguids;
  v12 = *(_QWORD *)(v9 + 24);
  v13 = *(_DWORD *)(v9 + 268);
  if ( v13 && (unsigned int)(v13 - 1) > 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v11,
      9,
      10,
      (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
    v11 = &WPP_33fdbe15f4823482ead494a8715a2682_Traceguids;
  }
  if ( *(_QWORD *)(v12 + 64) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v11,
        9,
        11,
        (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
    }
    return (unsigned int)-1073741637;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v11) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v11,
          9,
          14,
          (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids,
          v7);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int128 *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)(v12 + 336),
        &v21);
      v14 = (unsigned __int16)v21;
      v15 = (unsigned __int16)v21 + 16;
      if ( a5 )
        *a5 = v15;
      if ( *a4 >= v15 )
      {
        v17 = (const void *)*((_QWORD *)&v21 + 1);
        *a4 = v15;
        *(_DWORD *)(a3 + 8) = v14;
        *(_QWORD *)a3 = 4000000LL;
        memmove((void *)(a3 + 12), v17, v14);
      }
      else
      {
        v10 = -1073741789;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = v15;
          v16 = 15;
          LODWORD(v19) = *a4;
LABEL_25:
          WPP_RECORDER_SF_dd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            3u,
            9u,
            v16,
            (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids,
            v19,
            v20);
          return v10;
        }
      }
      return v10;
    }
    return (unsigned int)-1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v11,
      9,
      12,
      (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids,
      v7);
  }
  if ( a5 )
    *a5 = 8;
  if ( *a4 >= 8 )
  {
    *a4 = 8;
    *(_QWORD *)a3 = 4000000LL;
    return v10;
  }
  v10 = -1073741789;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = 8;
    v16 = 13;
    LODWORD(v19) = *a4;
    goto LABEL_25;
  }
  return v10;
}
