/*
 * XREFs of RtlWideCharArrayCopyStringWorker_0
 * Callers:
 *     RtlpEnsureTailingSlashAndAddToList
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlWideCharArrayCopyStringWorker_0(_WORD *a1, __int64 a2, _QWORD *a3)
{
  const WCHAR *v3; // r10
  __int64 v5; // r9
  __int64 result; // rax
  __int64 v7; // r11

  v3 = L"\\";
  v5 = 0x7FFFLL;
  result = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    while ( v5 )
    {
      if ( *v3 )
      {
        *a1++ = *v3++;
        --v5;
        ++v7;
        if ( --a2 )
        {
          continue;
        }
      }
      if ( a2 || !v5 )
      {
        break;
      }
      goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    if ( *v3 )
    {
      result = 2147483653LL;
    }
  }
  *a3 = v7;
  return result;
}
