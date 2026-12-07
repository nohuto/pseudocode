/*
 * XREFs of EditionIsUsermodeRIMAccessAllowed
 * Callers:
 *     <none>
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 */

__int64 __fastcall EditionIsUsermodeRIMAccessAllowed(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // r8
  char v11; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v11, a2);
  v8 = IsCurrentProcessDwm(v3, v2, v4, v5);
  if ( !v11 )
  {
    UserSessionSwitchLeaveCritWithNonPaged(v7, v6, v9);
  }
  return v8;
}
