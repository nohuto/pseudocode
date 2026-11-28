/*
 * XREFs of ?OnGetFilterCondition@CSizeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180222510
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateFilterConditionRange @ 0x18051812C (CreateFilterConditionRange.c)
 *     CreateFilterConditionValueEx @ 0x180518210 (CreateFilterConditionValueEx.c)
 */

__int64 __fastcall CSizeCategorizer::OnGetFilterCondition(
        CSizeCategorizer *this,
        UINT a2,
        struct IFilterCondition **a3)
{
  UINT v4; // ebx
  _QWORD *v5; // rdx
  int v6; // r9d
  int v7; // eax
  _DWORD *v8; // r9
  int v9; // r8d
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  WCHAR Buffer[1024]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0LL;
  v4 = a2;
  if ( a2 == -10 )
    a2 = 12327;
  LoadStringW(g_hinst, a2, Buffer, 1024);
  v17 = 21LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( v4 == 12320 )
  {
    v6 = 1;
    return CreateFilterConditionValueEx((unsigned int)Buffer, (_DWORD)v5, (int)this + 24, v6, (__int64)&v17);
  }
  v5 = &unk_1806893A0;
  if ( !*((_DWORD *)this + 38) )
    v5 = &unk_180689350;
  v7 = -1;
  v8 = v5 + 1;
  v9 = 0;
  v10 = 0LL;
  do
  {
    if ( v10 >= 5 )
      break;
    if ( v4 == *v8 )
      v7 = v9;
    ++v9;
    ++v10;
    v8 += 4;
  }
  while ( v7 == -1 );
  if ( v7 == -1 )
  {
    v6 = 6;
    v18 = v5[8];
    return CreateFilterConditionValueEx((unsigned int)Buffer, (_DWORD)v5, (int)this + 24, v6, (__int64)&v17);
  }
  if ( v7 )
  {
    v11 = 6LL;
    v14 = 0LL;
    v16 = 0LL;
    v15 = v5[2 * v7 - 2];
    v12 = v5[2 * v7];
  }
  else
  {
    v11 = 4LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v12 = *v5;
  }
  v18 = v12;
  LOWORD(v14) = 21;
  return CreateFilterConditionRange(Buffer, v5, (char *)this + 24, v11, &v14);
}
