/*
 * XREFs of ?OnRetryRealization@CTileController@@UEAAJXZ @ 0x18058DE80
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_4a073f4475286096c988fbcdd9616763_@@@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_4a073f4475286096c988fbcdd9616763_@@AEBIAEAVCTileRetry@@@Z @ 0x18058A85C (--$s_EnumAdaptor@V_lambda_4a073f4475286096c988fbcdd9616763_@@@-$CSimpleHashTable@IVCTileRetry@@V.c)
 */

__int64 __fastcall CTileController::OnRetryRealization(CTileController *this)
{
  bool v2; // zf
  BOOL v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)this + 50) == 0LL;
  v7[0] = &SystemTimeAsFileTime;
  v3 = 1;
  v7[1] = (char *)this - 32;
  v9 = v7;
  v10 = (__int64 *)&v9;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 97) )
        break;
      v5 = *((_QWORD *)this + 50);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_4a073f4475286096c988fbcdd9616763_>(
               &v10,
               (unsigned int *)(v5 + 4 + 24 * v4),
               (__int64 *)(v5 + 8 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return 0LL;
}
