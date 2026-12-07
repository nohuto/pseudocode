/*
 * XREFs of ??1DebounceDetection@CPeopleBarFlyoutExperienceManager@@QEAA@XZ
 * Callers:
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ
 *     ??1CPeopleBarFlyoutExperienceManager@@UEAA@XZ
 * Callees:
 *     ?Disconnect@Notification@DebounceDetection@CPeopleBarFlyoutExperienceManager@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CPeopleBarFlyoutExperienceManager::DebounceDetection::~DebounceDetection(
        CPeopleBarFlyoutExperienceManager::DebounceDetection *this)
{
  __int64 *v1; // rbx
  CPeopleBarFlyoutExperienceManager::DebounceDetection::Notification *v2; // rcx

  *(_QWORD *)this = 0LL;
  v1 = (__int64 *)((char *)this + 8);
  v2 = (CPeopleBarFlyoutExperienceManager::DebounceDetection::Notification *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CPeopleBarFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}
