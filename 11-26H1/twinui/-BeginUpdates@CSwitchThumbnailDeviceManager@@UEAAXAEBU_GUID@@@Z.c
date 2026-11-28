/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800865F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ @ 0x180086644 (-_UpdateAnimationTime@CSwitchThumbnailDeviceManager@@AEAAXXZ.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::BeginUpdates(
        CSwitchThumbnailDeviceManager *this,
        const struct _GUID *a2)
{
  __int64 v2; // rax
  int v3; // eax

  v2 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v2 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v2 )
    *(struct _GUID *)((char *)this + 152) = *a2;
  v3 = *((_DWORD *)this + 35) + 1;
  *((_DWORD *)this + 35) = v3;
  if ( v3 == 1 )
    CSwitchThumbnailDeviceManager::_UpdateAnimationTime((CSwitchThumbnailDeviceManager *)((char *)this - 88));
}
