/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x18057A0E0
 * Callers:
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x18052BC70 (-_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall CallerIdentity::GetStateHandle(CallerIdentity *this, unsigned __int16 *a2, void **a3)
{
  __int64 v4; // rax

  v4 = OpenStateExplicit(-6LL, this);
  *(_QWORD *)a2 = v4;
  if ( v4 )
    return 0;
  else
    return ResultFromKnownLastError();
}
