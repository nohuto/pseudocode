/*
 * XREFs of ?IsVisible@CImmersiveLauncher@@UEAAJPEAH@Z @ 0x180111FA0
 * Callers:
 *     ??$s_CallVoidLambdaOnIUnknown@V_lambda_d6e66c85ed7a2d879ab85d68ca4ac8d1_@@UIImmersiveLauncher@@@CImmersiveLauncherWrapper@@CAJPEBXPEAUIUnknown@@@Z @ 0x180128490 (--$s_CallVoidLambdaOnIUnknown@V_lambda_d6e66c85ed7a2d879ab85d68ca4ac8d1_@@UIImmersiveLauncher@@@.c)
 * Callees:
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::IsVisible(CImmersiveLauncher *this, int *a2)
{
  unsigned int v2; // ebx
  bool v5; // al

  ++*((_DWORD *)this + 24);
  v2 = 0;
  *a2 = 0;
  v5 = IsStartMenuEnabled() != 0;
  if ( *((_DWORD *)this + 64) == 4 )
  {
    if ( !v5 )
      *a2 = *((unsigned __int8 *)this + 216);
  }
  else if ( !v5 )
  {
    v2 = -2147023728;
  }
  --*((_DWORD *)this + 24);
  return v2;
}
