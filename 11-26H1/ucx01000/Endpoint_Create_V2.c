/*
 * XREFs of Endpoint_Create_V2 @ 0x14001B080
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_Delete @ 0x140002210 (Endpoint_Delete.c)
 *     Etw_UcxEndpointCreate @ 0x14000D7C0 (Etw_UcxEndpointCreate.c)
 *     WPP_RECORDER_SF_q @ 0x14000DBA8 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015C58 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015F00 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 *     memset @ 0x140024C00 (memset.c)
 */

__int64 __fastcall Endpoint_Create_V2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v11; // rdi
  __int64 v12; // r15
  int v13; // ecx
  char v14; // dl
  char v15; // r8
  int v16; // eax
  int v17; // edx
  int v18; // eax
  int v19; // ebx
  __int64 (__fastcall *v20)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *, _QWORD *); // rax
  int v21; // edx
  int v22; // r9d
  __int64 v23; // rax
  int v24; // edx
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  _QWORD v31[22]; // [rsp+48h] [rbp-91h] BYREF

  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          a2,
          off_14002C8C0);
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 24) + 40LL);
  memset(v31, 0, 0xA8uLL);
  v13 = 3;
  v14 = *(_BYTE *)(a3 + 3) & 3;
  LODWORD(v31[0]) = 1953067077;
  v31[1] = a2;
  v15 = v14;
  if ( v14 != 1 )
  {
    if ( v14 == 2 )
    {
      v13 = 2;
    }
    else
    {
      v16 = 1;
      if ( v14 == 3 )
        v16 = 4;
      v13 = v16;
    }
  }
  v17 = (int)a6;
  LODWORD(v31[2]) = v13;
  if ( a6 )
  {
    *(_QWORD *)((char *)&v31[19] + 1) = *a6;
  }
  else
  {
    v18 = HIDWORD(v31[0]);
    if ( !*(_WORD *)(a3 + 4) )
      v18 = 1;
    HIDWORD(v31[0]) = v18;
  }
  HIDWORD(v31[2]) = *(_DWORD *)a3;
  LOWORD(v31[3]) = *(_WORD *)(a3 + 4);
  BYTE2(v31[3]) = *(_BYTE *)(a3 + 6);
  LOBYTE(v31[18]) = 1;
  if ( a5 )
  {
    *(_DWORD *)((char *)&v31[3] + 3) = *(_DWORD *)a5;
    *(_WORD *)((char *)&v31[3] + 7) = *((_WORD *)a5 + 2);
    if ( v15 == 1 && (a5[3] & 0x80u) != 0 )
      *(_QWORD *)((char *)&v31[18] + 1) = *(_QWORD *)&a5[*a5];
  }
  if ( a6 && !*(_QWORD *)(v11 + 240) )
  {
    v19 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v17,
        4,
        14,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids);
    }
    goto LABEL_33;
  }
  v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *, _QWORD *))(v11 + 240);
  if ( v20 )
  {
    v19 = v20(v12, a2, a3, a4, a5, a6, v31);
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_33;
      v22 = 15;
      goto LABEL_24;
    }
    goto LABEL_28;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, unsigned __int8 *, _QWORD *))(v11 + 208))(
          v12,
          a2,
          a3,
          a4,
          a5,
          v31);
  if ( v19 >= 0 )
  {
LABEL_28:
    v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v31[5],
            off_14002CA88);
    v25 = v23;
    if ( *(_QWORD *)(v23 + 16) )
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 768));
      v27 = v31[5];
      *a7 = v31[5];
      v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v27,
              off_14002CA88);
      Etw_UcxEndpointCreate(v29, v28);
      return (unsigned int)v19;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v24) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v24,
        2,
        17,
        (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
        v23);
    }
    v19 = -1073741595;
    if ( *(_BYTE *)(*(_QWORD *)(v25 + 64) + 1017LL) )
      __debugbreak();
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = 16;
LABEL_24:
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v21,
      4,
      v22,
      (__int64)&WPP_51bd4b7b99263a583c30ac5da0fc6017_Traceguids,
      v19);
  }
LABEL_33:
  v26 = v31[5];
  *a7 = 0LL;
  if ( v26 )
    Endpoint_Delete(a1, a2, v26);
  return (unsigned int)v19;
}
