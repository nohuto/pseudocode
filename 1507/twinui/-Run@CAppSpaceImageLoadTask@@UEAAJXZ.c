/*
 * XREFs of ?Run@CAppSpaceImageLoadTask@@UEAAJXZ @ 0x180336670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 */

__int64 __fastcall CAppSpaceImageLoadTask::Run(CAppSpaceImageLoadTask *this)
{
  unsigned int v2; // esi
  int v3; // r14d
  __int64 v4; // r8
  char v6; // [rsp+20h] [rbp-28h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  void *v8; // [rsp+58h] [rbp+10h] BYREF

  *((_DWORD *)this + 32) = 1;
  v2 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v8 = 0LL;
  v3 = -2147467259;
  if ( *((_QWORD *)this + 15) )
  {
    v3 = CMarshaledInterface::_Unmarshal((LPSTREAM **)this + 15, &GUID_d879551c_a2d1_f1ba_e36f_7033e994eca0, &v8, 1);
    if ( v3 >= 0 )
    {
      v6 = 0;
      v3 = SynchronousParseAppSpaceImages(
             *((_QWORD *)this + 14),
             *((_QWORD *)this + 8),
             v4,
             *((_QWORD *)this + 5),
             v6,
             0);
      if ( v3 < 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 14) + 48LL))(
               *((_QWORD *)this + 14),
               &v7) >= 0 )
        {
          LOBYTE(v2) = *((_BYTE *)this + 136) != 0;
          (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v8 + 32LL))(
            v8,
            *((_QWORD *)this + 8),
            v7,
            v2,
            v3);
        }
      }
      else
      {
        (*(void (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *((_QWORD *)this + 14),
          *((_QWORD *)this + 8),
          *((unsigned int *)this + 33),
          *((unsigned __int8 *)this + 136));
      }
    }
  }
  *((_DWORD *)this + 32) = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v3;
}
