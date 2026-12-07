/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z
 *     ?InitializeWithFlags@CApplicationTileInformation@@UEAAJPEBG0KK@Z
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z
 *     __security_check_cookie
 */

__int64 __fastcall ParseAppUserModelId(const unsigned __int16 *a1, LPVOID *a2, unsigned __int16 **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  unsigned __int16 v10[72]; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int16 v11[72]; // [rsp+C0h] [rbp-B8h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v5 = ParseAppUserModelId(a1, v10, (__int64)a3, v11);
  v8 = v5;
  if ( a2 && v5 >= 0 )
  {
    v8 = _AllocString<CTCoAllocPolicy>(v7, v6, v10, a2);
  }
  if ( a3 )
  {
    if ( v8 >= 0 )
    {
      v8 = _AllocString<CTCoAllocPolicy>(v7, v6, v11, a3);
      if ( v8 < 0 )
      {
        if ( a2 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v8;
}
