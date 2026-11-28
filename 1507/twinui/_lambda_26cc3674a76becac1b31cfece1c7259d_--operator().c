/*
 * XREFs of _lambda_26cc3674a76becac1b31cfece1c7259d_::operator() @ 0x18023B544
 * Callers:
 *     ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@@YAJPEAU?$IIterator@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_26cc3674a76becac1b31cfece1c7259d_@@@Z @ 0x180239420 (--$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Conta.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_26cc3674a76becac1b31cfece1c7259d_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  const wchar_t *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  v4 = *a2;
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v4 + 64))(a2, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    if ( !_wcsicmp(*(const wchar_t **)a1, StringRawBuffer) )
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 8) + 104LL))(*(_QWORD *)(a1 + 8), a2);
  }
  WindowsDeleteString(string);
  return (unsigned int)v5;
}
