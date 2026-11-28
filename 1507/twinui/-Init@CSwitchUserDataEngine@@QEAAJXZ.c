/*
 * XREFs of ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18012E120 (-Run@-$CTaskWrapper@V_lambda_59bf89f12135b1575d285fb9246c53a4_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18030F150 (-Run@-$CTaskWrapper@V_lambda_88d3a666e57be32304d20924cbf05013_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F8960 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?_Cleanup@CSwitchUserDataEngine@@AEAAXXZ @ 0x18012E1FC (-_Cleanup@CSwitchUserDataEngine@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IsOS_OS_FASTUSERSWITCHING@@YAHXZ @ 0x180307794 (-IsOS_OS_FASTUSERSWITCHING@@YAHXZ.c)
 *     ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x180307804 (-IsOS_OS_TERMINALCLIENT@@YAHXZ.c)
 *     ?_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030D47C (-_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     IPropertyStore_GetBool @ 0x180519BF8 (IPropertyStore_GetBool.c)
 */

__int64 __fastcall CSwitchUserDataEngine::Init(CSwitchUserDataEngine *this)
{
  CSwitchUserList *v2; // rax
  __int64 v3; // rsi
  CSwitchUserList *v4; // r15
  HRESULT Instance; // r14d
  LPVOID v7; // rdi
  __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rdi
  __int64 v11; // rax
  bool v12; // cf
  unsigned __int64 v13; // rax
  unsigned int *v14; // rax
  _DWORD *v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // r12
  __int64 v18; // r15
  struct IPropertyStore *v19; // [rsp+30h] [rbp-38h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-30h] BYREF
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  struct IUserTileStore *v22; // [rsp+48h] [rbp-20h] BYREF
  struct IWICImagingFactory *ppv; // [rsp+50h] [rbp-18h] BYREF
  LPWSTR ppBuffer; // [rsp+58h] [rbp-10h] BYREF
  __int64 v25; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v26; // [rsp+B8h] [rbp+50h] BYREF
  DWORD pBytesReturned; // [rsp+C0h] [rbp+58h] BYREF
  int v28; // [rsp+C8h] [rbp+60h] BYREF

  v2 = (CSwitchUserList *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = 0LL;
  v4 = v2;
  if ( v2 )
  {
    *(_DWORD *)v2 = -1;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 3) = v4;
  if ( !v4 )
  {
    Instance = -2147024882;
    goto LABEL_7;
  }
  Instance = -2147024891;
  if ( !(unsigned int)IsOS_OS_ANYSERVER()
    && !(unsigned int)IsOS_OS_TERMINALCLIENT()
    && (unsigned int)IsOS_OS_FASTUSERSWITCHING()
    && (!(unsigned int)SHWindowsPolicy(&POLID_DontEnumerateConnectedUsers)
     || (unsigned int)SHWindowsPolicy(&POLID_EnumerateLocalUsers))
    && !(unsigned int)SHWindowsPolicy(&POLID_HideFastUserSwitching) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      v22 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      Instance = CoCreateInstance(
                   &CLSID_UserTileStore,
                   0LL,
                   1u,
                   &GUID_a76e31a3_ded8_4119_add8_bf818f05965c,
                   (LPVOID *)&v22);
      if ( Instance >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        Instance = CoCreateInstance(&CLSID_UserAccounts, 0LL, 1u, &GUID_3c708557_c99d_4fa3_9231_56518418b4e4, &v20);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(LPVOID, unsigned int *))(*(_QWORD *)v20 + 32LL))(v20, &v26);
          if ( Instance >= 0 )
          {
            Instance = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (char *)v4 + 8,
                         v26);
            if ( Instance >= 0 )
            {
              if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSSessionId, &ppBuffer, &pBytesReturned)
                || (Instance = ResultFromKnownLastError(), Instance >= 0) )
              {
                if ( pBytesReturned == 4 )
                {
                  v7 = v20;
                  *(_DWORD *)v4 = *(_DWORD *)ppBuffer;
                  v21 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                  Instance = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &v21);
                  if ( Instance >= 0 )
                  {
                    v19 = 0LL;
                    v28 = 0;
                    while ( 1 )
                    {
                      v8 = v21;
                      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
                      if ( (*(unsigned int (__fastcall **)(__int64, __int64, struct IPropertyStore **, int *))(*(_QWORD *)v8 + 24LL))(
                             v8,
                             1LL,
                             &v19,
                             &v28) )
                      {
                        break;
                      }
                      LODWORD(v25) = 0;
                      IPropertyStore_GetBool(v19, &PKEY_SAM_DontEnumerateForLogon, &v25);
                      if ( !(_DWORD)v25 )
                        CSwitchUserList::_InsertUser(v4, v19, v22, ppv);
                      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
                    }
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                }
                else
                {
                  Instance = -2147418113;
                }
                WTSFreeMemory(ppBuffer);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  if ( Instance < 0 )
    goto LABEL_6;
  v9 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL);
  v10 = v9;
  v11 = 16LL * v9;
  if ( !is_mul_ok(v9, 0x10uLL) )
    v11 = -1LL;
  v12 = __CFADD__(v11, 8LL);
  v13 = v11 + 8;
  if ( v12 )
    v13 = -1LL;
  v14 = (unsigned int *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v15 = v14 + 2;
    *v14 = v9;
    `vector constructor iterator'(
      (Microsoft::WRL::WeakRef *)(v14 + 2),
      16LL,
      v9,
      CSwitchUserDataEntry::CSwitchUserDataEntry);
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)this + 4) = v15;
  if ( !v15 )
  {
    Instance = -2147024882;
LABEL_6:
    CSwitchUserDataEngine::_Cleanup(this);
    goto LABEL_7;
  }
  Instance = 0;
  if ( v9 )
  {
    v16 = 0LL;
    do
    {
      v17 = *((_QWORD *)this + 4);
      v18 = *(_QWORD *)(v16 + *(_QWORD *)(*((_QWORD *)this + 3) + 8LL));
      if ( *(_QWORD *)(v3 + v17 + 8) != v18 )
      {
        v25 = *(_QWORD *)(v16 + *(_QWORD *)(*((_QWORD *)this + 3) + 8LL));
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v25);
        v25 = *(_QWORD *)(v3 + v17 + 8);
        *(_QWORD *)(v3 + v17 + 8) = v18;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      }
      v16 += 8LL;
      v3 += 16LL;
      --v10;
    }
    while ( v10 );
  }
  *((_BYTE *)this + 48) = 1;
LABEL_7:
  SetEvent(*((HANDLE *)this + 5));
  return (unsigned int)Instance;
}
