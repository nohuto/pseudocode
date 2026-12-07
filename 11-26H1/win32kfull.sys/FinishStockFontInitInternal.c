/*
 * XREFs of ?FinishStockFontInitInternal@@YAXW4GreRegKey@@H@Z
 * Callers:
 *     FinishStockFontInit
 * Callees:
 *     ?bGetRegString@@YA_NPEAXPEBGPEAGK@Z
 *     ?GrepGetRegKey@@YAJPEAPEAXKW4GreRegKey@@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     bDeleteFont
 *     bInitOneStockFontInternal
 */

char __fastcall FinishStockFontInitInternal(int a1, int a2)
{
  unsigned int v2; // ebx
  __int128 *v4; // rdi
  int *v5; // rsi
  unsigned __int16 *v6; // rsi
  unsigned __int16 *v7; // rdi
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  int *v10; // r15
  unsigned int v11; // r13d
  __int64 v12; // rbx
  unsigned int v13; // r14d
  HANDLE *v14; // r12
  __int64 v15; // rdx
  unsigned __int16 *v16; // rcx
  unsigned __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 v20; // rbp
  unsigned int v21; // edi
  HANDLE *v22; // rbx
  __int64 v24; // [rsp+20h] [rbp-68h] BYREF
  int v25; // [rsp+28h] [rbp-60h]
  int v26; // [rsp+30h] [rbp-58h]
  __int128 v27; // [rsp+38h] [rbp-50h] BYREF
  __int64 v28; // [rsp+48h] [rbp-40h]

  v26 = a2;
  LODWORD(v24) = 5;
  HIDWORD(v24) = a1;
  v27 = 0LL;
  v2 = 0;
  v25 = 1;
  v28 = 0LL;
  v4 = &v27;
  v5 = (int *)&v24;
  do
  {
    if ( GrepGetRegKey((HANDLE *)&v27 + (int)v2, 0x20019u, *v5) < 0 )
    {
      *(_QWORD *)v4 = 0LL;
    }
    ++v2;
    ++v5;
    v4 = (__int128 *)((char *)v4 + 8);
  }
  while ( v2 < 3 );
  v6 = (unsigned __int16 *)AllocFreeTmpBuffer(260LL);
  v7 = (unsigned __int16 *)AllocFreeTmpBuffer(260LL);
  v9 = Gre::Base::Globals(v8);
  v10 = (int *)&unk_14035D454;
  v11 = 0;
  v12 = *(_QWORD *)((char *)v9 + (a2 != 0 ? 8 : 0) + 3088);
  v24 = v12;
  do
  {
    v13 = 0;
    v14 = (HANDLE *)&v27;
    while ( v13 < 3 )
    {
      if ( *v14 )
      {
        if ( v6 )
        {
          if ( v7 )
          {
            LOBYTE(v9) = bGetRegString(*v14, *(const unsigned __int16 **)(v10 - 3), v6);
            if ( (_BYTE)v9 )
            {
              v15 = 260LL;
              v16 = v7;
              do
              {
                if ( v15 == -2147483386 )
                {
                  break;
                }
                v17 = *(unsigned __int16 *)((char *)v16 + (char *)L"\\SystemRoot\\Fonts\\" - (char *)v7);
                if ( !v17 )
                {
                  break;
                }
                *v16++ = v17;
                --v15;
              }
              while ( v15 );
              v9 = (struct Gre::Base::SESSION_GLOBALS *)(v16 - 1);
              if ( v15 )
              {
                v9 = (struct Gre::Base::SESSION_GLOBALS *)v16;
              }
              *(_WORD *)v9 = 0;
              if ( v15 )
              {
                LODWORD(v9) = StringCchCatW(v7, v15, (char *)v6);
                if ( (int)v9 >= 0 )
                {
                  LOBYTE(v18) = 10;
                  v19 = *(_QWORD *)(v12 + 8LL * *v10);
                  v20 = v19 & -(__int64)((unsigned int)HmgValidHandle(v19, v18) != 0);
                  LODWORD(v9) = bInitOneStockFontInternal(v7, (unsigned int)*(v10 - 1), *v10, v26);
                  if ( (_DWORD)v9 )
                  {
                    if ( v20 )
                    {
                      LOBYTE(v9) = bDeleteFont(v20, 1LL);
                    }
                    v12 = v24;
                    break;
                  }
                  v12 = v24;
                }
              }
            }
          }
        }
      }
      ++v13;
      ++v14;
    }
    ++v11;
    v10 += 4;
  }
  while ( v11 < 3 );
  if ( v6 )
  {
    LOBYTE(v9) = FreeTmpBuffer((__int64)v6);
  }
  if ( v7 )
  {
    LOBYTE(v9) = FreeTmpBuffer((__int64)v7);
  }
  v21 = 0;
  v22 = (HANDLE *)&v27;
  do
  {
    if ( *v22 )
    {
      LOBYTE(v9) = ZwClose(*v22);
    }
    ++v21;
    ++v22;
  }
  while ( v21 < 3 );
  return (char)v9;
}
