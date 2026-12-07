/*
 * XREFs of KiVerifyXcpt10
 * Callers:
 *     KiVerifyScopesExecute
 * Callees:
 *     _local_unwind
 *     KiVerifyXcptFilter
 */

__int64 __fastcall KiVerifyXcpt10(__int64 a1)
{
  int *v1; // rax
  int *v2; // r8
  int v3; // eax
  _DWORD **v4; // r9
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 result; // rax
  __int64 v11; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v12; // [rsp+28h] [rbp-10h]
  __int64 v13; // [rsp+40h] [rbp+8h]
  int *v14; // [rsp+48h] [rbp+10h]
  _DWORD **v15; // [rsp+50h] [rbp+18h]

  v13 = a1;
  v12 = &v11;
  v1 = (int *)(a1 + 12);
  v14 = (int *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v15 = (_DWORD **)a1;
    *v1 = 1;
    while ( 1 )
    {
      v2 = v14;
      v3 = *v14;
      if ( !*v14 )
      {
        break;
      }
      if ( v3 == 11 )
      {
        local_unwind(v12, &loc_140CDCFCB);
      }
      if ( v3 == 1 )
      {
        local_unwind(v12, &loc_140CDCE8A);
      }
      *v2 = 0;
    }
    *v14 = 11;
    v4 = v15;
    ++**v15;
    v5 = v13;
    v6 = *v14;
    *v14 += 11;
    if ( v6 == 88 )
    {
      local_unwind(v12, &loc_140CDCFCB);
    }
    ++**v4;
    v7 = *v2;
    *v2 += 11;
    if ( v7 == 44 )
    {
      *v2 = 66;
    }
    else
    {
      ++**v4;
    }
    v8 = *v2;
    *v2 += 11;
    if ( v8 == 88 )
    {
      ++**v4;
      v9 = *v2;
      *v2 += 11;
      if ( v9 == 88 )
      {
        ++**v4;
      }
      else
      {
        KiVerifyXcptFilter(v5);
      }
    }
    else
    {
      local_unwind(v12, &loc_140CDCFCB);
    }
    a1 = v13;
    v1 = v14;
  }
  else
  {
    *v1 = -1;
    *(_DWORD *)(a1 + 16) = 1;
  }
  result = *v1;
  *(_QWORD *)(a1 + 24) += result;
  return result;
}
