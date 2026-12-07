/*
 * XREFs of MiFindFreePageFileSpaceForward
 * Callers:
 *     MiFindFreePageFileSpace
 * Callees:
 *     RtlFindNextClearRunUlong
 */

__int64 __fastcall MiFindFreePageFileSpaceForward(__int64 a1, unsigned int *a2, __int64 a3, char a4)
{
  __int64 v4; // r12
  unsigned int *v5; // rsi
  unsigned int v6; // edx
  unsigned int v7; // edi
  unsigned int v8; // ebx
  unsigned int v9; // r14d
  int v10; // r15d
  unsigned int NextClearRunUlong; // eax
  __int64 v12; // r8
  unsigned int v13; // r13d
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // r12d
  unsigned int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // eax
  __int64 result; // rax
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]
  unsigned int v23[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v24; // [rsp+48h] [rbp-8h]
  __int64 v25; // [rsp+90h] [rbp+40h]
  int v27; // [rsp+A8h] [rbp+58h] BYREF

  v4 = *(_QWORD *)(a1 + 80);
  LODWORD(v22) = 0;
  v21 = 0LL;
  v5 = a2;
  v6 = *a2;
  v23[1] = 0;
  v7 = a3;
  v27 = 0;
  v8 = 0;
  v9 = 0;
  v23[0] = *(_DWORD *)a1;
  v10 = a4 & 0x80;
  v24 = *(_QWORD *)(v4 + 32);
  v25 = v4;
  NextClearRunUlong = RtlFindNextClearRunUlong(v23, v6, a3, 0xFFFFFFFF, &v27);
  v12 = NextClearRunUlong;
  if ( NextClearRunUlong )
  {
    while ( 1 )
    {
      v13 = v27 + v12;
      if ( (unsigned int)v12 >= v8 && ((unsigned int)v12 >= v7 || !v10) )
      {
        v14 = *(_QWORD *)(v4 + 16);
        v15 = v27 & 0x1F;
        v16 = v7;
        v17 = v27 - v15;
        if ( v7 <= 0x20 )
        {
          v16 = 32;
        }
        v22 = v14 + 4 * ((unsigned __int64)v17 >> 5);
        LODWORD(v21) = v15 + v12;
        while ( 1 )
        {
          v18 = RtlFindNextClearRunUlong((unsigned int *)&v21, v15, v12, v16, &v27);
          if ( !v18 )
          {
            break;
          }
          v15 = v27 + v18;
          if ( v18 > v8 )
          {
            v9 = v17 + v27;
            v8 = v18;
            if ( v18 > v7 )
            {
              v8 = v7;
            }
            if ( v8 == v7 )
            {
              goto LABEL_12;
            }
          }
        }
        if ( v8 == v7 )
        {
LABEL_12:
          v5 = a2;
          break;
        }
        v4 = v25;
      }
      v19 = RtlFindNextClearRunUlong(v23, v13, v12, 0xFFFFFFFF, &v27);
      v12 = v19;
      if ( !v19 )
      {
        goto LABEL_12;
      }
    }
  }
  if ( v10 && v8 < v7 )
  {
    v8 = 0;
    v9 = 0;
  }
  result = v8;
  *v5 = v9;
  return result;
}
