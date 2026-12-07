/*
 * XREFs of ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z
 * Callers:
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ
 * Callees:
 *     ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z
 *     ?_WriteFailOnWrongSize@@YAJPEAUIStream@@PEBXK@Z
 */

__int64 __fastcall WriteSizerValuesToStream(struct IStream *a1, int *a2, int *a3, int *a4, int *a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d

  if ( a2 )
  {
    result = _WriteFailOnWrongSize(a1, a2, (int)a3);
  }
  else
  {
    if ( !a3 && !a4 )
    {
      result = 0LL;
      if ( !a5 )
      {
        return result;
      }
    }
    result = _EnsureIntValueInStream(a1, 0);
  }
  if ( (int)result >= 0 && (a3 || a4 || a5) )
  {
    result = _WriteFailOnWrongSize(a1, a3, v9);
    if ( (int)result >= 0 && (a4 || a5) )
    {
      result = _WriteFailOnWrongSize(a1, a4, v10);
      if ( (int)result >= 0 )
      {
        if ( a5 )
        {
          return _WriteFailOnWrongSize(a1, a5, v11);
        }
      }
    }
  }
  return result;
}
