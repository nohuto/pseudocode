/*
 * XREFs of WppTraceCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     memset
 */

__int64 __fastcall WppTraceCallback(
        unsigned __int8 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5,
        unsigned int *a6)
{
  unsigned int *v6; // r15
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // rdx
  _DWORD *v12; // rcx
  bool v13; // zf
  __int64 v14; // rbp
  unsigned int v15; // esi
  __int64 v16; // rax
  const void **v17; // r14
  unsigned int v18; // ebx
  unsigned int v19; // r12d
  unsigned int i; // edx
  __int64 v21; // rcx
  __int128 v22; // xmm0
  __int64 v23; // [rsp+30h] [rbp-38h]
  int v24; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  *a6 = 0;
  if ( a1 <= 5u )
  {
    if ( a1 == 5 || a1 && a1 == 4 )
    {
      v9 = a5;
      v24 = 0;
      LODWORD(a6) = 0;
      if ( !a5 )
      {
        return 3221226133LL;
      }
      if ( a3 >= 0x30 )
      {
        v11 = a5;
        do
        {
          v12 = *(_DWORD **)(v9 + 8);
          if ( *v12 == a4[6] && v12[1] == a4[7] && v12[2] == a4[8] && v12[3] == a4[9] )
          {
            break;
          }
          v9 = *(_QWORD *)(v9 + 16);
          v11 = v9;
        }
        while ( v9 );
        if ( !v9 )
        {
          return 3221226133LL;
        }
        if ( a1 == 5 )
        {
          result = 0LL;
          *(_BYTE *)(v9 + 41) = 0;
          *(_DWORD *)(v9 + 44) = 0;
          *(_QWORD *)(v11 + 24) = 0LL;
          return result;
        }
        v13 = WPPTraceSuite == 2;
        v23 = *((_QWORD *)a4 + 1);
        *(_QWORD *)(v11 + 24) = v23;
        if ( v13 )
        {
          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                                3LL,
                                &v24,
                                4LL,
                                &a6,
                                a4) )
          {
            *(_BYTE *)(v9 + 41) = v24;
          }
          return ((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                   2LL,
                   v9 + 44,
                   4LL,
                   &a6,
                   a4);
        }
        *(_DWORD *)(v9 + 44) = HIDWORD(v23);
        *(_BYTE *)(v9 + 41) = BYTE2(v23);
        return 0LL;
      }
      return 3221225485LL;
    }
    return 3221225488LL;
  }
  if ( a1 == 6 || a1 == 7 )
  {
    return 0LL;
  }
  if ( a1 != 8 )
  {
    return 3221225488LL;
  }
  v14 = a5;
  v15 = 0;
  v16 = a5;
  if ( a5 )
  {
    do
    {
      v16 = *(_QWORD *)(v16 + 16);
      ++v15;
    }
    while ( v16 );
    if ( v15 > 0x3F )
    {
      return 3221225485LL;
    }
  }
  v17 = *(const void ***)(a5 + 32);
  v18 = (32 * v15) | 0x18;
  if ( v17 )
  {
    v19 = (32 * v15) | 0x18;
    v18 = ((32 * v15) | 0x1A) + *(unsigned __int16 *)v17;
  }
  else
  {
    v19 = 0;
  }
  if ( v18 <= a3 )
  {
    memset(a4, 0, a3);
    *a4 = v18;
    a4[2] = v19;
    a4[4] = v15;
    if ( v17 )
    {
      *(_WORD *)((char *)a4 + v19) = *(_WORD *)v17;
      memmove((char *)a4 + (v19 | 2LL), v17[1], *(unsigned __int16 *)v17);
    }
    for ( i = 0; i < v15; v14 = *(_QWORD *)(v14 + 16) )
    {
      v21 = i++;
      v21 *= 32LL;
      v22 = *(_OWORD *)*(_QWORD *)(v14 + 8);
      *(unsigned int *)((char *)a4 + v21 + 40) = 528384;
      *(_OWORD *)((char *)a4 + v21 + 24) = v22;
      *(_BYTE *)(v14 + 41) = 0;
      *(_DWORD *)(v14 + 44) = 0;
    }
    *v6 = v18;
    return 0LL;
  }
  result = 3221225507LL;
  if ( a3 >= 4 )
  {
    *a4 = v18;
    *v6 = 4;
  }
  return result;
}
