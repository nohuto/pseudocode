/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180076F44
 * Callers:
 *     FindActCtxSectionGuid @ 0x1800552E0 (FindActCtxSectionGuid.c)
 *     ActivateActCtx @ 0x180058610 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180058650 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x1800590F0 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x18005A450 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x18005AFF0 (AddRefActCtx.c)
 *     FindActCtxSectionStringW @ 0x18005C9F0 (FindActCtxSectionStringW.c)
 *     QueryActCtxSettingsW @ 0x180061650 (QueryActCtxSettingsW.c)
 *     QueryActCtxW @ 0x180066900 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x1800696B0 (CreateActCtxW.c)
 *     ZombifyActCtx @ 0x180095330 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BE0 == 1 )
    return 1;
  if ( dword_1801B6BE0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BE0 = 2 - (v1 != 0);
  return result;
}
