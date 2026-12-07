/*
 * XREFs of MxCreatePfnsForConsumedRegions
 * Callers:
 *     MxCreatePfnsForPfns
 * Callees:
 *     MxCreatePfnsForDescriptor
 */

_BOOL8 __fastcall MxCreatePfnsForConsumedRegions(_QWORD *a1, int *a2)
{
  int v2; // esi
  _DWORD *v3; // rbx
  __int128 *v4; // r14
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r15
  __int128 v11; // xmm1
  __int64 v13; // r8
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+40h] [rbp-18h]
  __int64 v19; // [rsp+48h] [rbp-10h]

  v2 = *a2;
  v3 = a2 + 2;
  v4 = (__int128 *)a1[24];
  v6 = a1[17];
  v7 = 0LL;
  while ( 1 )
  {
    v8 = v7 + v6;
    if ( !v2 )
    {
      break;
    }
    v9 = *((_QWORD *)v3 + 4);
    if ( v8 == v9 )
    {
      v7 += *((_QWORD *)v3 + 5);
    }
    else
    {
      v10 = qword_141020C20;
      v11 = v4[1];
      v16 = *v4;
      v17 = v11;
      v19 = v9 - v8;
      v18 = v7 + v6;
      if ( !(unsigned int)MxCreatePfnsForDescriptor((__int64)&v16) )
      {
        return 0LL;
      }
      if ( v10 != qword_141020C20 )
      {
        return 1LL;
      }
      v6 = *((_QWORD *)v3 + 4);
      v7 = *((_QWORD *)v3 + 5);
    }
    v3 += 12;
    --v2;
  }
  v13 = a1[17];
  v14 = a1[18];
  if ( v8 != v14 + v13 )
  {
    v15 = v4[1];
    v16 = *v4;
    v17 = v15;
    v19 = v13 + v14 - v8;
    v18 = v8;
    return (unsigned int)MxCreatePfnsForDescriptor((__int64)&v16) != 0;
  }
  return 1LL;
}
