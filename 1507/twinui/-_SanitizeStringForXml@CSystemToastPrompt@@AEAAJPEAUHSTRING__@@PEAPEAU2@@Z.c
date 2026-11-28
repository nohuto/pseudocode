/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z @ 0x1803ACFBC
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1803AC650 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x1803AC840 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 String; // edi
  unsigned int v10; // r9d
  UINT32 v11; // edx
  unsigned int i; // r8d
  int v13; // r10d
  __int64 v14; // rax
  __int64 v16; // [rsp+20h] [rbp-28h]
  CSystemToastPrompt *v17; // [rsp+50h] [rbp+8h] BYREF
  PCNZWCH sourceString; // [rsp+68h] [rbp+20h] BYREF

  v17 = this;
  sourceString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, (UINT32 *)&v17);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(
         v6,
         v5,
         (const unsigned __int16 *)&pszStr1,
         (unsigned int)((_DWORD)v17 + 1),
         v16,
         (unsigned __int16 **)&sourceString);
  v8 = (WCHAR *)sourceString;
  String = v7;
  if ( v7 >= 0 )
  {
    v10 = (unsigned int)v17;
    v11 = 0;
    for ( i = 0; i < v10; ++i )
    {
      v13 = (unsigned __int16)StringRawBuffer[i];
      if ( (unsigned int)(v13 - 57344) <= 0x1FFD
        || (unsigned int)(v13 - 32) <= 0xD7DF
        || v13 == 13
        || (unsigned int)(v13 - 9) <= 1
        || (unsigned int)(v13 - 0x10000) <= 0xFFFFF )
      {
        v14 = v11++;
        v8[v14] = v13;
        v10 = (unsigned int)v17;
      }
    }
    v8[v11] = 0;
    String = WindowsCreateString(v8, v11, a3);
  }
  CoTaskMemFree(v8);
  return String;
}
