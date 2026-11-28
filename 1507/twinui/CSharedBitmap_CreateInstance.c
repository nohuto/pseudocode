/*
 * XREFs of CSharedBitmap_CreateInstance @ 0x1800626EC
 * Callers:
 *     ?s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z @ 0x18000C758 (-s_AddBackgroundColorAndPadBitmap@@YAJIKPEAUISharedBitmap@@PEAPEAU1@@Z.c)
 *     ?s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z @ 0x1801366D8 (-s_CreateSharedBitmap@@YAJIIPEAPEAUISharedBitmap@@PEAPEAX@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027686C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z @ 0x18035CF80 (-s_LoadBackground@CDesktopAppSpaceElement@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSharedBitmap_CreateInstance(HGDIOBJ ho, unsigned int a2, void *a3, _QWORD *a4)
{
  HRESULT v7; // esi
  LPVOID v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  *a4 = 0LL;
  v7 = CoCreateInstance(
         &GUID_4db26476_6787_4046_b836_e8412a9e8a27,
         0LL,
         1u,
         &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
         &v9);
  if ( v7 < 0 )
  {
    DeleteObject(ho);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, HGDIOBJ, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, ho, a2);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))v9)(
             v9,
             &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
             a4);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
