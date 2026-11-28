/*
 * XREFs of ?HSTRINGtoUTF8@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAUHSTRING__@@@Z @ 0x1801F5C78
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUIShareExperienceCallbacks@Share@Shell@46@PEAUHSTRING__@@@Z @ 0x1801F9850 (-Show@CSharePickerExperienceManager@@UEAAJPEAUISharingOperation@DataTransfer@Internal@Applicatio.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800216E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18007CB58 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x1801FBE20 (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HSTRINGtoUTF8(_QWORD *a1)
{
  HSTRING v2; // r8
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v4; // rdi
  int v5; // eax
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
        std::string::resize(a1, v5 - 1);
        lpMultiByteStr = (CHAR *)std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
        WideCharToMultiByte(0xFDE9u, 0, v4, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL);
      }
    }
  }
  return a1;
}
