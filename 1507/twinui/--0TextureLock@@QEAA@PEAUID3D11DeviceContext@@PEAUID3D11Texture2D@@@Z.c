/*
 * XREFs of ??0TextureLock@@QEAA@PEAUID3D11DeviceContext@@PEAUID3D11Texture2D@@@Z @ 0x180562ED8
 * Callers:
 *     ?s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Texture2D@@@Z @ 0x180564278 (-s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Tex.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

TextureLock *__fastcall TextureLock::TextureLock(
        TextureLock *this,
        struct ID3D11DeviceContext *a2,
        struct ID3D11Texture2D *a3)
{
  TextureLock *result; // rax

  *((_QWORD *)this + 2) = a3;
  if ( a3 )
    ((void (__fastcall *)(struct ID3D11Texture2D *))a3->lpVtbl->AddRef)(a3);
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct ID3D11DeviceContext *))a2->lpVtbl->AddRef)(a2);
  result = this;
  *((_BYTE *)this + 36) = 0;
  return result;
}
