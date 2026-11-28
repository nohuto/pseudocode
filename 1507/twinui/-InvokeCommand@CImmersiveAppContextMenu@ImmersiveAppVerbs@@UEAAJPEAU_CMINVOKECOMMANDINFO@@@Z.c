/*
 * XREFs of ?InvokeCommand@CImmersiveAppContextMenu@ImmersiveAppVerbs@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1802868A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     SHMapICIVerbToCmdID @ 0x18051D83C (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall ImmersiveAppVerbs::CImmersiveAppContextMenu::InvokeCommand(
        ImmersiveAppVerbs::CImmersiveAppContextMenu *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  bool v2; // zf
  HRESULT v5; // ebx
  LPVOID v6; // rdi
  __int64 v7; // rdi
  tagPOINT v9; // [rsp+30h] [rbp-10h] BYREF
  LONG v10; // [rsp+38h] [rbp-8h]
  LONG v11; // [rsp+3Ch] [rbp-4h]
  CImmersiveLauncherWrapper *v12; // [rsp+78h] [rbp+38h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp+40h] BYREF
  tagPOINT Point; // [rsp+88h] [rbp+48h] BYREF

  v2 = a2->lpVerb == (LPCSTR)1;
  LODWORD(v12) = 1;
  if ( v2 || (v5 = SHMapICIVerbToCmdID(a2, a2, &v12), v5 >= 0) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    if ( v5 >= 0 )
    {
      v12 = 0LL;
      v6 = ppv;
      Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(LPVOID, SID *, GUID *, CImmersiveLauncherWrapper **))(*(_QWORD *)v6 + 24LL))(
             v6,
             &SID_ImmersiveLauncher,
             &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
             &v12);
      if ( v5 >= 0 )
      {
        GetCursorPos(&Point);
        ScreenToClient(a2->hwnd, &Point);
        v7 = *((_QWORD *)this + 5);
        v9 = Point;
        v10 = Point.x + 1;
        v11 = Point.y + 1;
        v5 = (*(__int64 (__fastcall **)(CImmersiveLauncherWrapper *, HWND, __int64, tagPOINT *, _DWORD, int))(*(_QWORD *)v12 + 168LL))(
               v12,
               a2->hwnd,
               v7,
               &v9,
               0,
               4);
      }
      Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
