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
  unsigned int v11; // edx
  unsigned int v12; // eax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int8 v15; // r8
  unsigned __int64 v16; // r9
  signed __int8 v17; // al
  int v18; // eax
  __int64 v20; // rax
  int v21; // r11d
  int v22; // ecx
  bool v23; // zf
  signed __int8 v24; // al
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
      v11 = *(unsigned __int16 *)(a3 + 4 * v5);
      v12 = v11;
      if ( v11 >= v9 )
      {
        v12 = v9;
      }
      v9 = v12;
      if ( v11 > a2 && v11 < v10 )
      {
        v10 = *(unsigned __int16 *)(a3 + 4 * v5);
      }
      v13 = (unsigned int)v5;
      if ( v11 != a2 )
      {
        v13 = v8;
      }
      v5 = (unsigned int)(v5 + 1);
      v8 = v13;
    }
    while ( (unsigned int)v5 < a4 );
    if ( (unsigned int)v13 < a4 && *(_WORD *)(a3 + 4 * v13 + 2) != 1 )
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
        v20 = *(_QWORD *)(a1 + 8);
        v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v20;
        if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v20) >= 0x100000 )
        {
          v14 &= 0xFFFFFFFFFFF00000uLL;
          *(_QWORD *)(a1 + 8) = v14 + v20;
        }
      }
      else
      {
        v14 = 0LL;
      }
      *(_BYTE *)a1 = 0;
      v15 = *(_BYTE *)(a1 + 1);
      v16 = v14 >> 20;
      if ( v14 < 0x100000 )
      {
        goto LABEL_13;
      }
      while ( v15 < *(_BYTE *)(a1 + 2) )
      {
        v21 = v16;
        for ( LOBYTE(v22) = v15; v21; --v21 )
        {
          if ( !(_BYTE)v22 )
          {
            break;
          }
          v22 = 3 * (unsigned __int8)v22 / 4;
        }
        v24 = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 1), v22, v15);
        v23 = v15 == (unsigned __int8)v24;
        v15 = v24;
        if ( v23 )
        {
          v15 = v22;
LABEL_13:
          while ( v15 < *(_BYTE *)(a1 + 2) )
          {
            v17 = _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 1), v15 + 1, v15);
            if ( v15 == v17 )
            {
              if ( v15 < *(unsigned __int8 *)(a1 + 2) - 1 )
              {
                v18 = v15 + 1;
                goto LABEL_17;
              }
              LODWORD(v25) = 3;
              return v25;
            }
            v15 = v17;
          }
          break;
        }
      }
      v18 = v15;
LABEL_17:
      HIDWORD(v25) = v18;
      LODWORD(v25) = 2;
    }
  }
  return v25;
}
