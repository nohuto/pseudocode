/*
 * XREFs of SepImageHashFromEa
 * Callers:
 *     SepAppIdentityFromImageHash
 * Callees:
 *     RtlEqualString
 *     RtlInitAnsiString
 */

__int64 __fastcall SepImageHashFromEa(unsigned int *a1, __int64 a2, _OWORD *a3)
{
  __int64 v5; // rax
  __int64 result; // rax
  STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  STRING String1; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  String1 = 0LL;
  RtlInitAnsiString(&String1, "$KERNEL.PURGE.ANTITAMPERIMAGEHASH");
  while ( 1 )
  {
    RtlInitAnsiString(&DestinationString, (PCSZ)a1 + 8);
    if ( RtlEqualString(&String1, &DestinationString, 1u) && *((_WORD *)a1 + 3) == 32 )
    {
      result = 0LL;
      *a3 = *(_OWORD *)((char *)a1 + 42);
      a3[1] = *(_OWORD *)((char *)a1 + 58);
      return result;
    }
    v5 = *a1;
    if ( !(_DWORD)v5 )
    {
      break;
    }
    a1 = (unsigned int *)((char *)a1 + v5);
  }
  return 3221226021LL;
}
