/*
 * XREFs of ??0RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 * Callees:
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActions::RadialControllerActions(
        Windows::Data::Input::RadialControllerActions *this)
{
  _DWORD *v1; // r8
  __int64 v2; // r8

  std::vector<InputDialMenuItem>::vector<InputDialMenuItem>(this);
  v1[6] = -1;
  v1[7] = -1;
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)(v1 + 8));
  return v2;
}
