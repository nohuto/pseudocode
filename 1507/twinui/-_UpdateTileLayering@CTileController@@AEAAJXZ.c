/*
 * XREFs of ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?OnScrolled@CTileController@@UEAAXXZ @ 0x180116F20 (-OnScrolled@CTileController@@UEAAXXZ.c)
 *     ?OnHostVisibleChanged@CTileController@@UEAAXH@Z @ 0x180117160 (-OnHostVisibleChanged@CTileController@@UEAAXH@Z.c)
 *     ?OnHostVisibleChanging@CTileController@@UEAAXH@Z @ 0x180117220 (-OnHostVisibleChanging@CTileController@@UEAAXH@Z.c)
 *     ?_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z @ 0x180591C10 (-_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z.c)
 * Callees:
 *     ?_CalculateLayeringRegion@CTileController@@AEAA?AUCSegment1D@Geometry@@XZ @ 0x180116880 (-_CalculateLayeringRegion@CTileController@@AEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_@@@Z @ 0x18058A4FC (--$Enumerate@I_NV_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@I_NV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@Z @ 0x18058A584 (--$Enumerate@I_NV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@I_NV_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_@@@Z @ 0x18058A60C (--$Enumerate@I_NV_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@I_NV_lambda_d9685ada954310bc1fa2271746fb65d9_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_d9685ada954310bc1fa2271746fb65d9_@@@Z @ 0x18058A694 (--$Enumerate@I_NV_lambda_d9685ada954310bc1fa2271746fb65d9_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 */

__int64 __fastcall CTileController::_UpdateTileLayering(CTileController *this)
{
  unsigned int v1; // esi
  __int64 (__fastcall *v3)(_QWORD, char *, void **, _QWORD); // rsi
  int v4; // eax
  void **v5; // r14
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rax
  __int64 (__fastcall *v9)(_QWORD, void ***, void **, _QWORD); // rsi
  int v10; // eax
  void *v11; // rcx
  void *v12; // rbx
  void *v13; // rbx
  char v15[8]; // [rsp+20h] [rbp-58h] BYREF
  void **v16; // [rsp+28h] [rbp-50h] BYREF
  CTileController **v17; // [rsp+30h] [rbp-48h]
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF
  char *v19; // [rsp+48h] [rbp-30h]
  __int128 v20; // [rsp+50h] [rbp-28h] BYREF
  char *v21; // [rsp+60h] [rbp-18h]
  CTileController *v22; // [rsp+B0h] [rbp+38h] BYREF
  char v23; // [rsp+B8h] [rbp+40h] BYREF
  void *v24; // [rsp+C0h] [rbp+48h] BYREF
  void *v25; // [rsp+C8h] [rbp+50h] BYREF

  v1 = 0;
  if ( *((char *)this + 136) >= 0 )
    return v1;
  CTileController::_CalculateLayeringRegion(this, v15);
  v24 = 0LL;
  v3 = *(__int64 (__fastcall **)(_QWORD, char *, void **, _QWORD))(**((_QWORD **)this + 18) + 144LL);
  if ( (char *)v3 == (char *)CTileLayout::EnumerateItems )
    v4 = CTileLayout::EnumerateItems(*((_QWORD *)this + 18), v15, &v24, 0LL);
  else
    v4 = v3(*((_QWORD *)this + 18), v15, &v24, 0LL);
  v1 = v4;
  if ( v4 >= 0 )
  {
    v5 = (void **)((char *)this + 224);
    v22 = this;
    v6 = *((_QWORD *)this + 28);
    if ( !v6
      || (v16 = &v24,
          v17 = &v22,
          (unsigned __int8)SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_ba498b15e2ae9e45bb2cd2f85e5ec763_>(
                             v6,
                             &v16)) )
    {
      v7 = v24;
      if ( !v24 )
        goto LABEL_7;
      v16 = (void **)((char *)this + 224);
      v17 = &v22;
      SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_d9685ada954310bc1fa2271746fb65d9_>(v24, &v16);
    }
    v7 = v24;
LABEL_7:
    v8 = *v5;
    *v5 = v7;
    v24 = v8;
    LOBYTE(v22) = 0;
    CTileController::_CalculateLayeringRegion(this, &v16);
    v25 = 0LL;
    v9 = *(__int64 (__fastcall **)(_QWORD, void ***, void **, _QWORD))(**((_QWORD **)this + 18) + 144LL);
    if ( (char *)v9 == (char *)CTileLayout::EnumerateItems )
      v10 = CTileLayout::EnumerateItems(*((_QWORD *)this + 18), &v16, &v25, 0LL);
    else
      v10 = v9(*((_QWORD *)this + 18), &v16, &v25, 0LL);
    v1 = v10;
    if ( v10 >= 0 )
    {
      v11 = *v5;
      *((_QWORD *)&v18 + 1) = &v22;
      *(_QWORD *)&v18 = this;
      v19 = &v23;
      v21 = &v23;
      v20 = v18;
      if ( !v11
        || (*(_QWORD *)&v18 = &v25,
            *((_QWORD *)&v18 + 1) = &v20,
            (unsigned __int8)SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_a00f6b2fef784c9cc8bc52f8cb204b4a_>(
                               v11,
                               &v18)) )
      {
        v12 = v25;
        if ( !v25 )
        {
LABEL_12:
          if ( (_BYTE)v22 )
          {
            (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10), &v23);
            v12 = v25;
            LOBYTE(v22) = 0;
          }
          if ( v12 )
          {
            CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v12);
            operator delete(v12);
          }
          goto LABEL_16;
        }
        *(_QWORD *)&v18 = (char *)this + 224;
        *((_QWORD *)&v18 + 1) = &v20;
        SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_aaff39bf0efa889250b23fc9abab2f82_>(v25, &v18);
      }
    }
    v12 = v25;
    goto LABEL_12;
  }
LABEL_16:
  v13 = v24;
  if ( v24 )
  {
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v24);
    operator delete(v13);
  }
  return v1;
}
