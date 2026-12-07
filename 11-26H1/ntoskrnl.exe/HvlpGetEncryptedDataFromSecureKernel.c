/*
 * XREFs of HvlpGetEncryptedDataFromSecureKernel
 * Callers:
 *     HvlGetEncryptedData
 * Callees:
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     VslGetSecurePageList
 */

__int64 __fastcall HvlpGetEncryptedDataFromSecureKernel(__int64 a1, char *a2, unsigned int a3, void *a4, _DWORD *a5)
{
  unsigned __int8 v7; // bl
  _DWORD *v10; // rdi
  __int64 result; // rax
  int v12; // [rsp+30h] [rbp-48h] BYREF
  PHYSICAL_ADDRESS v13[8]; // [rsp+38h] [rbp-40h] BYREF

  v13[0].QuadPart = 0LL;
  v12 = 0;
  v7 = HvlpAllSkPages != 0 ? 1 : 16;
  if ( (HvlpFlags & 2) != 0 )
  {
    v7 |= HvlpAllPages != 0 ? 2 : 8;
  }
  v10 = a5;
  *a5 = 0;
  if ( BYTE3(HvlpCrashdumpIterationState) != v7 )
  {
    HvlpEndSecurePageListIteration(1, 0LL, 0LL);
    LOBYTE(HvlpCrashdumpIterationState) = 0;
  }
  if ( !(_BYTE)HvlpCrashdumpIterationState )
  {
    result = HvlpStartSecurePageListIteration(1, v7, a2, a4, a3, v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    *((PHYSICAL_ADDRESS *)&xmmword_140F87FE0 + 1) = v13[0];
    LOBYTE(HvlpCrashdumpIterationState) = 1;
    BYTE3(HvlpCrashdumpIterationState) = v7;
  }
  LOBYTE(a5) = 0;
  result = VslGetSecurePageList(0, a1, &v12, &a5);
  if ( (int)result >= 0 )
  {
    *v10 = v12 << 12;
    return 0LL;
  }
  else if ( (_DWORD)result == -2147483622 )
  {
    HvlpEndSecurePageListIteration(1, 0LL, 0LL);
    return 3221226021LL;
  }
  return result;
}
