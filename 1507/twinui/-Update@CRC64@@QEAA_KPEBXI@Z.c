/*
 * XREFs of ?Update@CRC64@@QEAA_KPEBXI@Z @ 0x1801BE5AC
 * Callers:
 *     ?_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z @ 0x1801B9ECC (-_DenseCRCHash@CTileCache@@IEAAXPEAEIIPEAVCRC64@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CRC64::Update(CRC64 *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned __int64 v3; // r9
  unsigned int v4; // r10d
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 result; // rax

  v3 = *(_QWORD *)this;
  v4 = a3;
  if ( a3 > 4 )
  {
    v7 = ((a3 - 5) >> 2) + 1;
    do
    {
      v4 -= 4;
      v8 = (v3 >> 8) ^ qword_18062FFD0[(unsigned __int8)v3 ^ (unsigned __int64)*a2];
      v9 = (v8 >> 8) ^ qword_18062FFD0[(unsigned __int8)v8 ^ (unsigned __int64)a2[1]];
      v10 = a2[3];
      v11 = (v9 >> 8) ^ qword_18062FFD0[(unsigned __int8)v9 ^ (unsigned __int64)a2[2]];
      a2 += 4;
      v3 = (v11 >> 8) ^ qword_18062FFD0[(unsigned __int8)v11 ^ v10];
      --v7;
    }
    while ( v7 );
  }
  for ( ; v4; --v4 )
  {
    v12 = *a2++;
    v3 = (v3 >> 8) ^ qword_18062FFD0[(unsigned __int8)v3 ^ v12];
  }
  result = v3;
  *(_QWORD *)this = v3;
  return result;
}
