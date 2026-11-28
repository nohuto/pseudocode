/*
 * XREFs of ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1802317C8
 * Callers:
 *     ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x180232510 (-_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@.c)
 *     _lambda_4d6ae364376d8d0f53134da8f2aac03d_::operator() @ 0x18023B5F0 (_lambda_4d6ae364376d8d0f53134da8f2aac03d_--operator().c)
 *     _lambda_e36ad60c0424bcd49ba1e37dda877d1e_::operator() @ 0x18023B924 (_lambda_e36ad60c0424bcd49ba1e37dda877d1e_--operator().c)
 *     _lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_::operator() @ 0x18023BBF4 (_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall MarkLeftToRightEmbedding(HSTRING a1, HSTRING *a2)
{
  PCWSTR StringRawBuffer; // rax
  int String; // ebx
  PCNZWCH sourceString; // [rsp+20h] [rbp-28h] BYREF
  __int64 length; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  sourceString = 0LL;
  length = 0LL;
  v8 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  String = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (wchar_t **)&sourceString,
             word_180686670,
             StringRawBuffer);
  if ( String >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    String = WindowsCreateString(sourceString, length, a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)String;
}
