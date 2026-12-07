/*
 * XREFs of RtlpLocateRelatedBlocks
 * Callers:
 *     RtlpHpHeapHandleError
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpLocateRelatedBlocks(__int64 a1, unsigned __int64 a2)
{
  __int64 *v4; // rcx
  __int64 result; // rax
  _QWORD *v6; // r10
  _QWORD *v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rbx
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // rax
  __int64 v13; // r11
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r10
  __int64 v17; // rbx
  int v18; // r9d
  int v19; // eax
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // eax
  unsigned __int64 *v23; // r8
  unsigned __int64 i; // rdx

  v4 = (__int64 *)(a1 + 288);
  for ( result = *v4; (__int64 *)result != v4; result = *(_QWORD *)result )
  {
    if ( *(_QWORD *)(result + 24) <= a2 )
    {
      v6 = (_QWORD *)(result - 24);
      if ( *(_QWORD *)(result + 48) > a2 )
      {
        v7 = (_QWORD *)(result + 72);
        v8 = *(_QWORD **)(result + 72);
        v9 = 0LL;
        v10 = 0LL;
        while ( v8 != v7 )
        {
          v11 = v8[2];
          v12 = v11 + v8[3];
          if ( v12 < a2 && v12 > (unsigned __int64)v9 )
          {
            v9 = (_QWORD *)(v11 + v8[3]);
          }
          if ( v11 > a2 && (!v10 || v11 < v10[4]) )
          {
            v10 = v8 - 2;
          }
          v8 = (_QWORD *)*v8;
        }
        v13 = 0LL;
        if ( v9 )
        {
          v6 = v9;
        }
        v14 = 0LL;
        while ( (unsigned __int64)v6 < a2 )
        {
          v14 = (__int64)v6;
          if ( *(_DWORD *)(a1 + 124) )
          {
            v15 = *((_DWORD *)v6 + 2);
            if ( (v15 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v15 ^= *(_DWORD *)(a1 + 136);
            }
          }
          else
          {
            LOWORD(v15) = *((_WORD *)v6 + 4);
          }
          if ( !(_WORD)v15 )
          {
            break;
          }
          v6 += 2 * (unsigned __int16)v15;
        }
        v16 = (unsigned __int64)(v10 - 2);
        if ( (unsigned __int64)(v10 - 2) > a2 )
        {
          v17 = *(unsigned __int16 *)(a1 + 140);
          do
          {
            v13 = v16;
            if ( *(_WORD *)(v16 + 12) == (_WORD)v17 )
            {
              break;
            }
            v16 += -16 * (v17 ^ *(unsigned __int16 *)(v16 + 12));
          }
          while ( v16 > a2 );
        }
        qword_1801C3118 = v14;
        qword_1801C3120 = v13;
        if ( !v14 || !v13 )
        {
          goto LABEL_66;
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          v18 = *(_DWORD *)(v14 + 8);
          if ( (v18 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v18 ^= *(_DWORD *)(a1 + 136);
          }
        }
        else
        {
          LOWORD(v18) = *(_WORD *)(v14 + 8);
        }
        result = v14 + 16LL * (unsigned __int16)v18;
        if ( result != v13 - 16LL * (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v13 + 12)) )
        {
          dword_1801C30E8 = 4;
        }
        else
        {
LABEL_66:
          if ( *(_DWORD *)(a1 + 124) )
          {
            v19 = *(_DWORD *)(v14 + 8);
            v20 = *(_DWORD *)(a1 + 124);
            if ( (v20 & v19) != 0 )
            {
              v19 ^= *(_DWORD *)(a1 + 136);
            }
          }
          else
          {
            LOWORD(v19) = *(_WORD *)(v14 + 8);
            v20 = 0;
          }
          v21 = 2LL * (unsigned __int16)v19;
          if ( v13 )
          {
            qword_1801C3128 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v13 + 12));
            v20 = *(_DWORD *)(a1 + 124);
          }
          if ( v14 )
          {
            if ( v20 )
            {
              v22 = *(_DWORD *)(v14 + 8);
              if ( (v22 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                v22 ^= *(_DWORD *)(a1 + 136);
              }
            }
            else
            {
              LOWORD(v22) = *(_WORD *)(v14 + 8);
            }
            qword_1801C3130 = (unsigned __int16)v22;
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            LODWORD(result) = *(_DWORD *)(v14 + 8 * v21 + 8);
            if ( ((unsigned int)result & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LODWORD(result) = *(_DWORD *)(a1 + 136) ^ result;
            }
          }
          else
          {
            LOWORD(result) = *(_WORD *)(v14 + 8 * v21 + 8);
          }
          result = (unsigned __int16)result;
          if ( qword_1801C3128 == (unsigned __int16)result )
          {
            result = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v14 + 8 * v21 + 12));
            if ( qword_1801C3130 != result )
            {
              dword_1801C30E8 = 7;
            }
          }
          else
          {
            dword_1801C30E8 = 6;
          }
        }
        return result;
      }
    }
  }
  v23 = (unsigned __int64 *)(a1 + 272);
  for ( i = *v23; (unsigned __int64 *)i != v23; i = *(_QWORD *)i )
  {
    if ( (i & 0xFFFFFFFFFFFF0000uLL) <= a2 && *(_QWORD *)(i + 40) + (i & 0xFFFFFFFFFFFF0000uLL) > a2 )
    {
      dword_1801C30E8 = 5;
    }
  }
  return result;
}
