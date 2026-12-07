/*
 * XREFs of IoQueryVhdBootInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall IoQueryVhdBootInformation(__int64 a1, volatile void *a2, unsigned int a3, _DWORD *a4, char a5)
{
  int v6; // ecx
  __int64 result; // rax

  *a4 = 0;
  v6 = dword_140E0F36C;
  if ( a3 < (unsigned int)dword_140E0F36C )
  {
    result = 3221225507LL;
  }
  else
  {
    if ( a5 )
    {
      RtlCopyToUser(a2, off_140E0A6B0, (unsigned int)dword_140E0F36C);
    }
    else
    {
      RtlCopyVolatileMemory(a2, off_140E0A6B0, (unsigned int)dword_140E0F36C);
    }
    result = 0LL;
    v6 = dword_140E0F36C;
  }
  *a4 = v6;
  return result;
}
