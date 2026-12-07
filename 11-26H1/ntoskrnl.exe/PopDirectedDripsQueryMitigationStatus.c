/*
 * XREFs of PopDirectedDripsQueryMitigationStatus
 * Callers:
 *     PopDirectedDripsUmQueryCapabilities
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDirectedDripsQueryMitigationStatus(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  char v3; // r10
  signed __int32 v4; // r9d
  bool v5; // zf
  __int64 result; // rax

  v3 = dword_140F13F30;
  _m_prefetchw(&PopDirectedDripsState);
  v4 = PopDirectedDripsState;
  do
  {
    result = (unsigned int)_InterlockedCompareExchange(&PopDirectedDripsState, v4, v4);
    v5 = v4 == (_DWORD)result;
    v4 = result;
  }
  while ( !v5 );
  if ( a1 )
  {
    *a1 = 0;
    result = 0LL;
    if ( (v3 & 1) != 0 )
    {
      *a1 = 1;
      result = 1LL;
    }
    if ( (v3 & 2) != 0 )
    {
      result = (unsigned int)result | 2;
      *a1 = result;
    }
  }
  if ( a2 )
  {
    *a2 = 0;
    result = 0LL;
    if ( (v4 & 0x1000) != 0 )
    {
      *a2 = 1;
      result = 1LL;
    }
    if ( (v4 & 0x2000) != 0 )
    {
      result = (unsigned int)result | 2;
      *a2 = result;
    }
  }
  if ( a3 )
  {
    *a3 = 0;
    result = 0LL;
    if ( (v4 & 0x400) != 0 )
    {
      *a3 = 1;
      result = 1LL;
    }
    if ( (v4 & 0x800) != 0 )
    {
      result = (unsigned int)result | 2;
      *a3 = result;
    }
  }
  return result;
}
