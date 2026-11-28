/*
 * XREFs of ?BeforeExecute@CDualModeAppOpen@@UEAAJPEAUIExecuteCommand@@@Z @ 0x180287110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_qq @ 0x1801029CC (Template_qq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801DE5E8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CDualModeAppOpen::BeforeExecute(CDualModeAppOpen *this, struct IExecuteCommand *a2)
{
  int v4; // ebx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  v4 = ((__int64 (__fastcall *)(struct IExecuteCommand *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v6);
    if ( v4 >= 0 )
    {
      if ( v6 != 1
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)this - 8,
             (const WCHAR *)L"OpenNewWindow",
             -1) == 2 )
      {
        *((_BYTE *)this + 49) = 0;
      }
      else
      {
        v4 = -2147023673;
        *((_BYTE *)this + 49) = 1;
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qq(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_DualModeVerb_BeforeExecute, v6, v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return (unsigned int)v4;
}
