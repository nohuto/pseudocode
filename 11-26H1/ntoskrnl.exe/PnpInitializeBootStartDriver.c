/*
 * XREFs of PnpInitializeBootStartDriver
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeEarlyLaunchDrivers
 *     PnpLoadBootFilterDriver
 * Callees:
 *     IopInitializeBuiltinDriver
 *     memset_0
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpDoPolicyCheck
 *     PnpNotifyEarlyLaunchImageLoad
 *     VfDriverInitStarting
 *     VfDriverInitSuccess
 */

__int64 __fastcall PnpInitializeBootStartDriver(
        unsigned __int16 *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        unsigned int a7,
        _QWORD *a8)
{
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // eax
  UNICODE_STRING v16; // xmm0
  __int64 v17; // rax
  __int128 v18; // xmm0
  int v19; // ebx
  int inited; // esi
  _BYTE v22[4]; // [rsp+30h] [rbp-69h] BYREF
  int v23; // [rsp+34h] [rbp-65h]
  __int128 v24; // [rsp+38h] [rbp-61h]
  UNICODE_STRING v25; // [rsp+48h] [rbp-51h]
  __int128 v26; // [rsp+58h] [rbp-41h]
  __int128 v27; // [rsp+68h] [rbp-31h]
  __int64 v28; // [rsp+78h] [rbp-21h]
  __int64 v29; // [rsp+80h] [rbp-19h]
  int v30; // [rsp+88h] [rbp-11h]
  int v31; // [rsp+8Ch] [rbp-Dh]
  int v32; // [rsp+90h] [rbp-9h]
  int v33; // [rsp+94h] [rbp-5h]

  memset_0(v22, 0, 0x68uLL);
  v12 = 0LL;
  a7 = 0;
  if ( a6 )
  {
    if ( a4 )
    {
      v13 = *(_OWORD *)(a4 + 72);
      v14 = *(_OWORD *)(a4 + 176);
      v23 = *(_DWORD *)(a4 + 280) & 1;
      v30 = *(_DWORD *)(a4 + 216);
      v32 = *(_DWORD *)(a4 + 228);
      v28 = *(_QWORD *)(a4 + 192);
      v15 = *(_DWORD *)(a4 + 220);
      v24 = v13;
      v31 = v15;
      v16 = *a2;
      v33 = *(_DWORD *)(a4 + 232);
      v17 = *(_QWORD *)(a4 + 200);
      v25 = v16;
      v29 = v17;
      v18 = *(_OWORD *)(a4 + 160);
      v27 = v14;
      v26 = v18;
    }
    else
    {
      v24 = *(_OWORD *)a1;
    }
    PnpNotifyEarlyLaunchImageLoad((__int64)v22, (__int64)&a7);
    v12 = a7;
  }
  if ( PnpDoPolicyCheck(v12, 1) || !a6 )
  {
    inited = VfDriverInitStarting();
    PnpDiagnosticTraceObject(&KMPnPEvt_BootInit_Start, a1);
    v19 = IopInitializeBuiltinDriver(a1, a2, a3, a4, a5, a8);
    PnpDiagnosticTraceObjectWithStatus(&KMPnPEvt_BootInit_Stop, a1, v19);
    if ( v19 >= 0 )
    {
      VfDriverInitSuccess(inited);
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v19;
}
