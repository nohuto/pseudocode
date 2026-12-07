/*
 * XREFs of ?IsDisabledByPolicy@@YA_NXZ
 * Callers:
 *     ComputeIsGamingFullScreenExperienceSupported
 * Callees:
 *     <none>
 */

bool IsDisabledByPolicy(void)
{
  bool v0; // bl
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = 1;
  v3 = 2;
  v4 = 0LL;
  v0 = 0;
  if ( (int)PolicyManager_GetPolicy(
              (__int64)L"Games",
              (__int64)L"DisableGamingFullScreenExperience",
              (__int64)&v2,
              (__int64)&v4) >= 0
    && *(_DWORD *)(v4 + 8) == 1 )
  {
    v0 = *(_DWORD *)(v4 + 16) != 0;
  }
  if ( v4 )
  {
    PolicyManager_FreeGetPolicyData(v4);
  }
  return v0;
}
