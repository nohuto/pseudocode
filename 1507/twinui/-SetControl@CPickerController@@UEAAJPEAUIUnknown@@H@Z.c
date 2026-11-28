/*
 * XREFs of ?SetControl@CPickerController@@UEAAJPEAUIUnknown@@H@Z @ 0x1804186F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC (-InternalRelease@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITileHostPriv@@@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileHostPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE94 (--$As@UITileHostPriv@@@-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 */

__int64 __fastcall CPickerController::SetControl(CPickerController *this, struct IUnknown *a2, int a3)
{
  _QWORD *v3; // rbp
  int v7; // edi
  bool v8; // zf
  __int64 v9; // r14

  v3 = (_QWORD *)((char *)this + 736);
  Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease((__int64 *)this + 92);
  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))a2->QueryInterface)(
         a2,
         &GUID_b53e8611_37c6_47ad_8744_b85076e475d6,
         v3);
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<IDuiElementProvider>::As<ITileHostPriv>(v3, (__int64 *)this + 94);
    v8 = a3 == 0;
    v9 = *((_QWORD *)this + 94);
    *((_BYTE *)this + 1081) = !v8;
    if ( v9 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v9 + 96LL))(
                             v9,
                             *((_QWORD *)this + 161),
                             *((_QWORD *)this + 162),
                             *((unsigned int *)this + 326),
                             **((_DWORD **)this + 40));
  }
  return (unsigned int)v7;
}
