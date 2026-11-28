/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x18006C208
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x18027A020 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x18027A220 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rsi
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 String; // edi
  UINT32 v10; // r9d
  UINT32 v11; // edx
  UINT32 i; // r8d
  WCHAR v13; // cx
  __int64 v14; // rax
  UINT32 v16; // [rsp+50h] [rbp+8h] BYREF
  int v17; // [rsp+54h] [rbp+Ch]
  PCNZWCH sourceString; // [rsp+68h] [rbp+20h]

  v17 = HIDWORD(this);
  v16 = 0;
  sourceString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &v16);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, (unsigned int)&pszDefault, v16 + 1);
  v8 = (WCHAR *)sourceString;
  String = v7;
  if ( v7 >= 0 )
  {
    v10 = v16;
    v11 = 0;
    for ( i = 0; i < v10; ++i )
    {
      v13 = StringRawBuffer[i];
      if ( v13 == 9
        || (unsigned __int16)(v13 - 32) <= 0xD7DFu
        || v13 == 13
        || v13 == 10
        || (unsigned __int16)(v13 + 0x2000) <= 0x1FFDu )
      {
        v14 = v11++;
        v8[v14] = v13;
        v10 = v16;
      }
    }
    v8[v11] = 0;
    String = WindowsCreateString(v8, v11, a3);
  }
  CoTaskMemFree(v8);
  return String;
}
