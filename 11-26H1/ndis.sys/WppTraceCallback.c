/*
 * XREFs of WppTraceCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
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
  unsigned int *v6; // r13
  unsigned int v7; // ebx
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int *v13; // r14
  bool v14; // zf
  __int64 v15; // r14
  unsigned int v16; // ebp
  __int64 v17; // rax
  const void **v18; // r15
  unsigned int v19; // edi
  unsigned int v20; // r12d
  _DWORD *v21; // rsi
  __int64 v22; // rcx
  __int128 v23; // xmm0
  __int64 v25; // [rsp+30h] [rbp-38h]
  int v26; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  *a6 = 0;
  if ( a1 > 5u )
  {
    if ( a1 == 6 || a1 == 7 )
    {
      return v7;
    }
    if ( a1 == 8 )
    {
      v15 = a5;
      v16 = 0;
      v17 = a5;
      v18 = *(const void ***)(a5 + 32);
      do
      {
        v17 = *(_QWORD *)(v17 + 16);
        ++v16;
      }
      while ( v17 );
      if ( v16 <= 0x3F )
      {
        v19 = 32 * v16 + 24;
        if ( v18 )
        {
          v20 = 32 * v16 + 24;
          v19 += *(unsigned __int16 *)v18 + 2;
        }
        else
        {
          v20 = 0;
        }
        if ( v19 > a3 )
        {
          v7 = -1073741789;
          if ( a3 >= 4 )
          {
            *a4 = v19;
            *v6 = 4;
          }
        }
        else
        {
          memset(a4, 0, a3);
          *a4 = v19;
          a4[2] = v20;
          a4[4] = v16;
          if ( v18 )
          {
            *(_WORD *)((char *)a4 + v20) = *(_WORD *)v18;
            memmove((char *)a4 + v20 + 2, v18[1], *(unsigned __int16 *)v18);
          }
          if ( v16 )
          {
            v21 = a4 + 10;
            v22 = v16;
            do
            {
              v23 = *(_OWORD *)*(_QWORD *)(v15 + 8);
              *v21 = 528384;
              v21 += 8;
              *((_OWORD *)v21 - 3) = v23;
              *(_BYTE *)(v15 + 41) = 0;
              *(_DWORD *)(v15 + 44) = 0;
              v15 = *(_QWORD *)(v15 + 16);
              --v22;
            }
            while ( v22 );
          }
          *v6 = v19;
        }
        return v7;
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)-1073741808;
  }
  if ( a1 != 5 && (!a1 || a1 != 4) )
  {
    return (unsigned int)-1073741808;
  }
  v10 = a5;
  v26 = 0;
  LODWORD(a6) = 0;
  if ( !a5 )
  {
    return (unsigned int)-1073741163;
  }
  if ( a3 < 0x30 )
  {
    return (unsigned int)-1073741811;
  }
  v11 = a5;
  do
  {
    v12 = *(_QWORD *)(v10 + 8);
    if ( *(_DWORD *)v12 == a4[6]
      && *(_DWORD *)(v12 + 4) == a4[7]
      && *(_DWORD *)(v12 + 8) == a4[8]
      && *(_DWORD *)(v12 + 12) == a4[9] )
    {
      break;
    }
    v10 = *(_QWORD *)(v10 + 16);
    v11 = v10;
  }
  while ( v10 );
  if ( !v10 )
  {
    return (unsigned int)-1073741163;
  }
  if ( a1 == 5 )
  {
    v13 = (int *)(v10 + 44);
    *(_BYTE *)(v10 + 41) = 0;
    *(_DWORD *)(v10 + 44) = 0;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  else
  {
    v14 = WPPTraceSuite == 2;
    v25 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v11 + 24) = v25;
    if ( v14 )
    {
      if ( !(unsigned int)((__int64 (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
                            3LL,
                            &v26,
                            4LL,
                            &a6,
                            a4) )
      {
        *(_BYTE *)(v10 + 41) = v26;
      }
      v13 = (int *)(v10 + 44);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))pfnWppQueryTraceInformation)(
             2LL,
             v10 + 44,
             4LL,
             &a6,
             a4);
    }
    else
    {
      v13 = (int *)(v10 + 44);
      *(_DWORD *)(v10 + 44) = HIDWORD(v25);
      *(_BYTE *)(v10 + 41) = BYTE2(v25);
    }
  }
  ndisEnableWppTracingCallback((const struct _GUID *)v12, v11, a1 != 5, *v13, *(_BYTE *)(v10 + 41));
  return v7;
}
