/*
 * XREFs of StringCbLengthW
 * Callers:
 *     PfVerifyScenarioBuffer
 *     sub_140B64D90
 *     sub_140B6C28C
 *     sub_140B6D658
 *     sub_140B6EE58
 *     sub_140B6F554
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCbLengthW(STRSAFE_PCNZWCH psz, size_t cbMax, size_t *pcbLength)
{
  size_t v3; // r9
  HRESULT v4; // ecx
  size_t v5; // rax

  if ( psz && (v3 = cbMax >> 1, cbMax >> 1 <= 0x7FFFFFFF) )
  {
    if ( cbMax >= 2 )
    {
      do
      {
        if ( !*psz )
        {
          break;
        }
        ++psz;
        --v3;
      }
      while ( v3 );
    }
    v4 = v3 == 0 ? 0x80070057 : 0;
    v5 = ((cbMax >> 1) - v3) & -(__int64)(v3 != 0);
  }
  else
  {
    v5 = 0LL;
    v4 = -2147024809;
  }
  if ( pcbLength )
  {
    if ( v4 < 0 )
    {
      *pcbLength = 0LL;
    }
    else
    {
      *pcbLength = 2 * v5;
    }
  }
  return v4;
}
