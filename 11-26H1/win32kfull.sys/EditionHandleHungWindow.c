/*
 * XREFs of EditionHandleHungWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 */

void __fastcall EditionHandleHungWindow(__int64 a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  __int64 v3; // rdx

  v2 = *(struct tagWND **)(a1 + 80);
  if ( *(_QWORD *)(*((_QWORD *)v2 + 3) + 40LL) )
  {
    if ( IsHungWindow(*(const struct tagTHREADINFO ***)(a1 + 80), a2) )
    {
      ProcessHungWindow(v2, v3);
    }
  }
}
