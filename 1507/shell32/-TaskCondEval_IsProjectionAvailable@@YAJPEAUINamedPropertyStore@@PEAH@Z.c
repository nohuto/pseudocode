/*
 * XREFs of ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F5BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058B054 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 */

__int64 __fastcall TaskCondEval_IsProjectionAvailable(struct INamedPropertyStore *a1, int *a2)
{
  int ProjectionAvailability; // eax
  bool v4; // cl
  int v6; // [rsp+38h] [rbp+10h] BYREF

  ProjectionAvailability = GetProjectionAvailability((enum PROJECTION_TOPOLOGY_FLAGS *)&v6, (bool)a2);
  v4 = 0;
  if ( ProjectionAvailability >= 0 )
    v4 = v6 != 0;
  *a2 = v4;
  return 0LL;
}
