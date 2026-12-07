/*
 * XREFs of RtlWideCharArrayCopyStringWorker
 * Callers:
 *     RtlGetFullPathName_Ustr
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlWideCharArrayCopyStringWorker(_WORD *a1, __int64 a2, _QWORD *a3, _WORD *a4, __int64 a5)
{
  unsigned int v6; // ebx
  __int64 v7; // r11
  __int64 result; // rax

  v6 = 0;
  v7 = 0LL;
  if ( a2 )
  {
    while ( a5 && *a4 )
    {
      *a1++ = *a4++;
      --a5;
      ++v7;
      if ( !--a2 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( a5 && *a4 )
    {
      v6 = -2147483643;
    }
  }
  result = v6;
  *a3 = v7;
  return result;
}
