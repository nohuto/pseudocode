/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z
 * Callers:
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall CallerIdentity::GetStateHandle(CallerIdentity *this, unsigned __int16 *a2, void **a3)
{
  __int64 v4; // rax

  v4 = OpenStateExplicit(-6LL, (__int64)this);
  *(_QWORD *)a2 = v4;
  if ( v4 )
  {
    return 0;
  }
  else
  {
    return ResultFromKnownLastError();
  }
}
