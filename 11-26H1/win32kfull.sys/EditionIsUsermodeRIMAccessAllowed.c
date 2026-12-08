/*
 * XREFs of EditionIsUsermodeRIMAccessAllowed
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

__int64 EditionIsUsermodeRIMAccessAllowed()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // r8
  char v9; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v9);
  v6 = IsCurrentProcessDwm(v1, v0, v2, v3);
  if ( !v9 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v5, v4, v7);
  }
  return v6;
}
