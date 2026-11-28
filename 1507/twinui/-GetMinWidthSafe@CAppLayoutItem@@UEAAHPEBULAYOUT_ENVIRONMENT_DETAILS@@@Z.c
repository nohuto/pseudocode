/*
 * XREFs of ?GetMinWidthSafe@CAppLayoutItem@@UEAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805753E0
 * Callers:
 *     ?GetMinWidthSafe@CAppLayoutItem@@W7EAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180160FB0 (-GetMinWidthSafe@CAppLayoutItem@@W7EAAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801BCD00 (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

__int64 __fastcall CAppLayoutItem::GetMinWidthSafe(CAppLayoutItem *this, const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  int v2; // r8d
  unsigned int v5; // edx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 500 * *((_DWORD *)a2 + 4);
  v8 = 0LL;
  v5 = (int)((unsigned __int64)(1374389535LL * *((int *)a2 + 4)) >> 32) >> 5;
  v6 = v2 / 100 + 2 * ((v5 >> 31) + v5);
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>((_QWORD *)this + 4, &v8) >= 0 )
    v6 = (*(__int64 (__fastcall **)(CAppLayoutItem *, const struct LAYOUT_ENVIRONMENT_DETAILS *))(*(_QWORD *)this + 64LL))(
           this,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v6;
}
