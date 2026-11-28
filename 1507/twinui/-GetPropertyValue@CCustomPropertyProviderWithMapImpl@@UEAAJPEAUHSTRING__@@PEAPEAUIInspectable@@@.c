/*
 * XREFs of ?GetPropertyValue@CCustomPropertyProviderWithMapImpl@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180237220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCustomPropertyProviderWithMapImpl::GetPropertyValue(
        CCustomPropertyProviderWithMapImpl *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  char *v3; // rsi
  __int64 v4; // rbx
  PCWSTR StringRawBuffer; // rdi

  *a3 = 0LL;
  v3 = (char *)this - 8;
  v4 = *((_QWORD *)this - 1);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  return (*(__int64 (__fastcall **)(char *, PCWSTR, struct IInspectable **))(v4 + 80))(v3, StringRawBuffer, a3);
}
