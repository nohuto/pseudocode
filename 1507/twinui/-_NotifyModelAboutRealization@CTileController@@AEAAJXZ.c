/*
 * XREFs of ?_NotifyModelAboutRealization@CTileController@@AEAAJXZ @ 0x180115A8C
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?OnPostPaintAfterMessagePumping@CTileController@@UEAAXXZ @ 0x18058DD90 (-OnPostPaintAfterMessagePumping@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?SetRealizedTiles@CTileModel@@UEAAJAEBV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x1801139B0 (-SetRealizedTiles@CTileModel@@UEAAJAEBV-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefault.c)
 *     ?_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x180115970 (-_BuildModelRealizationRequestsForAllRealizedTiles@CTileController@@AEAAJPEAV-$CSimpleHashTable@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 *     ??$Enumerate@I_NV_lambda_641bce2ecee0997c46803a59f4c537f4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_641bce2ecee0997c46803a59f4c537f4_@@@Z @ 0x18058A364 (--$Enumerate@I_NV_lambda_641bce2ecee0997c46803a59f4c537f4_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@I_NV_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_@@@Z @ 0x18058A474 (--$Enumerate@I_NV_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$Enumerate@I_NV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@Z @ 0x18058A584 (--$Enumerate@I_NV_lambda_aaff39bf0efa889250b23fc9abab2f82_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$s_EnumAdaptor@V_lambda_08596c90379246f790d2dfe16a858574_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_08596c90379246f790d2dfe16a858574_@@AEBIAEAI@Z @ 0x18058A834 (--$s_EnumAdaptor@V_lambda_08596c90379246f790d2dfe16a858574_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 *     ??$s_EnumAdaptor@V_lambda_98a623813bac89e2191b00b6cc749959_@@@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_98a623813bac89e2191b00b6cc749959_@@AEBIAEAI@Z @ 0x18058A968 (--$s_EnumAdaptor@V_lambda_98a623813bac89e2191b00b6cc749959_@@@-$CSimpleHashTable@IIV-$CDefaultHa.c)
 */

__int64 __fastcall CTileController::_NotifyModelAboutRealization(CTileController *this)
{
  unsigned int v1; // r14d
  int v3; // ecx
  int v4; // ecx
  int v5; // eax
  __int64 v6; // rcx
  __int64 *v7; // rbx
  int v8; // edx
  __int64 (__fastcall *v9)(__int64, int *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rdi
  char v20; // si
  unsigned int i; // ecx
  __int128 v22; // [rsp+20h] [rbp-50h] BYREF
  __int128 v23; // [rsp+30h] [rbp-40h] BYREF
  int v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+44h] [rbp-2Ch]
  HLOCAL v26; // [rsp+50h] [rbp-20h]
  int v27; // [rsp+58h] [rbp-18h] BYREF
  __int64 v28; // [rsp+5Ch] [rbp-14h]
  HLOCAL hMem; // [rsp+68h] [rbp-8h]
  int v30; // [rsp+B0h] [rbp+40h] BYREF
  __int128 *v31; // [rsp+B8h] [rbp+48h] BYREF
  int *v32; // [rsp+C0h] [rbp+50h] BYREF

  v1 = 0;
  v3 = *((_DWORD *)this + 66);
  v30 = 0;
  if ( v3 )
  {
    v24 = 0;
    v25 = 31LL;
    v26 = 0LL;
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 == 1 )
        v30 = CTileController::_BuildModelRealizationRequestsForAllRealizedTiles((__int64)this, (__int64)&v24);
      else
        v30 = -2147418113;
    }
    else
    {
      *(_QWORD *)&v22 = &v31;
      v32 = &v24;
      *((_QWORD *)&v22 + 1) = &v32;
      v5 = 0;
      v6 = *((_QWORD *)this + 23);
      LODWORD(v31) = 0;
      if ( v6 )
      {
        v23 = v22;
        SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_641bce2ecee0997c46803a59f4c537f4_>(v6, &v23);
        v5 = (int)v31;
      }
      v30 = v5;
      if ( v5 >= 0 )
      {
        v32 = &v24;
        v7 = (__int64 *)((char *)this + 216);
        v31 = (__int128 *)&v32;
        if ( !*((_QWORD *)this + 24)
          || (v16 = *((_QWORD *)this + 24),
              *((_QWORD *)&v22 + 1) = &v31,
              *(_QWORD *)&v22 = (char *)this + 216,
              (unsigned __int8)SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_9a74cba8fc3ca562ff583a9b6ffddbe4_>(
                                 v16,
                                 &v22)) )
        {
          if ( *v7 )
          {
            v17 = *v7;
            *((_QWORD *)&v23 + 1) = &v31;
            *(_QWORD *)&v23 = (char *)this + 192;
            SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_aaff39bf0efa889250b23fc9abab2f82_>(v17, &v23);
          }
        }
        v30 = 0;
      }
    }
    v27 = 0;
    v28 = 31LL;
    hMem = 0LL;
    if ( v30 >= 0 )
    {
      *(_QWORD *)&v23 = this;
      v8 = 1;
      *((_QWORD *)&v23 + 1) = &v27;
      v31 = &v23;
      v32 = (int *)&v31;
      if ( v26 )
      {
        v18 = 0;
        do
        {
          if ( v18 >= (unsigned int)v25 )
            break;
          if ( *((_DWORD *)v26 + 3 * v18) == 1 )
            v8 = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_08596c90379246f790d2dfe16a858574_>(
                   &v32,
                   (char *)v26 + 12 * v18 + 4,
                   (char *)v26 + 12 * v18 + 8);
          ++v18;
        }
        while ( v8 );
      }
      if ( v30 >= 0 )
      {
        v9 = *(__int64 (__fastcall **)(__int64, int *))(**((_QWORD **)this + 8) + 48LL);
        v10 = v9 == CTileModel::SetRealizedTiles
            ? CTileModel::SetRealizedTiles(*((_QWORD *)this + 8), &v27)
            : v9(*((_QWORD *)this + 8), &v27);
        v30 = v10;
        if ( v10 >= 0 )
        {
          if ( *((_BYTE *)this + 140) && !*((_BYTE *)this + 474) )
          {
            v19 = *((_QWORD *)this + 8);
            v20 = *((_BYTE *)this + 136) & 1;
            *((_BYTE *)this + 474) = v20 != 0;
            LOBYTE(v11) = v20;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 56LL))(v19, v11);
          }
          v12 = *((_QWORD *)this + 27);
          if ( v12 )
            CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(v12);
          *((_QWORD *)&v23 + 1) = this;
          v13 = 1;
          *(_QWORD *)&v23 = &v30;
          v31 = &v23;
          v32 = (int *)&v31;
          if ( v26 )
          {
            v15 = 0;
            do
            {
              if ( v15 >= (unsigned int)v25 )
                break;
              if ( *((_DWORD *)v26 + 3 * v15) == 1 )
                v13 = CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_98a623813bac89e2191b00b6cc749959_>(
                        &v32,
                        (char *)v26 + 12 * v15 + 4,
                        (char *)v26 + 12 * v15 + 8);
              ++v15;
            }
            while ( v13 );
          }
        }
      }
      if ( hMem )
      {
        for ( i = 0; i < (unsigned int)v28; ++i )
        {
          if ( *((_DWORD *)hMem + 3 * i) == 1 )
          {
            *((_DWORD *)hMem + 3 * i) = 2;
            ++HIDWORD(v28);
            --v27;
          }
        }
        LocalFree(hMem);
        hMem = 0LL;
      }
    }
    v27 = 0;
    if ( v26 )
    {
      if ( (_DWORD)v25 )
      {
        do
        {
          if ( *((_DWORD *)v26 + 3 * v1) == 1 )
          {
            *((_DWORD *)v26 + 3 * v1) = 2;
            ++HIDWORD(v25);
            --v24;
          }
          ++v1;
        }
        while ( v1 < (unsigned int)v25 );
      }
      LocalFree(v26);
    }
  }
  return (unsigned int)v30;
}
