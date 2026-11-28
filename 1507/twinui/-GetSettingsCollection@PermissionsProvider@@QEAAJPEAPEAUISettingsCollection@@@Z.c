/*
 * XREFs of ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z @ 0x1805A057C
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18059E9EC (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsCollection(
        PermissionsProvider *this,
        struct ISettingsCollection **a2)
{
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) == GetCurrentThreadId() )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsCollection **))(*((_QWORD *)this + 1) + 8LL))(
             *(_QWORD *)(*((_QWORD *)this + 1) + 8LL),
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             a2);
  else
    return AgileGitPtr::CopyLocal(
             (AgileGitPtr *)(*((_QWORD *)this + 1) + 16LL),
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             (void **)a2);
}
