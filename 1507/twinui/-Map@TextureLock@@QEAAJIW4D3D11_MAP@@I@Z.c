/*
 * XREFs of ?Map@TextureLock@@QEAAJIW4D3D11_MAP@@I@Z @ 0x180563070
 * Callers:
 *     ?s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Texture2D@@@Z @ 0x180564278 (-s_CreateTexture@@YAJPEAUID3D11Device@@PEAVCMotionBackgroundData@@PEBUMBFAsset@@PEAPEAUID3D11Tex.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TextureLock::Map(TextureLock *this, __int64 a2, enum D3D11_MAP a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, TextureLock *))(**((_QWORD **)this + 3)
                                                                                             + 112LL))(
             *((_QWORD *)this + 3),
             *((_QWORD *)this + 2),
             0LL,
             4LL,
             0,
             this);
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = (int)result >= 0;
  return result;
}
