/*
 * XREFs of SeQueryHSTIResults
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall SeQueryHSTIResults(volatile void *a1, unsigned int a2, _DWORD *a3)
{
  size_t v3; // rax
  unsigned int v4; // ebx

  v3 = (unsigned int)Length;
  *a3 = Length;
  v4 = 0;
  if ( (_DWORD)v3 )
  {
    if ( a2 >= (unsigned int)v3 )
    {
      if ( KeGetCurrentThread()->PreviousMode )
      {
        RtlCopyToUser(a1, qword_140FE56B8, v3);
      }
      else
      {
        RtlCopyVolatileMemory(a1, qword_140FE56B8, v3);
      }
    }
    else
    {
      return (unsigned int)-1073741820;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
