/*
 * XREFs of ExpWnfGenerateStateName
 * Callers:
 *     NtCreateWnfStateName
 * Callees:
 *     ExpWnfAllocateNextPersistentNameSequence
 *     HalSystemVectorDispatchEntry
 *     PsGetCurrentServerSilo
 *     PsGetCurrentServerSiloGlobals
 *     PsGetServerSiloGlobals
 */

__int64 __fastcall ExpWnfGenerateStateName(unsigned __int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // di
  char v5; // si
  int v6; // ebx
  _EJOB *v8; // rax
  volatile signed __int64 *CurrentServerSiloGlobals; // rax
  _EJOB *v10; // r10
  unsigned __int64 v11; // r8
  __int64 result; // rax
  unsigned __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a3;
  v5 = a4;
  v6 = a2;
  v13[0] = 0LL;
  if ( (unsigned int)(a3 - 4) > 1 )
  {
    PsGetCurrentServerSilo();
    CurrentServerSiloGlobals = (volatile signed __int64 *)PsGetCurrentServerSiloGlobals();
  }
  else
  {
    v8 = (_EJOB *)HalSystemVectorDispatchEntry(a1, a2, a3, a4);
    CurrentServerSiloGlobals = (volatile signed __int64 *)PsGetServerSiloGlobals(v8);
  }
  if ( (unsigned int)(v6 - 2) > 1 )
  {
    result = ExpWnfAllocateNextPersistentNameSequence(v10, v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    v11 = v13[0];
  }
  else
  {
    do
    {
      v11 = _InterlockedIncrement64(CurrentServerSiloGlobals + 116);
    }
    while ( !v11 );
  }
  if ( v11 >> 53 )
  {
    return 3221225473LL;
  }
  *a1 = (v11 << 11) | ((v4 << 6) ^ ((unsigned __int16)((16 * (unsigned __int8)v6) ^ ((16 * (unsigned __int8)v6) ^ (*(_DWORD *)a1 & 0xFFF0 | 1)) & 0xFFCF) ^ (v4 << 6)) & 0xFC3F) & 0x3FF | (v5 != 0 ? 0x400 : 0);
  return 0LL;
}
