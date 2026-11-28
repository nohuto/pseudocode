/*
 * XREFs of ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1805A05F8
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18059E9EC (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsProvider(PermissionsProvider *this, struct ISettingsProvider **a2)
{
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) == GetCurrentThreadId() )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsProvider **))(*(_QWORD *)this + 8LL))(
             *(_QWORD *)(*(_QWORD *)this + 8LL),
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             a2);
  else
    return AgileGitPtr::CopyLocal(
             (AgileGitPtr *)(*(_QWORD *)this + 16LL),
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             (void **)a2);
}
