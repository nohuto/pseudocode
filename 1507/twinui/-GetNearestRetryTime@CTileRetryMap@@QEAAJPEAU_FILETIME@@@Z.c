/*
 * XREFs of ?GetNearestRetryTime@CTileRetryMap@@QEAAJPEAU_FILETIME@@@Z @ 0x180599E04
 * Callers:
 *     ?GetRetryRealizationFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z @ 0x18058CD10 (-GetRetryRealizationFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_5b857da964a30627aab70f34eaf8b0e5_@@@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5b857da964a30627aab70f34eaf8b0e5_@@AEBIAEAVCTileRetry@@@Z @ 0x180599D24 (--$s_EnumAdaptor@V_lambda_5b857da964a30627aab70f34eaf8b0e5_@@@-$CSimpleHashTable@IVCTileRetry@@V.c)
 */

__int64 __fastcall CTileRetryMap::GetNearestRetryTime(CTileRetryMap *this, struct _FILETIME *a2)
{
  unsigned int v4; // ebx
  int v5; // edx
  unsigned int v6; // edi
  __int64 v7; // rax
  bool v8; // zf
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  struct _FILETIME v11; // [rsp+70h] [rbp+38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+40h] BYREF
  _QWORD *v13; // [rsp+80h] [rbp+48h] BYREF
  __int64 *v14; // [rsp+88h] [rbp+50h] BYREF

  v11 = 0LL;
  v4 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10[0] = &SystemTimeAsFileTime;
  v5 = 1;
  v10[1] = &v11;
  v13 = v10;
  v14 = (__int64 *)&v13;
  if ( *((_QWORD *)this + 2) )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 1) )
        break;
      v7 = *((_QWORD *)this + 2);
      if ( *(_DWORD *)(v7 + 24LL * v6) == 1 )
        v5 = CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5b857da964a30627aab70f34eaf8b0e5_>(
               &v14,
               (FILETIME)(v7 + 4 + 24LL * v6),
               v7 + 8 + 24LL * v6);
      ++v6;
    }
    while ( v5 );
  }
  v8 = v11.dwLowDateTime + ((unsigned __int64)v11.dwHighDateTime << 32) == 0;
  *a2 = v11;
  if ( v8 )
    return 1;
  return v4;
}
