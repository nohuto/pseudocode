/*
 * XREFs of ?PrepopulateCallingAppData@CCachedFileUpdateManager@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     ?PrepopulateCallingAppData@CCachedFileUpdateManager@@WBDI@EAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z
 */

__int64 __fastcall CCachedFileUpdateManager::PrepopulateCallingAppData(
        CCachedFileUpdateManager *this,
        HSTRING a2,
        HSTRING a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v6; // rax

  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v6 = WindowsGetStringRawBuffer(a2, 0LL);
  CCallerInformation::PopulateFromCallingProcess((CCachedFileUpdateManager *)((char *)this + 224), v6, StringRawBuffer);
  return 0LL;
}
