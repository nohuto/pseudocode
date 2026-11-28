/*
 * XREFs of ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEBAJPEAUICellArray@@PEA_N@Z @ 0x1805D23A4
 * Callers:
 *     ?GetLayoutBoundsWithoutItem@CCellArrayManager@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805D1400 (-GetLayoutBoundsWithoutItem@CCellArrayManager@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z.c)
 *     ?_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ @ 0x1805D2320 (-_ShrinkInfiniteDimensionEdges@CCellArrayManager@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x1805C9794 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 */

__int64 __fastcall CCellArrayManager::_ShrinkInfiniteDimensionEdges(
        CCellArrayManager *this,
        struct ICellArray *a2,
        bool *a3)
{
  __int64 v3; // rax
  int v6; // r15d
  __m128i v7; // xmm0
  __int32 v8; // r13d
  __m128i v9; // xmm0
  __int32 v10; // esi
  unsigned int v11; // r14d
  __int64 *v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // r8d
  int v15; // r15d
  int v16; // edx
  unsigned int v17; // esi
  __int32 v18; // eax
  char v19; // r9
  unsigned __int32 v20; // r14d
  __int64 *v21; // rax
  __int64 v22; // rcx
  int v23; // r8d
  char v25; // [rsp+20h] [rbp-60h]
  _BYTE Args[23]; // [rsp+21h] [rbp-5Fh] BYREF
  PPROG_INVOKE_SETTING pInvokeSetting; // [rsp+38h] [rbp-48h]
  __int64 v28; // [rsp+40h] [rbp-40h]
  bool *v29; // [rsp+48h] [rbp-38h]
  _DWORD v30[4]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v31[16]; // [rsp+60h] [rbp-20h] BYREF

  v3 = *(_QWORD *)a2;
  v29 = a3;
  Args[0] = 0;
  v6 = 1;
  v25 = 0;
  v7 = *(__m128i *)(*(__int64 (__fastcall **)(struct ICellArray *))(v3 + 40))(a2);
  *a3 = 0;
  *(__m128i *)&Args[7] = v7;
  v8 = v7.m128i_i32[0];
  v9 = _mm_srli_si128(v7, 8);
  v28 = v9.m128i_i64[0];
  *(_DWORD *)&Args[3] = _mm_cvtsi128_si32(v9);
  pInvokeSetting = (PPROG_INVOKE_SETTING)HIDWORD(v9.m128i_i64[0]);
  v10 = *(_DWORD *)&Args[3];
  do
  {
    if ( v10 <= v8 )
      break;
    v11 = *(_DWORD *)&Args[11];
    if ( *(int *)&Args[11] < *(int *)&Args[19] )
    {
      while ( 1 )
      {
        v12 = (__int64 *)(*(__int64 (__fastcall **)(struct ICellArray *, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(
                           a2,
                           v31,
                           (unsigned int)(v10 - 1),
                           v11);
        v13 = *v12;
        if ( !*v12 )
          v13 = v12[1];
        if ( v13 )
          break;
        if ( (int)++v11 >= *(int *)&Args[19] )
          goto LABEL_10;
      }
      v6 = 0;
      *(_DWORD *)&Args[3] = v10;
      v25 = 1;
    }
LABEL_10:
    --v10;
  }
  while ( v6 );
  v14 = (unsigned int)pInvokeSetting;
  v15 = 1;
  v16 = *(_DWORD *)&Args[11];
  v17 = (unsigned int)pInvokeSetting;
  v18 = v28;
  v19 = 0;
  do
  {
    if ( (int)v17 <= v16 )
      break;
    v20 = v8;
    if ( v8 < v18 )
    {
      while ( 1 )
      {
        v21 = (__int64 *)(*(__int64 (__fastcall **)(struct ICellArray *, _BYTE *, _QWORD, _QWORD))(*(_QWORD *)a2 + 32LL))(
                           a2,
                           v31,
                           v20,
                           v17 - 1);
        v22 = *v21;
        if ( !*v21 )
          v22 = v21[1];
        v18 = v28;
        if ( v22 )
          break;
        if ( (int)++v20 >= (int)v28 )
        {
          v14 = (unsigned int)pInvokeSetting;
          v19 = Args[0];
          goto LABEL_19;
        }
      }
      v14 = v17;
      v19 = 1;
      pInvokeSetting = (PPROG_INVOKE_SETTING)v17;
      v15 = 0;
      Args[0] = 1;
LABEL_19:
      v16 = *(_DWORD *)&Args[11];
    }
    --v17;
  }
  while ( v15 );
  v30[1] = v16;
  v30[0] = v8;
  v30[2] = v25 != 0 ? *(_DWORD *)&Args[3] : 0;
  v30[3] = v19 != 0 ? v14 : 0;
  if ( !Geometry::operator==(&Args[7], v30) )
  {
    v23 = (*(__int64 (__fastcall **)(struct ICellArray *, _DWORD *))(*(_QWORD *)a2 + 80LL))(a2, v30);
    if ( v23 >= 0 )
      *v29 = 1;
  }
  return (unsigned int)v23;
}
