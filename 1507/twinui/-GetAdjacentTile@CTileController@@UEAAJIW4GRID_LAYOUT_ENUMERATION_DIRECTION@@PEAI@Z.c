/*
 * XREFs of ?GetAdjacentTile@CTileController@@UEAAJIW4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x18058C9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::GetAdjacentTile(__int64 a1, unsigned int a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // r14d
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rdi
  int v11; // eax
  int v13; // [rsp+38h] [rbp-39h] BYREF
  __int64 v14; // [rsp+40h] [rbp-31h]
  __int64 v15; // [rsp+48h] [rbp-29h]
  int v16; // [rsp+50h] [rbp-21h]
  int v17; // [rsp+54h] [rbp-1Dh]
  int v18; // [rsp+58h] [rbp-19h]
  int v19; // [rsp+5Ch] [rbp-15h]
  int v20; // [rsp+60h] [rbp-11h]
  int v21; // [rsp+64h] [rbp-Dh]
  __int64 v22; // [rsp+68h] [rbp-9h]
  int v23; // [rsp+70h] [rbp-1h] BYREF
  __int64 v24; // [rsp+78h] [rbp+7h]
  __int64 v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+88h] [rbp+17h]
  int v27; // [rsp+8Ch] [rbp+1Bh]
  int v28; // [rsp+90h] [rbp+1Fh]
  int v29; // [rsp+94h] [rbp+23h]
  int v30; // [rsp+98h] [rbp+27h]
  int v31; // [rsp+9Ch] [rbp+2Bh]
  __int64 v32; // [rsp+A0h] [rbp+2Fh]
  __int64 v33; // [rsp+D8h] [rbp+67h] BYREF

  v4 = 0;
  v13 = 0;
  *a4 = -1;
  v18 = -1;
  v8 = *(_QWORD *)(a1 + 120);
  v19 = -1;
  v17 = 1;
  v21 = 1;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v20 = 0;
  v22 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
         v8,
         a2,
         0LL,
         &v13,
         0LL,
         0LL);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD *)(a1 + 120);
    v23 = 0;
    v28 = -1;
    v29 = -1;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v27 = 1;
    v30 = 0;
    v31 = 1;
    v32 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v10 + 64LL))(v10, &v13, a3, &v23);
    v9 = v11;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64 *))(**(_QWORD **)(a1 + 120) + 200LL))(
               *(_QWORD *)(a1 + 120),
               v14,
               a3,
               0LL,
               &v33) < 0 )
        {
          return 0;
        }
        else
        {
          LOBYTE(v4) = a3 == 1;
          return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**(_QWORD **)(a1 + 120)
                                                                                            + 56LL))(
                                 *(_QWORD *)(a1 + 120),
                                 v33,
                                 v4,
                                 a4);
        }
      }
    }
    else
    {
      *a4 = v23;
    }
  }
  return (unsigned int)v9;
}
