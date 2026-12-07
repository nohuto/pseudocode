/*
 * XREFs of ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 * Callers:
 *     ?xxxSendPosMessage@@YAXPEAUtagWND@@IPEAUtagWINDOWPOS@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 * Callees:
 *     <none>
 */

bool __fastcall tagQ::IsSingleThreadAttached(tagQ *this)
{
  __int64 v1; // rax
  __int64 v2; // rax

  v1 = *((_QWORD *)this + 79);
  if ( v1 && !*(_QWORD *)(v1 + 1744) )
  {
    return !*((_QWORD *)this + 80);
  }
  else
  {
    v2 = *((_QWORD *)this + 80);
    if ( !v2 )
    {
      return 0;
    }
    return *(_QWORD *)(v2 + 1752) == 0LL;
  }
}
