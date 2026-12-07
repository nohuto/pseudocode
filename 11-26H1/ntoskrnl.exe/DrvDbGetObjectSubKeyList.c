/*
 * XREFs of DrvDbGetObjectSubKeyList
 * Callers:
 *     DrvDbGetObjectList
 * Callees:
 *     __security_check_cookie
 *     _RegRtlEnumKeyWithCallback
 *     memset_0
 */

__int64 __fastcall DrvDbGetObjectSubKeyList(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        unsigned int a6,
        unsigned int *a7,
        int a8)
{
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18[3]; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v20[516]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v21; // [rsp+258h] [rbp+158h]
  __int64 v22; // [rsp+260h] [rbp+160h]
  _WORD *v23; // [rsp+268h] [rbp+168h]
  unsigned int v24; // [rsp+270h] [rbp+170h]
  unsigned int v25; // [rsp+274h] [rbp+174h]

  *a7 = 0;
  if ( a5 && a6 )
  {
    *a5 = 0;
  }
  memset_0(v20, 0, sizeof(v20));
  v19 = a8;
  v21 = a3;
  v22 = a4;
  v23 = a5;
  v24 = a6;
  v25 = 0;
  if ( a1 )
  {
    v13 = *(_QWORD *)(a1 + 224);
  }
  else
  {
    v13 = 0LL;
  }
  v18[0] = v13;
  v17[1] = &DrvDbGetObjectSubKeyCallback;
  v18[1] = (__int64)PnpCtxInternalEnumKeyCallback;
  v17[2] = &v19;
  v17[0] = a1;
  v18[2] = (__int64)v17;
  v14 = RegRtlEnumKeyWithCallback(a2, v12, v18);
  if ( v14 >= 0 )
  {
    v15 = v25;
    *a7 = v25;
    if ( (_DWORD)v15 )
    {
      *a7 = v15 + 1;
      if ( a5 && (int)v15 + 1 <= a6 )
      {
        a5[v15] = 0;
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v14;
}
