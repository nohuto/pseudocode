/*
 * XREFs of RtlStringCopyWorkerW
 * Callers:
 *     RtlStringCchCatW
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCopyWorkerW(_WORD *a1, __int64 a2, _QWORD *a3, _WORD *a4)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // r10
  __int64 result; // rax

  v4 = 0;
  v5 = 0LL;
  v7 = 2147483646LL;
  if ( a2 )
  {
    while ( v7 && *a4 )
    {
      *a1++ = *a4++;
      --v7;
      ++v5;
      if ( !--a2 )
      {
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    --a1;
    v4 = -2147483643;
    --v5;
  }
  result = v4;
  *a1 = 0;
  if ( a3 )
  {
    *a3 = v5;
  }
  return result;
}
