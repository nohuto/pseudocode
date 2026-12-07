/*
 * XREFs of EventDataDescCreateString
 * Callers:
 *     IopLiveDumpTraceEventGeneric
 * Callees:
 *     <none>
 */

__int64 __fastcall EventDataDescCreateString(__int64 a1, const wchar_t *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 result; // rax

  if ( a2 && *a2 )
  {
    a3 = (unsigned int)a3;
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( a2[v3] );
    if ( v3 < (unsigned int)a3 )
    {
      a3 = v3;
    }
    result = 2 * a3 + 2;
  }
  else
  {
    a2 = L"NULL";
    result = 10LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
