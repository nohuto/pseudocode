/*
 * XREFs of SepSetLogonSessionToken
 * Callers:
 *     SepFilterToken
 * Callees:
 *     ObfDereferenceObject
 *     SepDuplicateToken
 *     SepStopReferencingLogonSession
 */

__int64 __fastcall SepSetLogonSessionToken(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  PVOID v4; // rcx
  _BYTE v5[48]; // [rsp+40h] [rbp-30h] BYREF
  PVOID Object; // [rsp+80h] [rbp+10h] BYREF

  Object = 0LL;
  result = *(_QWORD *)(a1 + 216);
  memset(v5, 0, 44);
  if ( !*(_QWORD *)(result + 56) )
  {
    result = *(unsigned int *)(a1 + 200);
    if ( (result & 0x18) == 0 )
    {
      *(_DWORD *)v5 = 48;
      memset(&v5[8], 0, 20);
      *(_OWORD *)&v5[32] = 0LL;
      result = SepDuplicateToken(a1, v5, 0, 1, 0, 0, 0, (char **)&Object);
      if ( (int)result >= 0 )
      {
        v3 = SepStopReferencingLogonSession((__int64)Object);
        v4 = Object;
        if ( v3 < 0 )
        {
          return ObfDereferenceObject(v4);
        }
        result = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(*(_QWORD *)(a1 + 216) + 56LL),
                   (signed __int64)Object,
                   0LL);
        if ( result )
        {
          v4 = Object;
          return ObfDereferenceObject(v4);
        }
      }
    }
  }
  return result;
}
