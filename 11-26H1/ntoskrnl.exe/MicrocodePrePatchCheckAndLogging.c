/*
 * XREFs of MicrocodePrePatchCheckAndLogging
 * Callers:
 *     GetMicrocodePatchData
 *     MicrocodeUpdate
 * Callees:
 *     <none>
 */

__int64 __fastcall MicrocodePrePatchCheckAndLogging(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // eax
  __int64 result; // rax
  bool v4; // zf

  v2 = xmmword_140EFC830;
  DWORD1(xmmword_140EFC830) = a1;
  if ( !(_DWORD)xmmword_140EFC830 )
  {
    v2 = a1;
    LODWORD(xmmword_140EFC830) = a1;
  }
  if ( !a2 )
  {
    dword_140EFC844 = 6;
    result = 3221225473LL;
    goto LABEL_16;
  }
  if ( a2 >= a1 )
  {
    result = 3221225473LL;
    if ( a2 == a1 )
    {
      dword_140EFC844 = 2;
      goto LABEL_16;
    }
    if ( a2 <= a1 )
    {
      goto LABEL_16;
    }
    dword_140EFC844 = 4;
LABEL_15:
    LODWORD(MCUpdateRegistryData) = 2;
    result = 0LL;
    goto LABEL_16;
  }
  if ( AllowRollback )
  {
    dword_140EFC844 = 10;
    goto LABEL_15;
  }
  v4 = v2 == a1;
  result = 3221225473LL;
  if ( v4 )
  {
    dword_140EFC844 = 7;
  }
  else
  {
    dword_140EFC844 = 1;
  }
LABEL_16:
  DWORD2(xmmword_140EFC830) = a1;
  return result;
}
