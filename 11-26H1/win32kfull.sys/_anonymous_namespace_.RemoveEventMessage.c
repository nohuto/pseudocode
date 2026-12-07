/*
 * XREFs of _anonymous_namespace_::RemoveEventMessage
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     DelQEntry
 */

__int64 __fastcall anonymous_namespace_::RemoveEventMessage(__int64 a1, int a2, int a3)
{
  __int64 v5; // rdx
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rdi

  v5 = *(_QWORD *)(a1 + 48);
  v7 = 0LL;
  while ( v5 )
  {
    v8 = *(_DWORD *)(v5 + 96);
    if ( v8 == a3 )
    {
      break;
    }
    v9 = *(_QWORD *)(v5 + 8);
    if ( v8 == a2 && v5 != *(_QWORD *)(a1 + 104) )
    {
      DelQEntry(a1 + 40, v5, 1LL, v7);
      v7 = 1LL;
    }
    v5 = v9;
  }
  return (unsigned int)v7;
}
