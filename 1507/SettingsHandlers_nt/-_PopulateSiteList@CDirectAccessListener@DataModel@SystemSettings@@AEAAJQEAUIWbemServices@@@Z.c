/*
 * XREFs of ?_PopulateSiteList@CDirectAccessListener@DataModel@SystemSettings@@AEAAJQEAUIWbemServices@@@Z @ 0x1800AA6D4
 * Callers:
 *     ?_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AA494 (-_LoadMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x1800A7F98 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x1800A839C (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayUs.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     WPP_SF_SD @ 0x1800ABC38 (WPP_SF_SD_ea_1800ABC38.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_PopulateSiteList(
        SystemSettings::DataModel::CDirectAccessListener *this,
        struct IWbemServices *const a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  int v6; // eax
  int v7; // r14d
  PVOID *v8; // rcx
  const WCHAR *lpString2; // r13
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  const WCHAR *v15; // rdi
  int inserted; // eax
  int v17; // edx
  int v18; // r8d
  LONG lVal; // ebx
  __int64 v20; // rbx
  unsigned int v21; // edx
  __int64 v22; // r12
  __int64 v24; // [rsp+30h] [rbp-61h]
  int cchCount2[2]; // [rsp+38h] [rbp-59h] BYREF
  int TlsValue; // [rsp+40h] [rbp-51h] BYREF
  PCNZWCH v27; // [rsp+48h] [rbp-49h] BYREF
  const WCHAR *v28; // [rsp+50h] [rbp-41h] BYREF
  __int64 v29; // [rsp+58h] [rbp-39h]
  __int64 v30; // [rsp+60h] [rbp-31h]
  unsigned __int64 v31; // [rsp+68h] [rbp-29h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp-21h] BYREF
  VARIANTARG v33; // [rsp+88h] [rbp-9h] BYREF
  __int64 v34; // [rsp+A0h] [rbp+Fh]
  int *v35; // [rsp+A8h] [rbp+17h]
  DWORD v36; // [rsp+100h] [rbp+6Fh] BYREF
  char v37; // [rsp+108h] [rbp+77h] BYREF
  __int64 i; // [rsp+110h] [rbp+7Fh] BYREF

  v34 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v36 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v36 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v35 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
        &asc_1802DE230[479LL - v5],
        this);
  }
  *(_QWORD *)cchCount2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchCount2);
  v6 = ((__int64 (__fastcall *)(struct IWbemServices *const, const OLECHAR *, const wchar_t *, __int64, _QWORD, int *))a2->lpVtbl->ExecQuery)(
         a2,
         L"WQL",
         L"SELECT * FROM MSFT_DASiteTableEntry",
         32LL,
         0LL,
         cchCount2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    lpString2 = 0LL;
    for ( i = 0LL; ; Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i) )
    {
      v10 = *(_QWORD *)cchCount2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64 *, char *))(*(_QWORD *)v10 + 32LL))(
             v10,
             0xFFFFFFFFLL,
             1LL,
             &i,
             &v37) )
      {
        break;
      }
      VariantInit(&pvarg);
      v11 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)i + 32LL))(
              i,
              L"EntryPointName",
              0LL,
              &pvarg,
              0LL,
              0LL);
      v7 = v11;
      if ( v11 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          73LL,
          &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
          (unsigned int)v11);
      if ( v7 >= 0 )
      {
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&v28,
                pvarg.pullVal,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = v12;
        if ( v12 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            74LL,
            &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
            (unsigned int)v12);
        if ( v7 >= 0 )
        {
          VariantInit(&v33);
          v13 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, VARIANTARG *, _QWORD, _QWORD))(*(_QWORD *)i + 32LL))(
                  i,
                  L"State",
                  0LL,
                  &v33,
                  0LL,
                  0LL);
          v7 = v13;
          if ( v13 >= 0 )
          {
            v15 = v28;
            v27 = v28;
            CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
              (_QWORD *)this + 28,
              v14,
              &v27,
              &v31);
            inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                         (_QWORD *)this + 28,
                         &v27,
                         v31);
            v7 = inserted;
            if ( inserted >= 0 )
            {
              lVal = v33.lVal;
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                WPP_SF_SD(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, v18, (_DWORD)v15, v33.cVal);
              if ( lVal > 0 )
              {
                lpString2 = v15;
                if ( lVal == 1 )
                  *((_BYTE *)this + 212) = 1;
              }
              v28 = 0LL;
              v30 = 0LL;
              v29 = 0LL;
            }
            else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                76LL,
                &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
                (unsigned int)inserted);
            }
            VariantClear(&v33);
          }
          else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              75LL,
              &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
              (unsigned int)v13);
          }
        }
        VariantClear(&pvarg);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      }
    }
    if ( v7 >= 0 )
    {
      *((_QWORD *)this + 27) = 0LL;
      v20 = 0LL;
      if ( *((_QWORD *)this + 29) )
      {
        while ( CompareStringW(0x400u, 1u, *(PCNZWCH *)(*((_QWORD *)this + 28) + 8 * v20), -1, lpString2, -1) != 2 )
        {
          if ( (unsigned __int64)++v20 >= *((_QWORD *)this + 29) )
            goto LABEL_50;
        }
        *((_QWORD *)this + 27) = v20;
        *((_BYTE *)this + 213) = 1;
      }
    }
LABEL_50:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&i);
    goto LABEL_51;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_58;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      72LL,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      (unsigned int)v6);
LABEL_51:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v21 = 5 * *Value;
    if ( v21 > 0x1E1 )
      v22 = 0LL;
    else
      v22 = 479LL - v21;
    LODWORD(v24) = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0x4Eu,
      &WPP_1aa8150d5a0bfde725e90c34cf6a513b_Traceguids,
      &asc_1802DE230[v22],
      this,
      v24);
  }
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)cchCount2);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v36);
  return (unsigned int)v7;
}
