/*
 * XREFs of ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::operator()
 *     xxxSetWindowPos
 * Callees:
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetCompositeAppFrameWindow(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct tagWND *result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8

  result = CoreWindowProp::GetTopLevelHostForComponent(a1, a2, a3, a4);
  if ( result )
  {
    do
    {
      v5 = *((_QWORD *)result + 13);
      if ( v5 )
      {
        v6 = *((_QWORD *)result + 3);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 8);
          if ( v7 )
          {
            if ( v5 == *(_QWORD *)(v7 + 24) )
            {
              break;
            }
          }
        }
      }
      result = (struct tagWND *)*((_QWORD *)result + 13);
    }
    while ( v5 );
  }
  return result;
}
