/*
 * XREFs of ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SA_KPEAUHSTRING__@@@Z @ 0x180576C78
 * Callers:
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1805769B8 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContactsListManager@2345@PEAUHKEY__@@PEAUHSTRING__@@@Z @ 0x180576D80 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(
        HSTRING string)
{
  unsigned int v2; // ebx
  unsigned __int8 *StringRawBuffer; // rax

  v2 = 2 * WindowsGetStringLen(string) + 2;
  StringRawBuffer = (unsigned __int8 *)WindowsGetStringRawBuffer(string, 0LL);
  return CalculateHashKey(0x3894823950291941uLL, StringRawBuffer, v2);
}
