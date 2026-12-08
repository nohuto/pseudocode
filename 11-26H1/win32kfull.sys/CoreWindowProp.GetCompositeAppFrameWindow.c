/*
 * XREFs of ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::operator()
 *     xxxSetWindowPos
 * Callees:
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetCompositeAppFrameWindow(const struct tagWND *a1, __int64 a2)
{
  struct tagWND *result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8

  result = CoreWindowProp::GetTopLevelHostForComponent(a1, a2);
  if ( result )
  {
    do
    {
      v3 = *((_QWORD *)result + 13);
      if ( v3 )
      {
        v4 = *((_QWORD *)result + 3);
        if ( v4 )
        {
          v5 = *(_QWORD *)(v4 + 8);
          if ( v5 )
          {
            if ( v3 == *(_QWORD *)(v5 + 24) )
            {
              break;
            }
          }
        }
      }
      result = (struct tagWND *)*((_QWORD *)result + 13);
    }
    while ( v3 );
  }
  return result;
}
