/*
 * XREFs of ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall CoreWindowProp::IsHostThreadOf(const struct tagTHREADINFO *a1, const struct tagWND *a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  struct tagWND *Host; // rax

  result = CoreWindowProp::IsComponent(a2, (__int64)a2);
  v5 = 0;
  if ( (_DWORD)result )
  {
    Host = CoreWindowProp::GetHost(a2);
    if ( Host )
    {
      return a1 == *((const struct tagTHREADINFO **)Host + 2);
    }
    return v5;
  }
  return result;
}
