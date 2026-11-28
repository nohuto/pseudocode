/*
 * XREFs of _RemoveAllChildren @ 0x1803ACE3C
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1803AC650 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall RemoveAllChildren(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int64 v5[2]; // [rsp+20h] [rbp-10h] BYREF
  char v6; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v7; // [rsp+68h] [rbp+38h] BYREF
  __int64 v8; // [rsp+70h] [rbp+40h] BYREF
  __int64 v9; // [rsp+78h] [rbp+48h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 136LL))(a1, &v6);
  if ( (int)result >= 0 && v6 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 88LL))(a1, &v8) >= 0
      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 48LL))(v8, &v7) >= 0 )
    {
      v9 = 0LL;
      v3 = 0;
      for ( v5[0] = 0LL; v3 < v7; ++v3 )
      {
        v4 = v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, v3, &v9) >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
          (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 168LL))(a1, v9, v5);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  return result;
}
