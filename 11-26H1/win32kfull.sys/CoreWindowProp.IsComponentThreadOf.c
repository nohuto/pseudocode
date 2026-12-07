/*
 * XREFs of ?IsComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall CoreWindowProp::IsComponentThreadOf(
        const struct tagTHREADINFO *a1,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  _QWORD *i; // rbx
  const struct tagWND *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a2, &v11, a3, a4) )
  {
    for ( i = *(_QWORD **)(v11 + 40); i; i = (_QWORD *)*i )
    {
      v9 = (const struct tagWND *)i[1];
      if ( v9
        && (unsigned int)CoreWindowProp::IsComponent(v9, v5, v6, v7)
        && a1 == *(const struct tagTHREADINFO **)(i[1] + 16LL) )
      {
        return 1LL;
      }
    }
  }
  return 0LL;
}
