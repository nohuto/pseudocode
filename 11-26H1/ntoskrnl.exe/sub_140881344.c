/*
 * XREFs of sub_140881344
 * Callers:
 *     sub_140A22014
 * Callees:
 *     memmove
 *     sub_1404C2F1C
 *     sub_140A225A8
 *     sub_140A225D0
 *     sub_140A226CC
 *     sub_140AAC8A0
 *     ZwFlushInstructionCache
 */

__int64 __fastcall sub_140881344(__int64 a1, int a2, _DWORD *a3)
{
  int v6; // ebx
  void *v7; // r13
  __int64 v8; // r15
  _DWORD *v9; // rsi
  int v11; // [rsp+38h] [rbp-70h]
  __int64 *v12; // [rsp+60h] [rbp-48h]
  PMDL Mdl; // [rsp+68h] [rbp-40h] BYREF
  char v14; // [rsp+B8h] [rbp+10h] BYREF
  void *v15; // [rsp+C8h] [rbp+20h] BYREF

  v15 = 0LL;
  Mdl = 0LL;
  v14 = 0;
  if ( a2 && (*a3 & 1) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v7 = (void *)(*(_QWORD *)(a1 + 32) + (a3[1] & 0xFFFFFFF));
    v6 = sub_140A225D0(v7, a3[2] & 0xFFFFFFF, (*a3 & 2) == 0);
    if ( v6 >= 0 )
    {
      v6 = sub_140A226CC(v7, a3[2] & 0xFFFFFFF, (*a3 & 2) == 0, &Mdl, &v15);
      if ( v6 >= 0 )
      {
        v8 = a1 + 56;
        v12 = (__int64 *)(a1 + 40);
        v9 = v15;
        if ( a2 )
        {
          v6 = sub_1404C2F1C(
                 *(_QWORD *)(a1 + 40),
                 *(_DWORD *)(*(_QWORD *)v8 + 48LL),
                 *(_QWORD *)(a1 + 32),
                 *(_QWORD *)(*(_QWORD *)v8 + 56LL) - *(_QWORD *)(a1 + 32),
                 (__int64)v7,
                 (__int64)v15,
                 a3[2] & 0xFFFFFFF);
          if ( v6 < 0 )
          {
            goto LABEL_18;
          }
        }
        else
        {
          v12 = (__int64 *)(a1 + 40);
        }
        memmove(v9, v7, a3[2] & 0xFFFFFFF);
        if ( (*a3 & 2) == 0 && (a3[2] & 0xFFFFFFC) == 0 )
        {
          v6 = -1073741811;
        }
        else
        {
          if ( (*a3 & 2) == 0 )
          {
            *v9 = a3[3];
          }
          v6 = sub_140AAC8A0(
                 0,
                 (char *)v9,
                 (char *)v9,
                 a3[2] & 0xFFFFFFF,
                 (__int64 *)(*(_QWORD *)v8 + 72LL),
                 a3[1] & 0xFFFFFFF,
                 (__int128 *)(*(_QWORD *)v8 + 80LL),
                 v11,
                 &v14);
          if ( v6 >= 0 )
          {
            if ( !a2
              || (v6 = sub_1404C2F1C(
                         *v12,
                         *(_DWORD *)(*(_QWORD *)v8 + 48LL),
                         *(_QWORD *)(a1 + 32),
                         *(_QWORD *)(a1 + 32) - *(_QWORD *)(*(_QWORD *)v8 + 56LL),
                         (__int64)v7,
                         (__int64)v9,
                         a3[2] & 0xFFFFFFF),
                  v6 >= 0) )
            {
              v6 = ZwFlushInstructionCache((HANDLE)0xFFFFFFFFFFFFFFFFLL, v7, a3[2] & 0xFFFFFFF);
            }
          }
        }
      }
    }
  }
LABEL_18:
  sub_140A225A8(Mdl);
  return (unsigned int)v6;
}
