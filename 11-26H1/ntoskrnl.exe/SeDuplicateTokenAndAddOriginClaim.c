/*
 * XREFs of SeDuplicateTokenAndAddOriginClaim
 * Callers:
 *     NtCreateUserProcess
 * Callees:
 *     ObfDereferenceObject
 *     SepAddTokenOriginClaim
 *     SepDuplicateToken
 */

__int64 __fastcall SeDuplicateTokenAndAddOriginClaim(__int64 a1, __int64 a2, int a3, PVOID *a4)
{
  int v7; // ebx
  PVOID v8; // rcx
  PVOID Object; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v12; // [rsp+68h] [rbp-18h]

  Object = 0LL;
  memset(&v11[1], 0, 24);
  v11[0] = 48LL;
  v12 = 0LL;
  v7 = SepDuplicateToken(a1, v11, 0, 1, 0, 0, 0, (char **)&Object);
  if ( v7 < 0 )
  {
    v8 = 0LL;
    Object = 0LL;
  }
  else
  {
    v7 = SepAddTokenOriginClaim(a2, a3, (__int64)Object, 1);
    if ( v7 >= 0 )
    {
      *a4 = Object;
      return (unsigned int)v7;
    }
    v8 = Object;
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return (unsigned int)v7;
}
