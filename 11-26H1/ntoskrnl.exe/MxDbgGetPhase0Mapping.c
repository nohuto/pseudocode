/*
 * XREFs of MxDbgGetPhase0Mapping
 * Callers:
 *     MiDbgMapPhysicalAddress
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall MxDbgGetPhase0Mapping(__int64 a1)
{
  unsigned int v2; // r9d
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int i; // r8d
  int v8; // [rsp+0h] [rbp-10h] BYREF

  v2 = 0;
  v3 = ((((unsigned __int64)&v8 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL) & 0xFFFFFFFFFFFFF000uLL;
  while ( v2 < 0x200 )
  {
    v4 = *(_QWORD *)v3;
    if ( (*(_QWORD *)v3 & 1) != 0 && (v4 & 0x42) != 0 && (v4 & 0x80u) == 0LL && ((v4 >> 12) & 0xFFFFFFFFFFLL) != a1 )
    {
      v5 = (__int64)(v3 << 25) >> 16;
      for ( i = 0; i < 0x200; ++i )
      {
        if ( !*(_QWORD *)v5 )
        {
          return v5;
        }
        v5 += 8LL;
      }
    }
    v3 += 8LL;
    ++v2;
  }
  return 0LL;
}
