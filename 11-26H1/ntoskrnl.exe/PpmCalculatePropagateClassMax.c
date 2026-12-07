/*
 * XREFs of PpmCalculatePropagateClassMax
 * Callers:
 *     PpmSetProfilePolicySetting
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmCalculatePropagateClassMax(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // r10d
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned __int64 v8; // rax
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rax

  v4 = a3;
  if ( (*(_BYTE *)(a1 + 37) & 4) != 0 )
  {
    v6 = a3 + 1;
    if ( v6 <= a4 )
    {
      v7 = *(unsigned __int8 *)(a1 + 36);
      v8 = (unsigned __int64)v7 >> 6;
      v9 = v7 & 0x3F;
      v10 = a2 + 8 * v8;
      do
      {
        v11 = *(_QWORD *)(v10 + 16LL * v6);
        if ( _bittest64(&v11, v9) )
        {
          break;
        }
        v4 = v6++;
      }
      while ( v6 <= a4 );
    }
  }
  return v4;
}
