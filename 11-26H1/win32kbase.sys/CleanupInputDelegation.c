/*
 * XREFs of CleanupInputDelegation
 * Callers:
 *     DestroyBaseWindow
 * Callees:
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagBWND___
 *     _anonymous_namespace_::ScrubDelegatedWindow_tagWND___
 *     _HMPheFromObject
 */

char __fastcall CleanupInputDelegation(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  char v5; // cl

  v4 = HMPheFromObject(a1, a2, a3);
  v5 = *(_BYTE *)(v4 + 24);
  if ( v5 == 1 )
  {
    LOBYTE(v4) = anonymous_namespace_::ScrubDelegatedWindow_tagWND___((__int64)a1);
  }
  else if ( v5 == 23 )
  {
    LOBYTE(v4) = anonymous_namespace_::ScrubDelegatedWindow_tagBWND___((__int64)a1);
  }
  return v4;
}
