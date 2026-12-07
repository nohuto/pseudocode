/*
 * XREFs of MiEnumerateBadHugeRangePages
 * Callers:
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiGetListOfPendingBadPages
 * Callees:
 *     MiWalkAllBitmapRanges
 */

__int64 __fastcall MiEnumerateBadHugeRangePages(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-58h] BYREF
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-20h]
  __int128 v17; // [rsp+60h] [rbp-18h]

  v3 = (_QWORD *)qword_140E2EF20;
  v14[0] = a1;
  v4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v5 = 0LL;
  v14[1] = a2;
  v13 = 0LL;
  v12 = 0LL;
  v17 = 0LL;
  while ( v3 )
  {
    v5 = (unsigned __int64)v3;
    v3 = (_QWORD *)*v3;
  }
  if ( v5 )
  {
    v6 = a3 & 1;
    v7 = a3 & 2;
    while ( 1 )
    {
      if ( (*(_QWORD *)(qword_140E2EFC0 + 8LL * (*(_DWORD *)(v5 + 24) & 0x3FFFFF)) & 7) == 4 )
      {
        if ( v6 )
        {
          DWORD2(v17) = 0;
          goto LABEL_11;
        }
      }
      else if ( v7 )
      {
        DWORD2(v17) = 1;
LABEL_11:
        *((_QWORD *)&v13 + 1) = *(_QWORD *)(v5 + 32);
        *(_QWORD *)&v12 = 0x40000LL;
        v8 = *(_QWORD *)(v5 + 32);
        *(_QWORD *)&v13 = 0x40000LL;
        *((_QWORD *)&v12 + 1) = v8 + 0x8000;
        *(_QWORD *)&v17 = &v12;
        v15 = v5;
        if ( (int)MiWalkAllBitmapRanges((unsigned __int64 *)&v13, (__int64)MiHugeRangeCountBad, (__int64)v14) < 0 )
        {
          return v16;
        }
      }
      v9 = *(_QWORD **)(v5 + 8);
      if ( v9 )
      {
        v5 = *(_QWORD *)(v5 + 8);
        if ( *v9 )
        {
          do
          {
            v5 = *(_QWORD *)v5;
          }
          while ( *(_QWORD *)v5 );
        }
      }
      else
      {
        do
        {
          v10 = v5;
          v5 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        while ( v5 && *(_QWORD *)v5 != v10 );
      }
      if ( !v5 )
      {
        return v16;
      }
    }
  }
  return v4;
}
