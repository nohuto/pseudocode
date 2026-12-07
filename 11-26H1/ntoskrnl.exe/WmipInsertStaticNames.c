/*
 * XREFs of WmipInsertStaticNames
 * Callers:
 *     WmipIncludeStaticNames
 *     WmipQueryAllData
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbCopyW
 *     RtlStringCbPrintfW
 *     WmipStaticInstanceNameSize
 */

unsigned __int64 __fastcall WmipInsertStaticNames(unsigned int *a1, unsigned int a2, __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r12d
  _DWORD *v10; // r15
  _WORD *v11; // r13
  unsigned int v12; // r8d
  unsigned int v13; // r12d
  unsigned int v14; // r14d
  _WORD *v15; // rcx
  unsigned __int64 v16; // rsi
  __int64 v17; // r9
  _WORD *v18; // rax
  unsigned __int64 v19; // rdx
  _WORD *v20; // rax
  unsigned __int64 v21; // rdx
  _WORD *v22; // rax
  _WORD *v23; // rcx
  wchar_t *v24; // r9
  __int64 v25; // rax
  _WORD *v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // ecx
  unsigned int v29; // esi
  __int64 v30; // r11
  const wchar_t *v31; // r8
  unsigned int v32; // r14d
  unsigned int v33; // r11d
  __int64 v34; // [rsp+20h] [rbp-68h]
  unsigned int v35; // [rsp+28h] [rbp-60h]
  wchar_t pszDest[8]; // [rsp+30h] [rbp-58h] BYREF

  result = *(unsigned int *)(a3 + 16);
  if ( (result & 3) != 0 )
  {
    result = *a1;
    if ( (int)result + 3 >= (unsigned int)result )
    {
      HIDWORD(v34) = *(_DWORD *)(a3 + 72);
      v7 = (result + 3) & 0xFFFFFFFC;
      result = WmipStaticInstanceNameSize(a3);
      v8 = result;
      if ( (unsigned int)result <= ~v7 )
      {
        v9 = result + v7;
        v35 = result + v7;
        if ( (unsigned int)result + v7 > a2 )
        {
          *a1 = 56;
          a1[11] = 32;
          a1[12] = v9;
          return result;
        }
        v10 = (unsigned int *)((char *)a1 + v7);
        a1[14] = v7;
        result = *(unsigned int *)(a3 + 16);
        v11 = &v10[HIDWORD(v34)];
        if ( (result & 1) != 0 )
        {
          if ( (result & 0x20000) != 0 )
          {
            a1[11] |= 0x10000u;
          }
          LODWORD(v34) = 0;
          v12 = 0;
          if ( !HIDWORD(v34) )
          {
            goto LABEL_7;
          }
          v13 = HIDWORD(v34);
          do
          {
            v14 = v8 - 2;
            v15 = v11 + 1;
            v16 = (unsigned __int64)v14 >> 1;
            *v10++ = (_DWORD)v11 - (_DWORD)a1;
            if ( v14 < 2 )
            {
              if ( v16 )
              {
                *v15 = 0;
              }
            }
            else
            {
              v17 = 2147483646LL;
              v18 = (_WORD *)(*(_QWORD *)(a3 + 88) + 4LL);
              v19 = (unsigned __int64)v14 >> 1;
              do
              {
                if ( !v17 )
                {
                  break;
                }
                if ( !*v18 )
                {
                  break;
                }
                *v15++ = *v18++;
                --v17;
                --v19;
              }
              while ( v19 );
              v12 = v34;
              v20 = v15 - 1;
              if ( v19 )
              {
                v20 = v15;
              }
              *v20 = 0;
            }
            RtlStringCbPrintfW(pszDest, 0xEuLL, L"%d", v12 + **(_DWORD **)(a3 + 88), v34);
            if ( v14 >= 2 )
            {
              v21 = (unsigned __int64)v14 >> 1;
              v22 = v11 + 1;
              do
              {
                if ( !*v22 )
                {
                  break;
                }
                ++v22;
                --v21;
              }
              while ( v21 );
              if ( v21 )
              {
                v23 = &v11[((v16 - v21) & -(__int64)(v21 != 0)) + 1];
                v24 = pszDest;
                v25 = 2147483646LL;
                do
                {
                  if ( !v25 )
                  {
                    break;
                  }
                  if ( !*v24 )
                  {
                    break;
                  }
                  *v23++ = *v24++;
                  --v25;
                  --v21;
                }
                while ( v21 );
                v26 = v23 - 1;
                if ( v21 )
                {
                  v26 = v23;
                }
                *v26 = 0;
              }
            }
            v27 = -1LL;
            do
            {
              ++v27;
            }
            while ( v11[v27 + 1] );
            v28 = 2 * v27 + 2;
            *v11 = v28;
            v12 = v34 + 1;
            v8 = v14 - v28;
            result = (unsigned __int64)v28 >> 1;
            LODWORD(v34) = v12;
            v11 += result + 1;
          }
          while ( v12 < v13 );
        }
        else
        {
          if ( (result & 2) == 0 )
          {
            goto LABEL_7;
          }
          v29 = 0;
          if ( !HIDWORD(v34) )
          {
            goto LABEL_7;
          }
          do
          {
            *v10 = (_DWORD)v11 - (_DWORD)a1;
            v30 = -1LL;
            ++v10;
            v31 = *(const wchar_t **)(*(_QWORD *)(a3 + 88) + 8LL * v29);
            do
            {
              ++v30;
            }
            while ( v31[v30] );
            v32 = v8 - 2;
            *v11 = 2 * v30 + 2;
            RtlStringCbCopyW(v11 + 1, v32, v31);
            v8 = v32 - v33;
            result = (unsigned __int64)v33 >> 1;
            ++v29;
            v11 += result + 1;
          }
          while ( v29 < HIDWORD(v34) );
        }
        v9 = v35;
LABEL_7:
        *a1 = v9;
      }
    }
  }
  return result;
}
