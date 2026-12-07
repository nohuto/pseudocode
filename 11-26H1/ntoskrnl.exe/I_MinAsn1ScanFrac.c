/*
 * XREFs of I_MinAsn1ScanFrac
 * Callers:
 *     I_MinAsn1CalculateTimeOffset
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 * Callees:
 *     ?RtlLongLongToInt@@YAJ_JPEAH@Z
 *     isdigit
 */

char __fastcall I_MinAsn1ScanFrac(__int64 a1, unsigned int a2, char a3, int *a4, int *a5, _DWORD *a6)
{
  __int64 v10; // rbx
  int *v11; // rdx
  char result; // al

  *a4 = 0;
  v10 = 0LL;
  *a5 = 0;
  while ( (unsigned int)v10 < a2 )
  {
    if ( isdigit(*(unsigned __int8 *)(v10 + a1)) )
    {
      if ( (int)RtlLongLongToInt(*a5 + 1LL, a5) < 0
        || (int)RtlLongLongToInt(10LL * *a4, a4) < 0
        || (int)RtlLongLongToInt(*a4 - 48LL + *(unsigned __int8 *)(v10 + a1), v11) < 0 )
      {
        return 0;
      }
    }
    else if ( *(_BYTE *)(v10 + a1) != 58 || !a3 )
    {
      break;
    }
    v10 = (unsigned int)(v10 + 1);
  }
  result = 1;
  *a6 = v10;
  return result;
}
