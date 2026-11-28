/*
 * XREFs of ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x18046D470
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18046CED0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFilterCondition(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2,
        struct ICondition **a3)
{
  unsigned int v3; // edi
  int v5; // esi
  __int64 v6; // rax
  char *v7; // r15
  unsigned __int64 v8; // r14
  __int64 (__fastcall *v9)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **); // rbx
  __int64 v10; // rax
  void *v11; // r8
  __int64 v12; // rbx
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  void *v17; // r8
  __int64 v18; // rbx
  int v19; // eax
  __int64 *v20; // rax
  __int64 v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int64 v25; // [rsp+68h] [rbp-39h] BYREF
  __int64 v26; // [rsp+70h] [rbp-31h] BYREF
  __int64 v27; // [rsp+78h] [rbp-29h] BYREF
  __int64 v28; // [rsp+80h] [rbp-21h]
  __int64 v29; // [rsp+88h] [rbp-19h]
  __int16 v30; // [rsp+90h] [rbp-11h] BYREF
  __int64 v31; // [rsp+98h] [rbp-9h]
  char *v32; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v33; // [rsp+B0h] [rbp+Fh]
  __int64 v34; // [rsp+B8h] [rbp+17h]
  __int64 v35; // [rsp+C0h] [rbp+1Fh]
  CDataTransferBrokerCallbacks *v36; // [rsp+108h] [rbp+67h] BYREF
  struct ICondition **v37; // [rsp+118h] [rbp+77h]
  __int64 v38; // [rsp+120h] [rbp+7Fh] BYREF

  v37 = a3;
  v36 = this;
  v3 = 0;
  *a3 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v5 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v26);
  if ( v5 >= 0 )
  {
    v6 = *(_QWORD *)a2;
    v7 = 0LL;
    v32 = 0LL;
    v8 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v9 = *(__int64 (__fastcall **)(struct IDataTransferBroker *, CDataTransferBrokerCallbacks **))(v6 + 72);
    v35 = 0LL;
    v5 = v9(a2, &v36);
    if ( v5 >= 0 )
    {
      do
      {
        if ( v3 >= (unsigned int)v36 )
          break;
        v27 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        v10 = *(_QWORD *)a2;
        v28 = -1LL;
        v29 = -1LL;
        v5 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(v10 + 80))(a2, v3, &v27);
        if ( v5 >= 0 )
        {
          v38 = 0LL;
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v38);
          v30 = 31;
          v31 = v27;
          v5 = SHCreateLeafConditionEx(&PKEY_DataObjectFormat, 1LL, &v30);
          if ( v5 >= 0 )
          {
            v5 = 0;
            v12 = v38;
            if ( v8 != v35
              || (v13 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)&v32,
                          v8 + 1,
                          v11),
                  v8 = v33,
                  v5 = v13,
                  v7 = v32,
                  v13 >= 0) )
            {
              v33 = ++v8;
              v14 = (__int64 *)&v7[8 * v8 - 8];
              if ( v14 )
                *v14 = v12;
            }
            v15 = v38;
            if ( v5 >= 0 )
              v15 = 0LL;
            v38 = v15;
          }
          Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v38);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        ++v3;
      }
      while ( v5 >= 0 );
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v38);
        v16 = 0;
        if ( v5 >= 0 )
        {
          do
          {
            if ( v16 >= (unsigned int)v38 )
              break;
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            v5 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, __int64 *))(*(_QWORD *)a2 + 96LL))(
                   a2,
                   v16,
                   &v27);
            if ( v5 >= 0 )
            {
              v25 = 0LL;
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
              v30 = 31;
              v31 = v27;
              v5 = SHCreateLeafConditionEx(&PKEY_AppContract_SupportedFileTypes, 1LL, &v30);
              if ( v5 >= 0 )
              {
                v5 = 0;
                v18 = v25;
                if ( v8 != v35
                  || (v19 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                              (__int64)&v32,
                              v8 + 1,
                              v17),
                      v8 = v33,
                      v5 = v19,
                      v7 = v32,
                      v19 >= 0) )
                {
                  v33 = ++v8;
                  v20 = (__int64 *)&v7[8 * v8 - 8];
                  if ( v20 )
                    *v20 = v18;
                }
                v21 = v25;
                if ( v5 >= 0 )
                  v21 = 0LL;
                v25 = v21;
              }
              Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            ++v16;
          }
          while ( v5 >= 0 );
          if ( v5 >= 0 )
          {
            if ( v8 )
              v5 = SHCombineMultipleConditionsEx(
                     1LL,
                     v7,
                     (unsigned int)v8,
                     v26,
                     &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     v37);
            else
              v5 = -2144927168;
          }
        }
      }
    }
    v22 = 0;
    if ( v8 )
    {
      v23 = 0LL;
      do
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7[8 * v23] + 16LL))(*(_QWORD *)&v7[8 * v23]);
        v23 = ++v22;
      }
      while ( v22 < v8 );
    }
    if ( v7 )
      CoTaskMemFree(v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return (unsigned int)v5;
}
