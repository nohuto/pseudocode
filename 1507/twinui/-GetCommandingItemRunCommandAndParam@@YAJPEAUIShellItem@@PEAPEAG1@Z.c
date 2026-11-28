/*
 * XREFs of ?GetCommandingItemRunCommandAndParam@@YAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18057B9D4
 * Callers:
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 * Callees:
 *     ?IsEmpty@?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ @ 0x1800278C4 (-IsEmpty@-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEBA_NXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall GetCommandingItemRunCommandAndParam(struct IShellItem *a1, LPCWSTR *a2, unsigned __int16 **a3)
{
  unsigned __int16 *v3; // rbx
  int v7; // edi
  struct IShellItem2 *v8; // rsi
  const unsigned __int16 *ArgsW; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-10h]
  LPCWSTR pszPath; // [rsp+60h] [rbp+30h] BYREF
  struct IShellItem2 *v15; // [rsp+68h] [rbp+38h] BYREF
  unsigned __int16 *v16; // [rsp+70h] [rbp+40h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem2 **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v15);
  if ( v7 >= 0 )
  {
    if ( (int)VerifyAppsFolderItem(v15) < 0 )
    {
      v8 = v15;
      pszPath = 0LL;
      CoTaskMemFree(0LL);
      v7 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int128 *, LPCWSTR *))v8->lpVtbl->GetString)(
             v8,
             &PKEY_StartMenu_RunCommand,
             &pszPath);
      if ( v7 >= 0 )
      {
        if ( (unsigned __int8)CMemString<CMemString_PolicyCoTaskMem>::IsEmpty(&pszPath) )
        {
          v7 = -2147418113;
        }
        else
        {
          v16 = 0LL;
          CoTaskMemFree(0LL);
          ArgsW = (const unsigned __int16 *)PathGetArgsW(pszPath);
          v11 = -1LL;
          do
            ++v11;
          while ( ArgsW[v11] );
          v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)&v16, v10, ArgsW, v11, v13, &v16);
          if ( v7 < 0 )
          {
            v3 = v16;
          }
          else
          {
            *a2 = pszPath;
            *a3 = v16;
            pszPath = 0LL;
          }
          CoTaskMemFree(v3);
        }
      }
      CoTaskMemFree((LPVOID)pszPath);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v7;
}
