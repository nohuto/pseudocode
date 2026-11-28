/*
 * XREFs of ?ShouldShowDisplaySwitchEntryPoint@ProjectCharmSession@@UEAA_NXZ @ 0x180482700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ldlll @ 0x180482E00 (WPP_SF_ldlll.c)
 */

unsigned __int8 __fastcall ProjectCharmSession::ShouldShowDisplaySwitchEntryPoint(ProjectCharmSession *this)
{
  __int64 v1; // rdi
  unsigned __int8 v3; // si
  int v4; // eax
  unsigned __int8 v6; // [rsp+70h] [rbp+8h] BYREF
  char v7; // [rsp+78h] [rbp+10h] BYREF
  char v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF

  v1 = *((_QWORD *)this + 14);
  v3 = 0;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, char *, unsigned __int8 *, char *, __int64 *))(*(_QWORD *)v1 + 88LL))(
         v1,
         &v7,
         &v6,
         &v8,
         &v9);
  if ( v4 < 0 || *((_BYTE *)this + 104) && v7 || v6 )
    v3 = 1;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ldlll(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      v6,
      *((unsigned __int8 *)this + 104),
      v3,
      v4,
      *((unsigned __int8 *)this + 104),
      v6,
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v3;
}
