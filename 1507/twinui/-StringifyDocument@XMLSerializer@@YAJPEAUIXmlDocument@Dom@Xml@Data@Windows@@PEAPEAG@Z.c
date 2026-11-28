/*
 * XREFs of ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x180228B04
 * Callers:
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1802289B8 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XMLSerializer::StringifyDocument(XMLSerializer *this, unsigned __int16 **a2, unsigned __int16 **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-28h]
  HSTRING string; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v5 = (**(__int64 (__fastcall ***)(XMLSerializer *, GUID *, __int64 *))this)(
         this,
         &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c,
         &v14);
  if ( v5 >= 0 )
  {
    v6 = v14;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v6 + 48LL))(v6, &string);
    if ( v5 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v10 = -1LL;
      do
        ++v10;
      while ( StringRawBuffer[v10] );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v12, a2);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v5;
}
