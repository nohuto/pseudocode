/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z @ 0x18040A3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING a2,
        HSTRING a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v6; // rax

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a3, 0LL);
  v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  CCallerInformation::PopulateFromCallingProcess((CCachedFileUpdateManager *)((char *)this - 80), v6, StringRawBuffer);
  return 0LL;
}
