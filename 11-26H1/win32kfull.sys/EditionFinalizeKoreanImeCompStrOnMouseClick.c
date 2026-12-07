/*
 * XREFs of EditionFinalizeKoreanImeCompStrOnMouseClick
 * Callers:
 *     <none>
 * Callees:
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 */

void __fastcall EditionFinalizeKoreanImeCompStrOnMouseClick(__int64 a1, int a2, __int64 a3)
{
  struct tagWND *v3; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // edx
  __int64 v8; // r8

  v3 = *(struct tagWND **)(a1 + 80);
  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2, a3) + 21040) & 4) != 0 && !a2 && (GetActiveHKL() & 0x3FF) == 0x12 )
  {
    v6 = *(_QWORD *)(*((_QWORD *)v3 + 17) + 8LL);
    if ( (*(_BYTE *)(v6 + 10) & 1) == 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(1023, v6, v5) + 20056) )
      {
        FinalizeKoreanImeCompStrOnMouseClick(v3, v7, v8);
      }
    }
  }
}
