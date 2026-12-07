/*
 * XREFs of ?TryWriteQword@KeyboardHosting@@YAJPEAUHKEY__@@PEBG1_K@Z
 * Callers:
 *     ?EnablePreloadForUser@InputAppPreloader@KeyboardHosting@@QEAAXXZ
 * Callees:
 *     <none>
 */

LSTATUS __fastcall KeyboardHosting::TryWriteQword(
        KeyboardHosting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  LSTATUS result; // eax
  const unsigned __int16 *Data; // [rsp+58h] [rbp+20h] BYREF

  Data = a4;
  result = RegSetKeyValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Input",
             L"LastInputAppPreloadTimestamp",
             0xBu,
             &Data,
             8u);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
