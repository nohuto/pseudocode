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
  int v15; // ecx
  unsigned __int16 v16; // ax
  unsigned __int64 v17; // r10
  __int64 v18; // rbx
  int v19; // ecx
  unsigned __int16 v20; // r9
  int v21; // eax
  int v22; // ecx
  unsigned __int16 v23; // ax
  __int64 v24; // r9
  int v25; // ecx
  unsigned __int16 v26; // ax
  int v27; // ecx
  unsigned __int64 *v28; // r8
  unsigned __int64 i; // rdx
  int v30; // [rsp+8h] [rbp-10h]
  int v31; // [rsp+8h] [rbp-10h]
  int v32; // [rsp+8h] [rbp-10h]
  int v33; // [rsp+8h] [rbp-10h]
  int v34; // [rsp+8h] [rbp-10h]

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
            LOWORD(v30) = v15;
            if ( (v15 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v30 = *(_DWORD *)(a1 + 136) ^ v15;
            }
            v16 = v30;
          }
          else
          {
            v16 = *((_WORD *)v6 + 4);
          }
          if ( !v16 )
          {
            break;
          }
          v6 += 2 * v16;
        }
        v17 = (unsigned __int64)(v10 - 2);
        if ( (unsigned __int64)(v10 - 2) > a2 )
        {
          v18 = *(unsigned __int16 *)(a1 + 140);
          do
          {
            v13 = v17;
            if ( *(_WORD *)(v17 + 12) == (_WORD)v18 )
            {
              break;
            }
            v17 += -16 * (v18 ^ *(unsigned __int16 *)(v17 + 12));
          }
          while ( v17 > a2 );
        }
        qword_140E0C768 = v14;
        qword_140E0C770 = v13;
        if ( !v14 || !v13 )
        {
          goto LABEL_71;
        }
        if ( *(_DWORD *)(a1 + 124) )
        {
          v19 = *(_DWORD *)(v14 + 8);
          LOWORD(v31) = v19;
          if ( (v19 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            v31 = *(_DWORD *)(a1 + 136) ^ v19;
          }
          v20 = v31;
        }
        else
        {
          v20 = *(_WORD *)(v14 + 8);
        }
        result = v14 + 16LL * v20;
        if ( result != v13 - 16LL * (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v13 + 12)) )
        {
          dword_140E0C738 = 4;
        }
        else
        {
LABEL_71:
          if ( *(_DWORD *)(a1 + 124) )
          {
            v21 = *(_DWORD *)(v14 + 8);
            v22 = *(_DWORD *)(a1 + 124);
            LOWORD(v32) = v21;
            if ( (v22 & v21) != 0 )
            {
              v32 = *(_DWORD *)(a1 + 136) ^ v21;
            }
            v23 = v32;
          }
          else
          {
            v23 = *(_WORD *)(v14 + 8);
            v22 = 0;
          }
          v24 = 2LL * v23;
          if ( v13 )
          {
            qword_140E0C778 = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v13 + 12));
            v22 = *(_DWORD *)(a1 + 124);
          }
          if ( v14 )
          {
            if ( v22 )
            {
              v25 = *(_DWORD *)(v14 + 8);
              LOWORD(v33) = v25;
              if ( (v25 & *(_DWORD *)(a1 + 124)) != 0 )
              {
                v33 = *(_DWORD *)(a1 + 136) ^ v25;
              }
              v26 = v33;
            }
            else
            {
              v26 = *(_WORD *)(v14 + 8);
            }
            qword_140E0C780 = v26;
          }
          if ( *(_DWORD *)(a1 + 124) )
          {
            v27 = *(_DWORD *)(v14 + 8 * v24 + 8);
            LOWORD(v34) = v27;
            if ( (v27 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              v34 = *(_DWORD *)(a1 + 136) ^ v27;
            }
            LOWORD(result) = v34;
          }
          else
          {
            LOWORD(result) = *(_WORD *)(v14 + 8 * v24 + 8);
          }
          result = (unsigned __int16)result;
          if ( qword_140E0C778 == (unsigned __int16)result )
          {
            result = (unsigned __int16)(*(_WORD *)(a1 + 140) ^ *(_WORD *)(v14 + 8 * v24 + 12));
            if ( qword_140E0C780 != result )
            {
              dword_140E0C738 = 7;
            }
          }
          else
          {
            dword_140E0C738 = 6;
          }
        }
        return result;
      }
    }
  }
  v28 = (unsigned __int64 *)(a1 + 272);
  for ( i = *v28; (unsigned __int64 *)i != v28; i = *(_QWORD *)i )
  {
    if ( (i & 0xFFFFFFFFFFFF0000uLL) <= a2 && *(_QWORD *)(i + 40) + (i & 0xFFFFFFFFFFFF0000uLL) > a2 )
    {
      dword_140E0C738 = 5;
    }
  }
  return result;
}
