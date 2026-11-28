/*
 * XREFs of ?OnCheckForTileExpiry@CTileController@@UEAAJXZ @ 0x18058D710
 * Callers:
 *     <none>
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_6e0d184de0d1f0e59b015910dcf8317f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6e0d184de0d1f0e59b015910dcf8317f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18058A8A0 (--$s_EnumAdaptor@V_lambda_6e0d184de0d1f0e59b015910dcf8317f_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 *     ??$s_EnumAdaptor@V_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18058A92C (--$s_EnumAdaptor@V_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 */

__int64 __fastcall CTileController::OnCheckForTileExpiry(CTileController *this)
{
  bool v2; // zf
  BOOL v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  BOOL v6; // edx
  __int64 v7; // rbx
  __int64 v8; // rax
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+20h] [rbp-10h] BYREF
  char *v11; // [rsp+28h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+20h] BYREF
  _FILETIME **p_p_SystemTimeAsFileTime; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME ***p_p_p_SystemTimeAsFileTime; // [rsp+60h] [rbp+30h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)this + 46) == 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v11 = (char *)this - 32;
  p_p_SystemTimeAsFileTime = &p_SystemTimeAsFileTime;
  v3 = 1;
  p_p_p_SystemTimeAsFileTime = &p_p_SystemTimeAsFileTime;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 89) )
        break;
      v5 = *((_QWORD *)this + 46);
      if ( *(_DWORD *)(v5 + 20 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6e0d184de0d1f0e59b015910dcf8317f_>(
               (__int64 **)&p_p_p_SystemTimeAsFileTime,
               (unsigned int *)(v5 + 4 + 20 * v4),
               (__int64 *)(v5 + 8 + 20 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  v2 = *((_QWORD *)this + 42) == 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v6 = 1;
  v11 = (char *)this - 32;
  p_p_SystemTimeAsFileTime = &p_SystemTimeAsFileTime;
  p_p_p_SystemTimeAsFileTime = &p_p_SystemTimeAsFileTime;
  if ( !v2 )
  {
    v7 = 0LL;
    do
    {
      if ( (unsigned int)v7 >= *((_DWORD *)this + 81) )
        break;
      v8 = *((_QWORD *)this + 42);
      if ( *(_DWORD *)(v8 + 20 * v7) == 1 )
        v6 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_9156dd1a5f7b39856f9c5d26f0e7b45a_>(
               (__int64 **)&p_p_p_SystemTimeAsFileTime,
               (unsigned int *)(v8 + 4 + 20 * v7),
               (__int64 *)(v8 + 8 + 20 * v7));
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v6 );
  }
  return 0LL;
}
