/*
 * XREFs of _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 * Callers:
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 */

bool __fastcall lambda_9e1c073be7703093e3ca0af05debe537_::operator()(__int64 a1, __int64 a2, _OWORD *a3, __int64 a4)
{
  unsigned int i; // edi
  const struct tagWND *TopWindow; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  const struct tagWND *v10; // rbx
  const struct tagWND **v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  for ( i = 6; ; i &= ~2u )
  {
    TopWindow = FindNextTopWindow::NextTopWindow(a2, a2, i, a4);
    v10 = TopWindow;
    if ( TopWindow )
    {
      break;
    }
    if ( (i & 2) == 0 )
    {
      return *(_QWORD *)a3 != 0LL;
    }
  }
  v11 = (const struct tagWND **)((char *)TopWindow + 200);
  if ( !IsWindowActivateable(*((const struct tagWND **)TopWindow + 25), v8, v9, a4) || (v10 = *v11) != 0LL )
  {
    *(_QWORD *)&v13 = v10;
    *((_QWORD *)&v13 + 1) = 3LL;
    *a3 = v13;
  }
  return *(_QWORD *)a3 != 0LL;
}
