/*
 * XREFs of UpdateKeyStateForMessage
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     _anonymous_namespace_::ApplyKeyStateToQueue
 *     _guard_dispatch_icall
 */

int __fastcall UpdateKeyStateForMessage(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned __int8 v4; // bl
  bool v7; // di
  unsigned int v8; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int8 v13; // dl
  unsigned __int8 v14; // r15
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // eax
  int v19; // eax
  unsigned __int8 v21; // [rsp+68h] [rbp+38h] BYREF
  int v22; // [rsp+70h] [rbp+40h] BYREF
  int v23; // [rsp+78h] [rbp+48h] BYREF

  v3 = *(_DWORD *)(a2 + 24);
  v4 = 0;
  v21 = 0;
  LOBYTE(a3) = 0;
  v7 = 1;
  if ( v3 > 0x202 )
  {
    LODWORD(v9) = v3 - 516;
    if ( (_DWORD)v9 )
    {
      LODWORD(v9) = v9 - 1;
      if ( (_DWORD)v9 )
      {
        v18 = v9 - 2;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            LODWORD(v9) = v19 - 3;
            if ( (_DWORD)v9 )
            {
              if ( (_DWORD)v9 != 1 )
              {
                goto LABEL_7;
              }
              v7 = 0;
            }
            if ( *(_WORD *)(a2 + 34) == 1 )
            {
              v4 = 5;
            }
            else
            {
              if ( *(_WORD *)(a2 + 34) != 2 )
              {
                goto LABEL_7;
              }
              v4 = 6;
            }
            goto LABEL_40;
          }
          v7 = 0;
        }
        v4 = 4;
        goto LABEL_37;
      }
      v7 = 0;
    }
    v4 = 2;
LABEL_40:
    v21 = v4;
    goto LABEL_7;
  }
  if ( v3 != 514 )
  {
    v8 = v3 - 255;
    if ( !v8 )
    {
      v22 = 0;
      v23 = 0;
      v9 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(514LL) + 48) + 5248LL);
      if ( v9 )
      {
        LODWORD(v9) = ((__int64 (*)(void))v9)();
        if ( (v9 & 0x80000000) == 0LL )
        {
          v9 = *(_QWORD *)(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48) + 5256LL);
          if ( v9 )
          {
            LODWORD(v9) = ((__int64 (__fastcall *)(__int64, __int64, unsigned __int8 *, int *, int *))v9)(
                            a1,
                            a2,
                            &v21,
                            &v22,
                            &v23);
          }
        }
      }
      v4 = v21;
      v7 = v22 != 0;
      LOBYTE(a3) = v23 != 0;
      goto LABEL_7;
    }
    v15 = v8 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 3;
        if ( !v17 )
        {
          goto LABEL_33;
        }
        LODWORD(v9) = v17 - 1;
        if ( (_DWORD)v9 )
        {
          if ( (_DWORD)v9 != 252 )
          {
            goto LABEL_7;
          }
          goto LABEL_36;
        }
      }
      v7 = 0;
    }
LABEL_33:
    v4 = *(_BYTE *)(a2 + 32);
    v9 = *(_QWORD *)(a2 + 40);
    v21 = v4;
    a3 = v9 >> 24;
    LOBYTE(a3) = BYTE3(v9) & 1;
    if ( v4 == 16 )
    {
      v9 &= ~0x1000000uLL;
      *(_QWORD *)(a2 + 40) = v9;
    }
LABEL_7:
    if ( !v4 )
    {
      return v9;
    }
    goto LABEL_8;
  }
  v7 = 0;
LABEL_36:
  v4 = 1;
LABEL_37:
  v21 = v4;
LABEL_8:
  v11 = *(_QWORD *)(a1 + 464);
  if ( v4 != 16 && (unsigned __int8)(v4 - 17) > 1u
    || (v12 = *(_QWORD *)(a1 + 464),
        v13 = a3 - 96 + 2 * (v4 - 16),
        LOBYTE(a3) = v7,
        v14 = v13 ^ 1,
        anonymous_namespace_::ApplyKeyStateToQueue(v12, v13, a3),
        v7)
    || (v9 = (unsigned __int64)v14 >> 2, ((unsigned __int8)(1 << (2 * (v14 & 3))) & *(_BYTE *)(v9 + v11 + 400)) == 0) )
  {
    LOBYTE(a3) = v7;
    LODWORD(v9) = anonymous_namespace_::ApplyKeyStateToQueue(v11, v4, a3);
  }
  return v9;
}
