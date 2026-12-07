/*
 * XREFs of DpiFilterOutVgaResources
 * Callers:
 *     DpiFdoHandleStartDevice
 * Callees:
 *     _guard_dispatch_icall
 *     DpiDetermineResourceListSize
 *     memset
 */

__int64 __fastcall DpiFilterOutVgaResources(__int64 a1, int *a2, _QWORD *a3, char a4)
{
  unsigned __int8 (__fastcall *v7)(_QWORD, __int64, __int64, int *, __int64 *); // rax
  unsigned __int8 (__fastcall *v8)(__int64, __int64, __int64, int *, __int64 *); // rax
  __int64 v9; // rcx
  unsigned __int8 (__fastcall *v10)(__int64, __int64, __int64, int *, __int64 *); // rax
  __int64 v11; // rcx
  unsigned int v12; // r15d
  SIZE_T v13; // r14
  _DWORD *v14; // rax
  _DWORD *v15; // rbx
  unsigned int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rcx
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-10h] BYREF
  int v26; // [rsp+98h] [rbp+48h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+50h] BYREF
  int v28; // [rsp+A8h] [rbp+58h] BYREF

  v26 = 0;
  v23 = 960LL;
  v24 = 655360LL;
  v27 = 944LL;
  if ( a4 == 1 )
  {
    v7 = *(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, int *, __int64 *))(a1 + 592);
    if ( v7 )
    {
      v28 = 0;
      if ( !v7(*(_QWORD *)(a1 + 568), 655360LL, 0x20000LL, &v28, &v24) )
      {
        v24 = 655360LL;
      }
      v8 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, int *, __int64 *))(a1 + 592);
      v9 = *(_QWORD *)(a1 + 568);
      v28 = 1;
      if ( !v8(v9, v27, 12LL, &v28, &v27) )
      {
        v27 = 944LL;
      }
      v10 = *(unsigned __int8 (__fastcall **)(__int64, __int64, __int64, int *, __int64 *))(a1 + 592);
      v11 = *(_QWORD *)(a1 + 568);
      v28 = 1;
      if ( !v10(v11, v23, 32LL, &v28, &v23) )
      {
        v23 = 960LL;
      }
    }
  }
  v12 = a2[4];
  DpiDetermineResourceListSize(a2, &v26);
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.Reserved2 = 32LL;
  v13 = (unsigned int)(v26 - 60);
  v14 = ExAllocatePool3(POOL_FLAG_PAGED, v13, 'trpD', &ExtendedParameters, 1u);
  v15 = v14;
  if ( v14 )
  {
    v16 = 0;
    memset(v14, 0, v13);
    v15[1] = a2[1];
    v17 = 0LL;
    v15[2] = a2[2];
    v18 = 0LL;
    *v15 = 1;
    v15[3] = 65537;
    v15[4] = v12 - 3;
    while ( (unsigned int)v17 < v12 )
    {
      v19 = *(_QWORD *)&a2[5 * v17 + 6];
      if ( v19 != v24 && v19 != v27 && v19 != v23 )
      {
        if ( (_DWORD)v18 == v12 - 3 )
        {
          v16 = -1073741823;
          ExFreePoolWithTag(v15, 0);
          v15 = 0LL;
          break;
        }
        v20 = a2[5 * v17 + 9];
        v21 = 5 * v18;
        v18 = (unsigned int)(v18 + 1);
        *(_OWORD *)&v15[v21 + 5] = *(_OWORD *)&a2[5 * v17 + 5];
        v15[v21 + 9] = v20;
      }
      v17 = (unsigned int)(v17 + 1);
    }
  }
  else
  {
    v16 = -1073741801;
  }
  *a3 = v15;
  return v16;
}
