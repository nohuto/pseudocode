/*
 * XREFs of GrepFontSubSystemOnGdiDestroyHandle
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GrepFontSubSystemOnGdiDestroyHandle(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  if ( (_BYTE)a2 == 5 )
  {
    v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
    if ( *(_QWORD *)(v3 + 13416) == a1 )
    {
      *(_QWORD *)(v3 + 13416) = 0LL;
    }
    else if ( *(_QWORD *)(v3 + 5328) == a1 )
    {
      *(_QWORD *)(v3 + 5328) = 0LL;
    }
  }
}
