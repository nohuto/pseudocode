/*
 * XREFs of ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z
 *     ?GetPropertyValue@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPropertyValue@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPropertyNamespace(HSTRING a1)
{
  unsigned int v1; // esi
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v3; // r14
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx

  v1 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, 0LL);
  v3 = StringRawBuffer;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( StringRawBuffer[v4] );
  v5 = 0LL;
  do
  {
    if ( v5 >= 2 )
    {
      break;
    }
    if ( (unsigned __int64)*(&off_180621A88 + 3 * v5 + 1) <= v4
      && CompareStringOrdinal(
           (&off_180621A88)[3 * v5],
           *((_DWORD *)&off_180621A88 + 6 * v5 + 2),
           v3,
           *((_DWORD *)&off_180621A88 + 6 * v5 + 2),
           1) == 2 )
    {
      v1 = (unsigned int)(&off_180621A88)[3 * v5 + 1];
    }
    ++v5;
  }
  while ( !v1 );
  return v1;
}
