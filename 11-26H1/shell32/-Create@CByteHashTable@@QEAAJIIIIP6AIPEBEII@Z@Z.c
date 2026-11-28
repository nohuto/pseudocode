/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18016CE58
 * Callers:
 *     ?MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18005BCA0 (-MapColumnToSCID@CBitBucket@@UEAAJIPEAU_tagpropertykey@@@Z.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x18032F3A4 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x1804AF898 (-_EnsureIndex@CXPContext@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v6; // edi
  unsigned int v7; // ecx
  HLOCAL v8; // rax
  __int64 result; // rax

  *((_DWORD *)this + 6) = a3;
  *(_QWORD *)this = 0LL;
  v6 = 31;
  if ( a2 )
    v6 = a2;
  v7 = 16;
  *((_DWORD *)this + 7) = 16;
  if ( 0x10 % a5 )
  {
    v7 = a5 * (0x10 / a5 + 1);
    *((_DWORD *)this + 7) = v7;
  }
  *((_DWORD *)this + 8) = v7 + a3;
  if ( (v7 + a3) % a4 )
    *((_DWORD *)this + 8) = a4 * ((v7 + a3) / a4 + 1);
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(v6, 8uLL) )
    return 2147942934LL;
  v8 = LocalAlloc(0x40u, 8LL * v6);
  *((_QWORD *)this + 2) = v8;
  result = v8 == 0LL ? 0x8007000E : 0;
  if ( (int)result >= 0 )
    *((_DWORD *)this + 3) = v6;
  return result;
}
