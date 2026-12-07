/*
 * XREFs of PathReplaceGreedy
 * Callers:
 *     CreateRegistryLinksForMachine
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall PathReplaceGreedy(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 v4; // r8
  int v6; // r9d
  unsigned __int16 *v7; // r15
  unsigned __int16 v8; // r14
  unsigned __int16 v9; // di
  unsigned int v10; // ecx
  WCHAR v11; // bx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // r10
  unsigned int v15; // edx
  int v16; // eax
  unsigned int v18; // edx
  int v19; // r9d
  int v20; // r8d
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // r11
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r9d
  int v28; // r8d
  __int64 v29; // rax
  __int64 v30; // rcx
  _WORD v31[4]; // [rsp+10h] [rbp-10h] BYREF
  unsigned __int16 *v32; // [rsp+18h] [rbp-8h]
  int v33; // [rsp+20h] [rbp+0h]
  unsigned __int16 *v34; // [rsp+28h] [rbp+8h]
  unsigned __int16 *v35; // [rsp+30h] [rbp+10h]

  v35 = a2;
  v4 = *a3;
  if ( v4 >= *a1 )
  {
    v6 = 0;
    v7 = 0LL;
    v33 = 0;
    v8 = 0;
    v34 = 0LL;
    if ( v4 >> 1 )
    {
      do
      {
        v9 = 0;
        if ( *a1 >> 1 )
        {
          do
          {
            v10 = v8 + v9;
            if ( v10 >= *a3 >> 1 )
            {
              break;
            }
            v11 = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2LL * v10));
            if ( v11 != RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a1 + 1) + 2LL * v9)) )
            {
              break;
            }
            ++v9;
          }
          while ( v9 < (unsigned __int16)(*a1 >> 1) );
          v7 = v34;
          v6 = v33;
        }
        if ( v9 == *a1 >> 1 )
        {
          v12 = v8 + (unsigned int)v9;
          if ( (_DWORD)v12 == *a3 >> 1 || *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v12) == 92 )
          {
            v32 = v7;
            LOWORD(v6) = v6 + 1;
            v34 = v31;
            v33 = v6;
            v7 = v31;
            v31[0] = v8;
            v31[1] = v8 + v9;
          }
        }
        ++v8;
      }
      while ( v8 < (unsigned __int16)(*a3 >> 1) );
      if ( v7 )
      {
        v13 = v35;
        v14 = a3 + 1;
        v15 = *a3;
        v16 = *v35;
        if ( (unsigned __int16)v16 > *a1 && v15 + (unsigned __int16)v6 * (v16 - *a1) > *v14 )
        {
          return 2147483653LL;
        }
        v18 = v15 >> 1;
        v19 = (*v14 >> 1) - 1;
        v20 = v18 - 1;
        if ( v18 )
        {
          do
          {
            if ( v7 && v20 < v7[1] )
            {
              v21 = *v13;
              if ( *v13 >> 1 )
              {
                v22 = 0;
                do
                {
                  v23 = v21;
                  v24 = v22++;
                  v25 = v19--;
                  *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v25) = *(_WORD *)(*((_QWORD *)v13 + 1)
                                                                       + 2 * ((v23 >> 1) - v24)
                                                                       - 2);
                  v21 = *v13;
                }
                while ( v22 < (unsigned __int16)(*v13 >> 1) );
              }
              v20 = *v7;
              v7 = (unsigned __int16 *)*((_QWORD *)v7 + 1);
            }
            else
            {
              v26 = v19--;
              *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v26) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2LL * v20);
            }
            --v20;
          }
          while ( v20 >= 0 );
        }
        v27 = v19 + 1;
        v28 = 0;
        while ( v27 < *v14 >> 1 )
        {
          v29 = v27++;
          v30 = v28++;
          *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v30) = *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * v29);
        }
        *a3 = 2 * v28;
      }
    }
  }
  return 0LL;
}
