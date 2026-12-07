/*
 * XREFs of ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     _guard_dispatch_icall
 *     DrvDxgkLogCodePointPacket
 *     GreDeleteFastMutex
 */

__int64 __fastcall DrvValidateAndApplyDevMode(
        struct _DISPLAYCONFIG_CDS_REQUEST *a1,
        struct D3DKMT_GETPATHSMODALITY **a2)
{
  __int64 v4; // rdi
  __int64 DxgkWin32kInterface; // rax
  int v6; // eax
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // rcx
  struct _devicemodeW *v10; // r15
  unsigned int i; // r8d
  __int64 v12; // rdx
  char *v13; // rcx
  int v14; // eax
  bool v15; // al
  int v16; // edx
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+54h] [rbp-2Ch]
  int v27; // [rsp+5Ch] [rbp-24h]
  int v28; // [rsp+60h] [rbp-20h]
  int v29; // [rsp+64h] [rbp-1Ch]
  int v30; // [rsp+68h] [rbp-18h]
  int v31; // [rsp+6Ch] [rbp-14h]
  __int64 v32; // [rsp+70h] [rbp-10h]
  int v33; // [rsp+B0h] [rbp+30h] BYREF
  int v34; // [rsp+B8h] [rbp+38h] BYREF

  v31 = 0;
  v33 = 0;
  v34 = 0;
  if ( !a2 || !a1 || !*((_QWORD *)a1 + 2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15063;
  }
  v4 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 || v4 == -4 || (*(_DWORD *)(v4 + 160) & 0x800000) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 15068;
  }
  v25 = (*((_DWORD *)a1 + 3) & 4 | 8u) >> 1;
  v26 = *(_QWORD *)(v4 + 240);
  v27 = *(_DWORD *)(v4 + 248);
  v32 = *((_QWORD *)a1 + 2);
  v28 = -1;
  v29 = -2;
  v30 = -2;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  v6 = (*(__int64 (__fastcall **)(unsigned int *))(DxgkWin32kInterface + 192))(&v25);
  v7 = v6;
  if ( v6 == -1073741266 )
  {
    *((_DWORD *)a1 + 9) = 2;
    *((_DWORD *)a1 + 8) = -2;
    WdLogSingleEntry4(3LL, -1073741266LL, *((_QWORD *)a1 + 2), 2LL, -2LL);
    result = 3221226030LL;
    WdLogGlobalForLineNumber = 15094;
    return result;
  }
  result = 3221225485LL;
  if ( (_DWORD)v7 == -1073741811 )
  {
    *((_DWORD *)a1 + 9) = 3;
    *((_DWORD *)a1 + 8) = -2;
    return result;
  }
  if ( (int)v7 < 0 )
  {
    *((_DWORD *)a1 + 9) = 4;
    *((_DWORD *)a1 + 8) = -2;
    WdLogSingleEntry4(2LL, v7, *((_QWORD *)a1 + 2), 4LL, -2LL);
    WdLogGlobalForLineNumber = 15111;
    return (unsigned int)v7;
  }
  v9 = (__int64)*a2;
  v10 = 0LL;
  if ( *a2 )
  {
    for ( i = 0; i < *(unsigned __int16 *)(v9 + 20); ++i )
    {
      v12 = 296LL * i;
      if ( *(_DWORD *)(v12 + v9 + 80) == *(_DWORD *)(v4 + 248)
        && *(_DWORD *)(v12 + v9 + 72) == *(_DWORD *)(v4 + 240)
        && *(_DWORD *)(v12 + v9 + 76) == *(_DWORD *)(v4 + 244) )
      {
        if ( (*((_DWORD *)a1 + 3) & 0x20) != 0 && (*(_BYTE *)(v12 + v9 + 185) & 1) == 0 )
        {
          *((_DWORD *)a1 + 9) = 4;
          *((_DWORD *)a1 + 8) = -1;
          WdLogSingleEntry4(2LL, -1073741637LL, *((_QWORD *)a1 + 2), 4LL, -1LL);
          result = 3221225659LL;
          WdLogGlobalForLineNumber = 15149;
          return result;
        }
        v10 = *(struct _devicemodeW **)(v12 + v9 + 304);
        break;
      }
    }
  }
  v13 = (char *)*((_QWORD *)a1 + 3);
  if ( v13 )
  {
    GreDeleteFastMutex(v13);
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v14 = DrvProbeAndCaptureDevmode(
          (struct tagGRAPHICS_DEVICE *)v4,
          (struct _devicemodeW **)a1 + 3,
          &v34,
          &v33,
          *((struct _devicemodeW **)a1 + 2),
          0,
          *((_DWORD *)a1 + 2),
          -__CFSHR__(*((_DWORD *)a1 + 3), 3),
          -__CFSHR__(*((_DWORD *)a1 + 3), 8),
          v10);
  v7 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)a1 + 9) = 4;
    *((_DWORD *)a1 + 8) = -2;
    DrvDxgkLogCodePointPacket(58LL, 0, 0, 0);
    WdLogSingleEntry4(2LL, v7, *((_QWORD *)a1 + 2), *((int *)a1 + 9), *((int *)a1 + 8));
    WdLogGlobalForLineNumber = 15192;
    return (unsigned int)v7;
  }
  v15 = !v33 || (*((_DWORD *)a1 + 3) & 0x20) != 0;
  v16 = *((_DWORD *)a1 + 3);
  v17 = (unsigned __int8)(v16 & 4) >> 1;
  if ( (v16 & 0x10) == 0 || v15 )
  {
    v18 = 0;
  }
  else
  {
    v18 = 8;
  }
  v25 = v18 | v17 | (16 * v15);
  v26 = *(_QWORD *)(v4 + 240);
  v27 = *(_DWORD *)(v4 + 248);
  v19 = *((_QWORD *)a1 + 3);
  v28 = -1;
  v29 = -2;
  v30 = -2;
  if ( !v19 )
  {
    v19 = *((_QWORD *)a1 + 2);
  }
  v32 = v19;
  if ( (v16 & 1) == 0 || (v16 & 2) != 0 )
  {
    v23 = DxDdGetDxgkWin32kInterface(v17);
    v24 = (*(__int64 (__fastcall **)(struct D3DKMT_GETPATHSMODALITY **, unsigned int *))(v23 + 600))(a2, &v25);
    v22 = v24;
    if ( v24 < 0 )
    {
      *((_DWORD *)a1 + 9) = 8;
      *((_DWORD *)a1 + 8) = -1;
      WdLogSingleEntry4(2LL, v24, v32, 8LL, -1LL);
      WdLogGlobalForLineNumber = 15260;
      return v22;
    }
  }
  else
  {
    v20 = DxDdGetDxgkWin32kInterface(v17);
    v21 = (*(__int64 (__fastcall **)(unsigned int *))(v20 + 192))(&v25);
    v22 = v21;
    if ( v21 < 0 )
    {
      *((_DWORD *)a1 + 9) = 8;
      *((_DWORD *)a1 + 8) = -1;
      WdLogSingleEntry4(2LL, v21, v32, 8LL, -1LL);
      WdLogGlobalForLineNumber = 15240;
      return v22;
    }
  }
  return 0LL;
}
