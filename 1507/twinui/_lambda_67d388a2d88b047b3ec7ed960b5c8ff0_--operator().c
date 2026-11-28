/*
 * XREFs of _lambda_67d388a2d88b047b3ec7ed960b5c8ff0_::operator() @ 0x18058B43C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_9a14bb7e3eafe05ac7fca61ffee8300b_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9a14bb7e3eafe05ac7fca61ffee8300b_@@AEBIAEA_N@Z @ 0x18058A9B0 (--$s_EnumAdaptor@V_lambda_9a14bb7e3eafe05ac7fca61ffee8300b_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC (-_AddUpdateItem@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 */

bool __fastcall lambda_67d388a2d88b047b3ec7ed960b5c8ff0_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rdi
  _DWORD *v5; // rcx
  int v7; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-40h] BYREF
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF

  v2 = *a1;
  v8 = a2;
  if ( (int)CSet<unsigned int>::Contains((__int64 *)(v2 + 184), (__int64)&v8) >= 0 || a2 == *(_DWORD *)(v2 + 272) )
  {
    v7 = 1;
  }
  else
  {
    v9 = 0LL;
    *(_DWORD *)a1[1] = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(v2 + 144) + 32LL))(
                         *(_QWORD *)(v2 + 144),
                         a2,
                         0LL,
                         0LL,
                         0LL,
                         &v9);
    v5 = (_DWORD *)a1[2];
    if ( (int)v9 >= v5[1] || SDWORD2(v9) <= *v5 )
      v7 = 3;
    else
      v7 = 2;
  }
  *(_DWORD *)a1[1] = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                       *(void ***)a1[3],
                       1,
                       &v8,
                       &v7);
  return *(_DWORD *)a1[1] >= 0;
}
