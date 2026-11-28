/*
 * XREFs of ?OnUninstallInvoked@CTileView@@UEAAXIPEAPEBG@Z @ 0x1802D0240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::OnUninstallInvoked(CTileView *this, unsigned int a2, const unsigned __int16 **a3)
{
  __int64 v5; // r15
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  void *v8; // rdi
  const wchar_t *v9; // r8
  __int64 v10; // r14
  __int64 v11; // rsi
  void *v12; // r8
  int v13; // eax
  _DWORD *v14; // rcx
  __int64 *v15; // rdi
  __int64 v16; // rax
  const wchar_t *v17; // [rsp+30h] [rbp-59h] BYREF
  __int64 v18; // [rsp+38h] [rbp-51h]
  __int64 v19; // [rsp+40h] [rbp-49h]
  __int64 v20; // [rsp+48h] [rbp-41h] BYREF
  __int64 v21; // [rsp+50h] [rbp-39h]
  __int64 v22; // [rsp+58h] [rbp-31h]
  __int64 v23; // [rsp+60h] [rbp-29h]
  _OWORD v24[2]; // [rsp+68h] [rbp-21h] BYREF
  _OWORD v25[5]; // [rsp+90h] [rbp+7h] BYREF
  void *ppv; // [rsp+F0h] [rbp+67h] BYREF
  int v27; // [rsp+F8h] [rbp+6Fh] BYREF

  v5 = a2;
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 9) + 24LL))((char *)this - 72, 0LL);
  v17 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  ppv = 0LL;
  if ( (_DWORD)v5 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           (PCWSTR)*a3,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &ppv) >= 0 )
    {
      v8 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      (*(void (__fastcall **)(void *, __int128 *, const wchar_t **))(*(_QWORD *)v8 + 136LL))(
        v8,
        &PKEY_AppUserModel_PackageFullName,
        &v17);
    }
    v7 = v17;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
  {
    v9 = (const wchar_t *)&pszStr1;
    if ( v7 )
      v9 = v7;
    Template_z(v6, &ImmersiveLauncherUninstallFlyout_RemoveTilesFromUI_Start, v9);
  }
  v20 = 0LL;
  v10 = 0LL;
  v21 = 0LL;
  v11 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( (_DWORD)v5 )
  {
    do
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**((_QWORD **)this + 17) + 24LL))(
             *((_QWORD *)this + 17),
             *a3,
             &v27) >= 0 )
      {
        if ( v11 != v23
          || (v13 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                      (__int64)&v20,
                      v11 + 1,
                      v12),
              v11 = v21,
              v10 = v20,
              v13 >= 0) )
        {
          v21 = ++v11;
          v14 = (_DWORD *)(v10 + 4 * (v11 - 1));
          if ( v14 )
            *v14 = v27;
        }
      }
      ++a3;
      --v5;
    }
    while ( v5 );
  }
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 13) + 80LL))(*((_QWORD *)this + 13), v11, v10);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Immersive_ShellHandle,
      &ImmersiveLauncherUninstallFlyout_RemoveTilesFromUI_Stop);
  if ( (int)TileVerbs::GetTileVerb(6, v24) >= 0 )
  {
    v15 = (__int64 *)*((_QWORD *)this + 13);
    v16 = *v15;
    v25[0] = v24[0];
    v25[1] = v24[1];
    (*(void (__fastcall **)(__int64 *, _OWORD *))(v16 + 424))(v15, v25);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
}
