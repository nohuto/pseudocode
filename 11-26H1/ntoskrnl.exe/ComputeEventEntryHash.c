/*
 * XREFs of ComputeEventEntryHash
 * Callers:
 *     InsertEventEntryInLookUpTable
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputeEventEntryHash(char a1, unsigned __int8 a2, unsigned __int8 *a3)
{
  unsigned __int8 v4; // r11
  unsigned int v6; // r10d
  unsigned int v7; // ecx
  int v8; // edx
  unsigned int i; // eax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  int v12; // ecx

  v4 = a1 + 2;
  v6 = ((1025 * (((1025 * a3[16]) ^ ((1025 * (unsigned int)a3[16]) >> 6)) + a3[17])) ^ ((1025
                                                                                       * (((1025 * a3[16]) ^ ((1025 * (unsigned int)a3[16]) >> 6))
                                                                                        + a3[17])) >> 6))
     + a3[18];
  v7 = 1025
     * (((1025
        * (((1025
           * (((1025 * (((1025 * v6) ^ ((1025 * v6) >> 6)) + a3[19])) ^ ((1025
                                                                        * (((1025 * v6) ^ ((1025 * v6) >> 6)) + a3[19])) >> 6))
            + a3[20])) ^ ((1025
                         * (((1025 * (((1025 * v6) ^ ((1025 * v6) >> 6)) + a3[19])) ^ ((1025
                                                                                      * (((1025 * v6) ^ ((1025 * v6) >> 6))
                                                                                       + a3[19])) >> 6))
                          + a3[20])) >> 6))
         + a3[21])) ^ ((1025
                      * (((1025
                         * (((1025 * (((1025 * v6) ^ ((1025 * v6) >> 6)) + a3[19])) ^ ((1025
                                                                                      * (((1025 * v6) ^ ((1025 * v6) >> 6))
                                                                                       + a3[19])) >> 6))
                          + a3[20])) ^ ((1025
                                       * (((1025 * (((1025 * v6) ^ ((1025 * v6) >> 6)) + a3[19])) ^ ((1025 * (((1025 * v6) ^ ((1025 * v6) >> 6)) + a3[19])) >> 6))
                                        + a3[20])) >> 6))
                       + a3[21])) >> 6))
      + a3[22]);
  v8 = (v7 ^ (v7 >> 6)) + a3[23];
  for ( i = (1025 * v8) ^ ((unsigned int)(1025 * v8) >> 6); v4 < a2; ++v4 )
  {
    v10 = 0LL;
    v11 = *(unsigned int *)&a3[16 * v4 + 8];
    if ( (_DWORD)v11 )
    {
      do
      {
        v12 = *(unsigned __int8 *)(v10 + *(_QWORD *)&a3[16 * v4]);
        ++v10;
        i = (1025 * (i + v12)) ^ ((1025 * (i + v12)) >> 6);
      }
      while ( v10 < v11 );
    }
  }
  return 32769 * ((9 * i) ^ ((9 * i) >> 11));
}
