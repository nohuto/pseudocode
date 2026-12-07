/*
 * XREFs of sub_140A22938
 * Callers:
 *     sub_140A22368
 * Callees:
 *     sub_140A225A8
 *     sub_140A225D0
 *     sub_140A226CC
 *     sub_140AAC8A0
 */

__int64 __fastcall sub_140A22938(__int64 a1, unsigned int *a2)
{
  unsigned int v2; // ebp
  void *v4; // rbp
  int v6; // edi
  __int64 v7; // rax
  unsigned int v8; // r9d
  char *v9; // r14
  unsigned int v10; // ecx
  unsigned int v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+38h] [rbp-40h]
  unsigned __int8 v14; // [rsp+80h] [rbp+8h] BYREF
  char *v15; // [rsp+88h] [rbp+10h] BYREF
  PMDL Mdl; // [rsp+90h] [rbp+18h] BYREF

  v2 = a2[1];
  v15 = 0LL;
  Mdl = 0LL;
  v4 = (void *)(*(_QWORD *)(a1 + 32) + (v2 & 0xFFFFFFF));
  v6 = sub_140A225D0(v4, a2[2] & 0xFFFFFFF, (*a2 & 2) == 0);
  if ( v6 >= 0 )
  {
    v6 = sub_140A226CC(v4, a2[2] & 0xFFFFFFF, (*a2 & 2) == 0, &Mdl, &v15);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 56);
      v8 = a2[2] & 0xFFFFFFF;
      v9 = v15;
      v12 = a2[1] & 0xFFFFFFF;
      v14 = 0;
      v6 = sub_140AAC8A0(1, (char *)v4, v15, v8, (__int64 *)(v7 + 72), v12, (__int128 *)(v7 + 80), v13, (char *)&v14);
      if ( v6 >= 0 )
      {
        v10 = *a2 & 0xFFFFFC03 | (4 * v14);
        *a2 = v10;
        if ( (v10 & 2) == 0 )
        {
          if ( (a2[2] & 0xFFFFFFC) != 0 )
          {
            *(_DWORD *)v9 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 244LL);
          }
          else
          {
            v6 = -1073741811;
          }
        }
      }
    }
  }
  sub_140A225A8(Mdl);
  return (unsigned int)v6;
}
