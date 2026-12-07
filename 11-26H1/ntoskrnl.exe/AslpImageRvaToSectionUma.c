/*
 * XREFs of AslpImageRvaToSectionUma
 * Callers:
 *     AslpImageRvaToVa
 * Callees:
 *     AslpImageFirstSectionUma
 *     MmIsUserAddress
 *     RtlReadULongFromUser
 */

unsigned int *__fastcall AslpImageRvaToSectionUma(unsigned __int16 **a1, unsigned int a2, __int64 a3)
{
  unsigned int *v5; // rbx
  BOOLEAN IsUserAddress; // r14
  unsigned int i; // edi
  unsigned int ULongFromUser; // esi
  unsigned int v9; // eax
  unsigned __int16 v11; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int16 *v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  v12 = 0LL;
  if ( a1 )
  {
    v12 = *a1;
  }
  v5 = (unsigned int *)AslpImageFirstSectionUma(&v11, &v12, a3);
  if ( !a1 || v12 == *a1 )
  {
    if ( !v5 )
    {
      return 0LL;
    }
  }
  else
  {
    if ( !v5 )
    {
      return 0LL;
    }
    *a1 = v12;
  }
  IsUserAddress = MmIsUserAddress(v5);
  for ( i = 0; i < v11; ++i )
  {
    if ( IsUserAddress )
    {
      ULongFromUser = RtlReadULongFromUser(v5 + 3);
      v9 = RtlReadULongFromUser(v5 + 4);
    }
    else
    {
      ULongFromUser = v5[3];
      v9 = v5[4];
    }
    if ( a2 >= ULongFromUser && a2 < ULongFromUser + v9 )
    {
      return v5;
    }
    v5 += 10;
  }
  return 0LL;
}
