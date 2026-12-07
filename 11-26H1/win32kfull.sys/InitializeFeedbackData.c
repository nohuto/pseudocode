/*
 * XREFs of ?InitializeFeedbackData@@YAJXZ
 * Callers:
 *     EditionDriverInitialize
 * Callees:
 *     memset_0
 */

__int64 InitializeFeedbackData(void)
{
  _QWORD *v0; // rax
  unsigned int v1; // edi
  _QWORD *v2; // rbx
  int v3; // edx
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8

  v0 = (_QWORD *)Win32AllocPoolZInit(104LL, 1684435797LL);
  v1 = 0;
  v2 = v0;
  if ( v0 )
  {
    memset_0(v0, 0, 0x68uLL);
    v2[6] = v2 + 1;
    v2[7] = (char *)v2 + 20;
    v2[8] = v2 + 4;
    *(_QWORD *)(W32GetUserSessionState((int)v2 + 32, v3, v4) + 37488) = v2;
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 37488);
    *(_QWORD *)(v8 + 72) = CreateKernelEvent(1LL, 0LL);
    if ( !*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 37488) + 72LL) )
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
