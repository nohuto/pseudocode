/*
 * XREFs of EditionInitGlobalCursorSizes
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCursorSizes@@QEAA@XZ
 */

__int64 EditionInitGlobalCursorSizes()
{
  CCursorSizes *v0; // rax
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  unsigned int v4; // ebx
  CCursorSizes *v5; // rdi
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8

  v0 = (CCursorSizes *)Win32AllocPoolZInit(80LL, 1129607282LL);
  v4 = 0;
  if ( v0 )
  {
    v5 = CCursorSizes::CCursorSizes(v0);
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v2, v1, v3) + 37520) = v5;
  LOBYTE(v4) = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 37520) != 0LL;
  return v4;
}
