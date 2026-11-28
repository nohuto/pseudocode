/*
 * XREFs of ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180242720
 * Callers:
 *     ?CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@@PEAPEAUIUICommand@345@@Z @ 0x18024284C (-CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<IInspectable>(__int64 a1, _QWORD *a2)
{
  int v3; // esi
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
    *a2 = v5;
  return (unsigned int)v3;
}
