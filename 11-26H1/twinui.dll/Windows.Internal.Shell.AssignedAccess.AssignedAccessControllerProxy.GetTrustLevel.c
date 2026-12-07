/*
 * XREFs of ?GetTrustLevel@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJPEAW4TrustLevel@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrustLevel@CUpdateFilesResult@@UEAAJPEAW4TrustLevel@@@Z
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetTrustLevel(
        __int64 a1,
        enum TrustLevel *a2)
{
  return CUpdateFilesResult::GetTrustLevel((CUpdateFilesResult *)(a1 - 152), a2);
}
