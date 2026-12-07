/*
 * XREFs of EditionHandleHungWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 */

void __fastcall EditionHandleHungWindow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v4 = *(struct tagWND **)(a1 + 80);
  if ( *(_QWORD *)(*((_QWORD *)v4 + 3) + 40LL) )
  {
    if ( IsHungWindow(*(const struct tagTHREADINFO ***)(a1 + 80), a2, a3, a4) )
    {
      ProcessHungWindow(v4, v5, v6, v7);
    }
  }
}
