/*
 * XREFs of ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x1804ECD30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ @ 0x180112D20 (--0-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ @ 0x1802633D0 (--1-$CCoSimpleArray@U_GUID@@$0PPPPPPPO@V-$CSimpleArrayStandardCompareHelper@U_GUID@@@@@@QEAA@XZ.c)
 *     ??0?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18039922C (--0-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x1804ECA98 (--0Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x1804ECC00 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1804ECFE0 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 */

__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged(
        VirtualDesktopPersistence *this,
        struct IVirtualDesktopCollection *a2)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  volatile int *v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // eax
  volatile int *v15; // rdx
  _OWORD *v16; // rcx
  volatile int *v17; // rdx
  volatile int *v18; // rdx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  volatile int *v23; // rdx
  CEnumerableObjectCollection *v25; // [rsp+20h] [rbp-59h] BYREF
  __int64 v26; // [rsp+28h] [rbp-51h] BYREF
  CEnumerableObjectCollection *v27; // [rsp+30h] [rbp-49h] BYREF
  int v28; // [rsp+38h] [rbp-41h]
  __int64 v29; // [rsp+40h] [rbp-39h] BYREF
  __int64 v30[2]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v31; // [rsp+58h] [rbp-21h] BYREF
  __int64 v32; // [rsp+60h] [rbp-19h]
  __int64 v33; // [rsp+70h] [rbp-9h]
  int v34; // [rsp+78h] [rbp-1h] BYREF
  __int64 v35[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v36; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v25 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  v4 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *, GUID *, CEnumerableObjectCollection **))(*(_QWORD *)a2 + 40LL))(
         a2,
         &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         &v25);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDesktopCollection *))(*(_QWORD *)a2 + 24LL))(a2);
    CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>::CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>(&v31);
    v7 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
           &v31,
           v6);
    v5 = v7;
    if ( v7 >= 0 )
    {
      ObjectArrayAdapter<IVirtualDesktop>::ObjectArrayAdapter<IVirtualDesktop>((__int64)&v27, (__int64)v25);
      ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator((__int64)&v29, (__int64)&v27, 0);
      ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator((__int64)&v34, (__int64)&v27, v28);
      v11 = v32;
      v12 = v31;
      while ( (_DWORD)v29 != v34 || v30[1] != v35[1] )
      {
        v13 = v30[0];
        v26 = v30[0];
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v26);
        v14 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v13 + 32LL))(v13, &v36);
        v5 = v14;
        if ( v14 < 0 )
        {
          v19 = (unsigned int)v14;
          v20 = 44LL;
          goto LABEL_24;
        }
        v5 = 0;
        if ( v11 == v33 )
        {
          v5 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 &v31,
                 v11 + 1);
          if ( v5 < 0 )
            goto LABEL_22;
          v11 = v32;
          v12 = v31;
        }
        v32 = ++v11;
        v16 = (_OWORD *)(16 * v11 + v12 - 16);
        if ( v16 )
          *v16 = v36;
        if ( v5 < 0 )
        {
LABEL_22:
          v19 = (unsigned int)v5;
          v20 = 45LL;
LABEL_24:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v20,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
            (const char *)v19);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26, v21);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v35, v22);
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v30, v23);
          Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
          goto LABEL_25;
        }
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26, v15);
        LODWORD(v29) = v29 + 1;
        ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(&v29, v17);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v35, v10);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(v30, v18);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v27);
      if ( v11 != v6 )
      {
        v5 = -2147467259;
        v8 = 47LL;
        v9 = 2147500037LL;
        goto LABEL_6;
      }
      v7 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64, __int64))(**((_QWORD **)this + 2) + 48LL))(
             *((_QWORD *)this + 2),
             L"VirtualDesktopIDs",
             v12,
             16 * v6);
      v5 = v7;
      if ( v7 < 0 )
      {
        v8 = 48LL;
        goto LABEL_5;
      }
    }
    else
    {
      v8 = 40LL;
LABEL_5:
      v9 = (unsigned int)v7;
LABEL_6:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        (const char *)v9);
    }
LABEL_25:
    CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>::~CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>((__int64)&v31);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      (const char *)(unsigned int)v4);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v25);
  return (unsigned int)v5;
}
