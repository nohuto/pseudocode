/*
 * XREFs of ?MatchHandle@tagHOTKEY@@QEBA_NPEAUtagWND@@@Z
 * Callers:
 *     ?FindHotKey@@YAPEAUtagHOTKEY@@PEAUtagTHREADINFO@@PEAUtagWND@@HIIPEAPEAU1@@Z
 * Callees:
 *     <none>
 */

bool __fastcall tagHOTKEY::MatchHandle(tagHOTKEY *this, struct tagWND *a2)
{
  __int64 v2; // rax

  v2 = 0LL;
  if ( a2 )
  {
    v2 = *(_QWORD *)a2;
  }
  return *((_QWORD *)this + 2) == v2;
}
