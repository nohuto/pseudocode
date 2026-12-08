/*
 * XREFs of ?_SanitizeStringForXml@CSystemToastPrompt@@AEAAJPEAUHSTRING__@@PEAPEAU2@@Z
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CSystemToastPrompt::_SanitizeStringForXml(CSystemToastPrompt *this, HSTRING a2, HSTRING *a3)
{
  PCWSTR StringRawBuffer; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  WCHAR *v8; // rbx
  unsigned __int32 String; // edi
  UINT32 v10; // r9d
  UINT32 v11; // edx
  UINT32 i; // r8d
  WCHAR v13; // cx
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-28h]
  UINT32 v17; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+54h] [rbp+Ch]
  PCNZWCH sourceString; // [rsp+68h] [rbp+20h] BYREF

  v18 = HIDWORD(this);
  v17 = 0;
  sourceString = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, &v17);
  v7 = _AllocStringWorker<CTCoAllocPolicy>(
         v6,
         v5,
         &pszDefault,
         (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)(v17 + 1),
         v16,
         &sourceString);
  v8 = (WCHAR *)sourceString;
  String = v7;
  if ( v7 >= 0 )
  {
    v10 = v17;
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
        v10 = v17;
      }
    }
    v8[v11] = 0;
    String = WindowsCreateString(v8, v11, a3);
  }
  CoTaskMemFree(v8);
  return String;
}
