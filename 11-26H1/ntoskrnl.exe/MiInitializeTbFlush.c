/*
 * XREFs of MiInitializeTbFlush
 * Callers:
 *     MiInitSystem
 * Callees:
 *     MiCalibrateTbFlush
 *     MiMakeValidPte
 *     MiReleasePtes
 *     MiReservePtes
 */

unsigned __int64 __fastcall MiInitializeTbFlush(unsigned int a1)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // r14
  int v4; // edi
  unsigned __int64 ValidPte; // rax
  __int64 v6; // rdx
  __int64 i; // r8
  unsigned int v8; // r15d
  __int64 v9; // r12
  __int64 v10; // r13
  signed int v11; // ebx
  __int128 v12; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  result = MiReservePtes((__int64)&qword_140E369E8, a1);
  v3 = result;
  if ( result )
  {
    v4 = 1;
    ValidPte = MiMakeValidPte(result, qword_140E363F8, 1);
    v6 = 0LL;
    for ( i = (__int64)(v3 << 25) >> 16; (unsigned int)v6 < a1; i += 4096LL )
    {
      *(_QWORD *)(v3 + 8 * v6) = ValidPte;
      v6 = (unsigned int)(v6 + 1);
    }
    MiCalibrateTbFlush((__int64)(v3 << 25) >> 16, 0, a1, &v12);
    v8 = a1 - 1;
    if ( (int)(a1 - 1) > 2 )
    {
      v9 = *((_QWORD *)&v12 + 1);
      v10 = v12;
      do
      {
        v11 = (int)(v4 + v8) >> 1;
        MiCalibrateTbFlush((__int64)(v3 << 25) >> 16, v11, a1, &v13);
        if ( (_QWORD)v13 + *((_QWORD *)&v13 + 1) <= (unsigned __int64)(v9 + v10) )
        {
          v4 = (int)(v4 + v8) >> 1;
          v11 = v8;
        }
        v8 = v11;
      }
      while ( v11 > v4 + 1 );
    }
    qword_140E2DB50 = v4;
    return MiReleasePtes((__int64)&qword_140E369E8, v3, a1);
  }
  return result;
}
