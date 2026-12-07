/*
 * XREFs of MicrocodeValidate
 * Callers:
 *     PrExtControlOperations
 * Callees:
 *     GetCpuManufacturer
 */

__int64 __fastcall MicrocodeValidate(int a1)
{
  unsigned __int64 v1; // rax

  dword_140EFC848 = a1;
  if ( GetCpuManufacturer(2) )
  {
    v1 = __readmsr(0x8Bu);
  }
  else
  {
    if ( !GetCpuManufacturer(1) )
    {
      return 3221225659LL;
    }
    v1 = __readmsr(0x8Bu) >> 32;
  }
  if ( HIDWORD(xmmword_140EFC830) )
  {
    if ( HIDWORD(xmmword_140EFC830) <= (unsigned int)v1 )
    {
      if ( (_DWORD)xmmword_140EFC830 == (_DWORD)v1 )
      {
        dword_140EFC844 = 7;
      }
      else
      {
        if ( HIDWORD(xmmword_140EFC830) == (_DWORD)v1 && (dword_140EFC844 == 4 || dword_140EFC844 == 10) )
        {
          dword_140EFC844 = 0;
        }
        *(_QWORD *)((char *)&xmmword_140EFC830 + 4) = *((_QWORD *)&xmmword_140EFC830 + 1);
      }
    }
    else
    {
      dword_140EFC844 = 3;
    }
  }
  else
  {
    dword_140EFC844 = 6;
  }
  return 0LL;
}
