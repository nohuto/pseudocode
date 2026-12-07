/*
 * XREFs of PopFxValidateReturnedUnicodeString
 * Callers:
 *     PopPluginInitializeSocSubsystemStaticInfo
 *     PopPluginQuerySocSubsystemMetadata
 * Callees:
 *     RtlStringCbLengthW
 */

char __fastcall PopFxValidateReturnedUnicodeString(unsigned __int16 *a1, const wchar_t *a2, unsigned int a3)
{
  unsigned __int16 v3; // di
  int v4; // ebx
  const wchar_t *v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int16 v9; // r8
  wchar_t v10; // r11
  bool v11; // cl
  bool v12; // cf
  bool v13; // r8
  bool v14; // al
  bool v15; // dl
  bool v16; // al
  bool v17; // dl
  char v18; // bl
  char result; // al
  size_t pcbLength; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = a1[1];
  v6 = (const wchar_t *)*((_QWORD *)a1 + 1);
  v7 = (unsigned __int64)*a1 >> 1;
  v9 = *a1;
  pcbLength = 0LL;
  v10 = v6[v7];
  v11 = 0;
  v12 = v9 != 0;
  v13 = 0;
  v14 = v12 && *v6 != 0 && v6 == a2;
  v15 = 0;
  if ( v4 == a3 )
  {
    v11 = v14;
  }
  if ( (v3 & 1) == 0 )
  {
    v15 = v11;
  }
  v16 = v15;
  v17 = 0;
  if ( (v4 & 1) == 0 )
  {
    v13 = v16;
  }
  if ( !v10 )
  {
    v17 = v13;
  }
  v18 = v3 < (unsigned __int16)v4 && v17;
  if ( RtlStringCbLengthW(v6, a3, &pcbLength) < 0 )
  {
    return 0;
  }
  result = v18;
  if ( *a1 != pcbLength )
  {
    return 0;
  }
  return result;
}
