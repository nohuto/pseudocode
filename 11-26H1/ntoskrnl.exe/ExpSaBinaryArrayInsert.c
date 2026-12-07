/*
 * XREFs of ExpSaBinaryArrayInsert
 * Callers:
 *     ExpSaPageGroupDescriptorAllocate
 * Callees:
 *     ExAllocatePool3
 */

__int64 __fastcall ExpSaBinaryArrayInsert(__int64 a1, unsigned __int64 a2, unsigned __int16 a3)
{
  int v3; // r15d
  __int64 i; // rbx
  unsigned __int64 *v7; // rdx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rcx
  __int64 j; // r8
  unsigned int v11; // ecx
  unsigned __int64 *v13; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-48h] BYREF

  v3 = a3;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 0x10 )
    {
      return (unsigned int)-1;
    }
    v7 = *(unsigned __int64 **)(a1 + 8 * i);
    if ( !v7 )
    {
      ExtendedParameters = 0LL;
      *(_BYTE *)&ExtendedParameters.0 = 3;
      ExtendedParameters.PreferredNode = v3 | 0x80000000;
      v13 = (unsigned __int64 *)ExAllocatePool3(
                                  POOL_FLAG_NON_PAGED,
                                  (unsigned int)((8 << (i + 2)) + 8),
                                  'aSxE',
                                  &ExtendedParameters,
                                  1u);
      v7 = v13;
      if ( !v13 )
      {
        return (unsigned int)-1;
      }
      *(_QWORD *)(a1 + 8 * i) = v13;
    }
    v8 = *v7;
    v9 = (unsigned int)(1 << (i + 2));
    if ( *v7 < v9 )
    {
      break;
    }
  }
  for ( j = (unsigned int)v8; v7[j + 1]; j = ((_DWORD)j + 1) & (unsigned int)(v9 - 1) )
  {
    ;
  }
  v11 = j | v9;
  *v7 = v8 + 1;
  v7[j + 1] = a2;
  return v11;
}
