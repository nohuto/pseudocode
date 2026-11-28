/*
 * XREFs of ?GetTileItemArray@CTileItemDataSource@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802B1F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BEF8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::GetTileItemArray(CTileItemDataSource *this, struct IShellItemArray **a2)
{
  unsigned __int64 v2; // r14
  HRESULT i; // esi
  __int64 v6; // rax
  unsigned __int64 v7; // r15
  __int64 v8; // rdi
  _QWORD *v9; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+48h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  ppv = 0LL;
  i = CoCreateInstance(&CLSID_ShellItemArray, 0LL, 3u, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &ppv);
  if ( i >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 80LL))(*((_QWORD *)this + 5));
    v7 = v6;
    if ( v6 )
    {
      v8 = *((_QWORD *)this + 5);
      memset(v11, 0, sizeof(v11));
      for ( i = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v8 + 56LL))(v8, 0LL, v6, v11);
            i >= 0;
            ++v2 )
      {
        if ( v2 >= v7 )
          break;
        v9 = *(_QWORD **)this;
        v13 = 0LL;
        i = ((__int64 (__fastcall *)(CTileItemDataSource *, _QWORD, __int64 *, _QWORD))v9[5])(
              this,
              *(unsigned int *)(v11[0] + 4 * v2),
              &v13,
              0LL);
        if ( i >= 0 )
          i = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v11);
    }
    if ( i >= 0 )
      i = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
            ppv,
            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
            a2);
  }
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return (unsigned int)i;
}
