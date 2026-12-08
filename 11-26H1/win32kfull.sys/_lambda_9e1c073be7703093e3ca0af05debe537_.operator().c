/*
 * XREFs of _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 * Callers:
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 */

bool __fastcall lambda_9e1c073be7703093e3ca0af05debe537_::operator()(__int64 a1, __int64 a2, _OWORD *a3)
{
  char i; // di
  const struct tagWND *TopWindow; // rax
  __int64 v7; // rdx
  const struct tagWND *v8; // rbx
  const struct tagWND **v9; // rdi
  __int128 v11; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  for ( i = 6; ; i &= ~2u )
  {
    TopWindow = FindNextTopWindow::NextTopWindow(a2, a2, i);
    v8 = TopWindow;
    if ( TopWindow )
    {
      break;
    }
    if ( (i & 2) == 0 )
    {
      return *(_QWORD *)a3 != 0LL;
    }
  }
  v9 = (const struct tagWND **)((char *)TopWindow + 200);
  if ( !IsWindowActivateable(*((const struct tagWND **)TopWindow + 25), v7) || (v8 = *v9) != 0LL )
  {
    *(_QWORD *)&v11 = v8;
    *((_QWORD *)&v11 + 1) = 3LL;
    *a3 = v11;
  }
  return *(_QWORD *)a3 != 0LL;
}
