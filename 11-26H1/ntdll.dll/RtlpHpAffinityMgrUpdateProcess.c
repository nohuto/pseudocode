/*
 * XREFs of RtlpHpAffinityMgrUpdateProcess
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpVsContextHandleContention
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpAffinityMgrUpdateProcess(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, char a5)
{
  __int64 v5; // rdi
  unsigned int v8; // r11d
  unsigned int v9; // ebx
  unsigned int v10; // ecx
  unsigned int v12; // edx
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int8 v16; // r8
  unsigned __int64 v17; // r9
  signed __int8 v18; // al
  int v19; // eax
  int v20; // r11d
  int v21; // ecx
  bool v22; // zf
  signed __int8 v23; // al
  __int64 v24; // rax
  __int64 v25; // [rsp+0h] [rbp-38h]

  v5 = 0LL;
  v25 = 0LL;
  v8 = a4;
  v9 = a2;
  v10 = 0xFFFF;
  if ( a4 )
  {
    do
    {
      v12 = *(unsigned __int16 *)(a3 + 4 * v5);
      v13 = v12;
      if ( v12 >= v9 )
      {
        v13 = v9;
      }
      v9 = v13;
      if ( v12 > a2 && v12 < v10 )
      {
        v10 = *(unsigned __int16 *)(a3 + 4 * v5);
      }
      v14 = (unsigned int)v5;
      if ( v12 != a2 )
      {
        v14 = v8;
      }
      v5 = (unsigned int)(v5 + 1);
      v8 = v14;
    }
    while ( (unsigned int)v5 < a4 );
    if ( (unsigned int)v14 < a4 && *(_WORD *)(a3 + 4 * v14 + 2) != 1 )
    {
      if ( (*(_BYTE *)(a1 + 3) & 1) != 0 )
      {
        if ( (a5 & 1) == 0 )
        {
          LODWORD(v25) = 1;
          if ( v10 == 0xFFFF )
          {
            v10 = v9;
          }
          HIDWORD(v25) = v10;
          return v25;
        }
        v24 = *(_QWORD *)(a1 + 8);
        v15 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v24;
        if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v24) >= 0x100000 )
        {
          v15 &= 0xFFFFFFFFFFF00000uLL;
          *(_QWORD *)(a1 + 8) = v15 + v24;
        }
      }
      else
      {
        v15 = 0LL;
      }
      *(_BYTE *)a1 = 0;
      v16 = *(_BYTE *)(a1 + 1);
      v17 = v15 >> 20;
      if ( v15 < 0x100000 )
      {
        goto LABEL_14;
      }
      while ( v16 < *(_BYTE *)(a1 + 2) )
      {
        v20 = v17;
        for ( LOBYTE(v21) = v16; v20; --v20 )
        {
          if ( !(_BYTE)v21 )
          {
            break;
          }
          v21 = 3 * (unsigned __int8)v21 / 4;
        }
        v23 = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 1), v21, v16);
        v22 = v16 == (unsigned __int8)v23;
        v16 = v23;
        if ( v22 )
        {
          v16 = v21;
LABEL_14:
          while ( v16 < *(_BYTE *)(a1 + 2) )
          {
            v18 = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 1), v16 + 1, v16);
            if ( v16 == v18 )
            {
              if ( v16 < *(unsigned __int8 *)(a1 + 2) - 1 )
              {
                v19 = v16 + 1;
                goto LABEL_18;
              }
              LODWORD(v25) = 3;
              return v25;
            }
            v16 = v18;
          }
          break;
        }
      }
      v19 = v16;
LABEL_18:
      HIDWORD(v25) = v19;
      LODWORD(v25) = 2;
    }
  }
  return v25;
}
