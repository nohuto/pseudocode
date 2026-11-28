/*
 * XREFs of ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409D80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1802718EC (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 */

__int64 __fastcall TaskCondEval_IsProjectionAvailable(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v3; // eax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v3 = (int)GetProjectionAvailability((enum PROJECTION_TOPOLOGY_FLAGS *)&v5) >= 0 && v5;
  *a2 = v3;
  return 0LL;
}
