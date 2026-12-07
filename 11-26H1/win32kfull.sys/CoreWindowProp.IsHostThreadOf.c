/*
 * XREFs of ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall CoreWindowProp::IsHostThreadOf(
        const struct tagTHREADINFO *a1,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ebx
  struct tagWND *Host; // rax

  result = CoreWindowProp::IsComponent(a2, (__int64)a2, a3, a4);
  v10 = 0;
  if ( (_DWORD)result )
  {
    Host = CoreWindowProp::GetHost(a2, v7, v8, v9);
    if ( Host )
    {
      return a1 == *((const struct tagTHREADINFO **)Host + 2);
    }
    return v10;
  }
  return result;
}
