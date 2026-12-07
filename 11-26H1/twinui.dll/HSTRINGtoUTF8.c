/*
 * XREFs of ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z
 */

// Hidden C++ exception states: #wind=1
void **__fastcall HSTRINGtoUTF8(void **a1)
{
  HSTRING v2; // r8
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  int cbMultiByte; // esi
  CHAR *lpMultiByteStr; // rax

  std::string::string((__int64)a1);
  StringRawBuffer = WindowsGetStringRawBuffer(v2, 0LL);
  v4 = StringRawBuffer;
  if ( StringRawBuffer )
  {
    if ( *StringRawBuffer )
    {
      v5 = WideCharToMultiByte(0xFDE9u, 0, StringRawBuffer, -1, 0LL, 0, 0LL, 0LL);
      cbMultiByte = v5;
      if ( v5 > 0 )
      {
        std::string::resize(a1, (_BYTE *)(v5 - 1), v6);
        lpMultiByteStr = (CHAR *)std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return a1;
}
