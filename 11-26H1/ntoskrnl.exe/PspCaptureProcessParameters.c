/*
 * XREFs of PspCaptureProcessParameters
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     PspCaptureUserProcessParameters
 */

__int64 __fastcall PspCaptureProcessParameters(char a1, unsigned int *a2, __int64 a3)
{
  char v3; // al
  __int64 result; // rax
  char v6; // al

  v3 = *(_BYTE *)(a3 + 16);
  if ( a1 )
  {
    result = PspCaptureUserProcessParameters(
               (_QWORD *)(a3 + 216),
               a2,
               *(_QWORD *)(a3 + 472),
               (v3 & 8) != 0,
               *(_QWORD *)(a3 + 424));
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = *(_BYTE *)(a3 + 16);
    if ( (v6 & 8) != 0 )
    {
      *(_BYTE *)(a3 + 17) &= 0xF3u;
    }
    *(_BYTE *)(a3 + 16) = v6 | 4;
  }
  else
  {
    *(_QWORD *)(a3 + 216) = a2;
    *(_BYTE *)(a3 + 16) = v3 & 0xFB;
  }
  return 0LL;
}
