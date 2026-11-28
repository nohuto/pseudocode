/*
 * XREFs of ?GetBoundingRectForItems@CCellArrayManager@@UEAAJAEBV?$CSet@U_GUID@@@@AEAUCRect@Geometry@@@Z @ 0x1805D1110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_37e1caee27200ec76c351306fd050ae0_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_37e1caee27200ec76c351306fd050ae0_@@@Z @ 0x1805D031C (--$Enumerate@U_GUID@@_NV_lambda_37e1caee27200ec76c351306fd050ae0_@@@SimpleHashTableHelpers@@YA_N.c)
 */

__int64 __fastcall CCellArrayManager::GetBoundingRectForItems(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __m128i v6; // xmm0
  int v7; // [rsp+20h] [rbp-50h] BYREF
  __int128 v8; // [rsp+28h] [rbp-48h]
  __m128i *v9; // [rsp+38h] [rbp-38h]
  __int128 v10; // [rsp+40h] [rbp-30h] BYREF
  __m128i *v11; // [rsp+50h] [rbp-20h]
  __m128i v12; // [rsp+58h] [rbp-18h] BYREF

  *((_QWORD *)&v8 + 1) = a1;
  result = 0LL;
  v7 = 0;
  v9 = &v12;
  v5 = *a2;
  *(_QWORD *)&v8 = &v7;
  v6 = 0LL;
  v12 = 0LL;
  if ( v5 )
  {
    v10 = v8;
    v11 = v9;
    SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_37e1caee27200ec76c351306fd050ae0_>(v5, (__int64)&v10);
    result = (unsigned int)v7;
    if ( v7 < 0 )
      return result;
    v6 = _mm_loadu_si128(&v12);
  }
  *a3 = v6;
  return result;
}
