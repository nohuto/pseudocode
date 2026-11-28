/*
 * XREFs of ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x18048F830
 * Callers:
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x18048FDF8 (-_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x18048FFD4 (-_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x18049018C (-_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18053D228 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

__int64 __fastcall SharingUI::_CreateConditionHelper(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5)
{
  __int64 v6; // r12
  int v9; // r14d
  char *v10; // r15
  unsigned __int64 v11; // rsi
  int v12; // eax
  void *v13; // r8
  unsigned __int64 v14; // rdi
  int v15; // eax
  unsigned __int64 *v16; // rax
  void *v17; // r8
  __int64 v18; // rbx
  int v19; // eax
  __int64 *v20; // rax
  __int64 v21; // rax
  unsigned int v22; // r12d
  unsigned __int64 v23; // rax
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  char *v28; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v29; // [rsp+60h] [rbp-20h]
  __int64 v30; // [rsp+68h] [rbp-18h]
  __int64 v31; // [rsp+70h] [rbp-10h]

  v6 = 0LL;
  v27 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v9 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &v27);
  if ( v9 < 0 || !a1[55] )
    goto LABEL_29;
  v26 = 0LL;
  v10 = 0LL;
  v28 = 0LL;
  v11 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v26);
  v12 = CreateConditionForExtensionList(a2, 1LL, a4, &PKEY_DataObjectFormat, a1[54], a1[55], &v26);
  v14 = 0LL;
  v9 = v12;
  if ( v12 >= 0 )
  {
    v14 = v26;
    if ( v26 )
    {
      v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)&v28,
              1uLL,
              v13);
      v10 = v28;
      v9 = v15;
      v11 = v29;
      if ( v15 >= 0 )
      {
        v11 = v29 + 1;
        v29 = v11;
        v16 = (unsigned __int64 *)&v28[8 * v11 - 8];
        if ( v16 )
          *v16 = v14;
      }
      v14 = 0LL;
      if ( v9 < 0 )
        goto LABEL_24;
      v6 = v31;
      v26 = 0LL;
    }
    if ( a1[59] > v14 )
    {
      v25 = v14;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
      v9 = CreateConditionForExtensionList(a2, 1LL, a4, &PKEY_AppContract_SupportedFileTypes, a1[58], a1[59], &v25);
      if ( v9 >= 0 )
      {
        v18 = v25;
        if ( v25 )
        {
          v9 = v14;
          if ( v11 != v6
            || (v19 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v28,
                        v11 + 1,
                        v17),
                v11 = v29,
                v9 = v19,
                v10 = v28,
                v19 >= 0) )
          {
            v20 = (__int64 *)&v10[8 * v11++];
            if ( v20 )
              *v20 = v18;
          }
          v21 = v25;
          if ( v9 >= 0 )
            v21 = v14;
          v25 = v21;
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v25);
    }
    if ( v9 >= 0 && v11 )
      v9 = SHCombineMultipleConditionsEx(
             1LL,
             v10,
             (unsigned int)v11,
             v27,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             a5);
  }
LABEL_24:
  v22 = v14;
  if ( v11 )
  {
    v23 = v14;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v10[8 * v23] + 16LL))(*(_QWORD *)&v10[8 * v23]);
      v23 = ++v22;
    }
    while ( v22 < v11 );
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v26);
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)v9;
}
