/*
 * XREFs of ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801F6D34
 * Callers:
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801F4DA8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z @ 0x1801F5748 (-_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z.c)
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z @ 0x1801F59E4 (-_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x1801ED20C (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801F6B90 (-_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 */

void __fastcall CAutoplayDialog::_TryAddRecommendedFromList(CAutoplayDialog *this, struct IAutoplayHandlerList *a2)
{
  __int64 v2; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // [rsp+50h] [rbp+20h] BYREF
  struct IAutoplayHandler *ppv; // [rsp+58h] [rbp+28h] BYREF

  v2 = *(_QWORD *)a2;
  v10 = -1;
  ppv = 0LL;
  if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, unsigned int *))(v2 + 40))(
         a2,
         *((_QWORD *)this + 3),
         &v10) < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_AutoplayHandler, 0LL, 3u, &GUID_18ce81db_c2ba_49c7_b6af_01820f02a1d2, (LPVOID *)&ppv) >= 0
      && (*(int (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 24LL))(ppv, *((_QWORD *)this + 3)) >= 0 )
    {
      v7 = *((_QWORD *)this + 51)
         ? CAutoplayDialog::_SetDevicePathFromDeviceHandler(this, ppv)
         : (*(unsigned __int64 (__fastcall **)(struct IAutoplayHandler *, _QWORD))(*(_QWORD *)ppv + 128LL))(
             ppv,
             *((_QWORD *)this + 2));
      if ( v7 >= 0 && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv, v8, v9) >= 0 )
        goto LABEL_12;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( (*(int (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct IAutoplayHandler **))(*(_QWORD *)a2 + 32LL))(
           a2,
           v10,
           &ppv) >= 0
      && (int)CAutoPlayHandlerChooser::AddRecommendedHandler(this, ppv, v5, v6) >= 0 )
    {
      (*(void (__fastcall **)(struct IAutoplayHandlerList *, _QWORD))(*(_QWORD *)a2 + 56LL))(a2, v10);
LABEL_12:
      *((_DWORD *)this + 107) = 1;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
}
