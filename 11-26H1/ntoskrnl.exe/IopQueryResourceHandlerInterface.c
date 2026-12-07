/*
 * XREFs of IopQueryResourceHandlerInterface
 * Callers:
 *     IopDuplicateDetection
 *     IopSetupArbiterAndTranslators
 *     IoTranslateBusAddress
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopSynchronousCall
 *     memset_0
 */

__int64 __fastcall IopQueryResourceHandlerInterface(int a1, __int64 a2, unsigned __int8 a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 v6; // r12
  int v9; // ecx
  GUID v10; // xmm0
  SIZE_T v11; // rdx
  __int16 v12; // bx
  _WORD *Pool2; // rax
  _WORD *v14; // rsi
  int v16; // ecx
  int v17; // ebx
  int v18; // edi
  __int16 v19; // [rsp+30h] [rbp-29h] BYREF
  GUID *v20; // [rsp+38h] [rbp-21h]
  __int16 v21; // [rsp+40h] [rbp-19h]
  __int16 v22; // [rsp+42h] [rbp-17h]
  _WORD *v23; // [rsp+48h] [rbp-11h]
  __int64 v24; // [rsp+50h] [rbp-9h]
  GUID v25; // [rsp+78h] [rbp+1Fh] BYREF

  v4 = *(_QWORD *)(a2 + 312);
  v6 = a3;
  v25 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)(v4 + 40) + 432LL) == *(_QWORD *)(a2 + 8) || (*(_DWORD *)(a2 + 48) & 0x1000) == 0 )
  {
    return 3221225659LL;
  }
  v9 = a1 - 1;
  if ( !v9 )
  {
    v10 = GUID_TRANSLATOR_INTERFACE_STANDARD;
    v11 = 52LL;
LABEL_5:
    v12 = v11;
    goto LABEL_6;
  }
  v16 = v9 - 1;
  if ( !v16 )
  {
    v10 = GUID_ARBITER_INTERFACE_STANDARD;
    v11 = 48LL;
    goto LABEL_5;
  }
  if ( v16 != 1 )
  {
    return 3221225485LL;
  }
  v10 = GUID_LEGACY_DEVICE_DETECTION_STANDARD;
  v12 = 40;
  v11 = 40LL;
LABEL_6:
  v25 = v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v11, '  pP');
  v14 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = v12;
  memset_0(&v19, 0, 0x48uLL);
  v19 = 2075;
  v20 = &v25;
  v21 = v12;
  v14[1] = 0;
  v22 = 0;
  v23 = v14;
  v24 = v6;
  v17 = IopSynchronousCall((_QWORD *)a2, (__int64)&v19, STATUS_NOT_SUPPORTED, 0LL, 0LL);
  if ( v17 < 0 )
  {
    goto LABEL_20;
  }
  v18 = a1 - 1;
  if ( !v18 )
  {
    if ( !*((_QWORD *)v14 + 4) || !*((_QWORD *)v14 + 5) )
    {
      goto LABEL_19;
    }
    goto LABEL_24;
  }
  if ( (unsigned int)(v18 - 1) < 2 )
  {
    if ( !*((_QWORD *)v14 + 4) )
    {
LABEL_19:
      v17 = -1073741823;
      goto LABEL_20;
    }
LABEL_24:
    *a4 = v14;
    return (unsigned int)v17;
  }
  v17 = -1073741811;
LABEL_20:
  ExFreePoolWithTag(v14, 0);
  return (unsigned int)v17;
}
