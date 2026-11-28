/*
 * XREFs of _lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_ @ 0x180534BBC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180534D10 (--_G-$CTaskWrapper@V_lambda_8bd8e0ffc3a8787ed449d2b739c3304a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x180534F00 (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_8bd8e0ffc3a8787ed449d2b739c3304a_::__lambda_8bd8e0ffc3a8787ed449d2b739c3304a_(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 v4; // rsi

  v1 = a1[2];
  if ( v1 )
  {
    a1[2] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
