/*
 * XREFs of Deallocate_HS @ 0x18002DDA8
 * Callers:
 *     Move_ep @ 0x180024A54 (Move_ep.c)
 *     Deallocate_endpoint_budget @ 0x18002E028 (Deallocate_endpoint_budget.c)
 * Callees:
 *     Compute_HS_Overheads @ 0x180027C6C (Compute_HS_Overheads.c)
 */

__int64 __fastcall Deallocate_HS(__int64 a1, int a2)
{
  __int64 v4; // r14
  int v5; // ecx
  unsigned int v6; // edx
  int v7; // r8d
  unsigned int v8; // r10d
  int v9; // r11d
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // ecx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  int v15; // r10d
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 result; // rax
  unsigned int v19; // r8d
  unsigned int v20; // r11d
  __int64 v21; // r9
  int v22; // edi
  unsigned int v23; // edx
  __int64 v24; // rax
  unsigned int v25; // r11d
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdi
  int v29; // ecx
  unsigned int v30; // ebp
  int v31; // eax
  __int64 v32; // rax
  int v33; // [rsp+40h] [rbp+8h] BYREF
  int v34; // [rsp+48h] [rbp+10h] BYREF

  v34 = 0;
  v33 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  Compute_HS_Overheads(a1, &v34, &v33);
  v5 = *(char *)(a1 + 31);
  v6 = a2 + *(unsigned __int8 *)(a1 + 30);
  if ( v5 == -1 )
  {
    v5 = 7;
    if ( v6 )
      --v6;
    else
      v6 = 31;
  }
  v7 = *(_DWORD *)(a1 + 32);
  v8 = 0;
  if ( (v7 & 0xF) != 0 )
  {
    v9 = v34;
    v10 = v5;
    do
    {
      *(_DWORD *)(v4 + 4 * (v10 + 8LL * v6)) -= v9;
      --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * (v10 + 8LL * v6) + 1024);
      v11 = v10 + 1;
      if ( v10 + 1 > 7 )
        v6 = ((_BYTE)v6 + 1) & 0x1F;
      v7 = *(_DWORD *)(a1 + 32);
      v10 = 0LL;
      ++v8;
      if ( v11 <= 7 )
        v10 = v11;
    }
    while ( v8 < (*(_DWORD *)(a1 + 32) & 0xFu) );
  }
  LOBYTE(v12) = v7;
  if ( (v7 & 0xF0) != 0 )
  {
    v13 = 0;
    v14 = a2 + (unsigned int)*(unsigned __int8 *)(a1 + 30);
    v15 = v33;
    v16 = (v7 & 0xF) + *(char *)(a1 + 31) + 1;
    do
    {
      *(_DWORD *)(v4 + 4 * (v16 + 8 * v14)) -= v15;
      v17 = v16 + 1;
      if ( v16 + 1 > 7 )
        v14 = ((_BYTE)v14 + 1) & 0x1F;
      v12 = *(_DWORD *)(a1 + 32);
      v16 = 0LL;
      ++v13;
      if ( v17 <= 7 )
        v16 = v17;
    }
    while ( v13 < (unsigned __int8)v12 >> 4 );
  }
  result = *(unsigned int *)(a1 + 8);
  if ( (result & 0x10) != 0 )
  {
    result = (unsigned int)*(char *)(a1 + 31);
    v19 = a2 + *(unsigned __int8 *)(a1 + 30);
    if ( (_DWORD)result == -1 )
    {
      result = 7LL;
      if ( v19 )
        --v19;
      else
        v19 = 31;
    }
    v20 = 0;
    if ( (v12 & 0xF) != 0 )
    {
      v21 = (int)result;
      v22 = 0;
      do
      {
        v23 = (unsigned __int16)*(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4) - v22;
        v24 = v21 + 1;
        if ( v23 > 0xBC )
          v23 = 188;
        *(_DWORD *)(v4 + 4 * (v21 + 8LL * v19)) -= v23;
        if ( v24 > 7 )
          v19 = ((_BYTE)v19 + 1) & 0x1F;
        v21 = 0LL;
        ++v20;
        v22 += 188;
        if ( v24 <= 7 )
          v21 = v24;
        result = *(_DWORD *)(a1 + 32) & 0xF;
      }
      while ( v20 < (unsigned int)result );
    }
  }
  else if ( (v12 & 0xF0) != 0 )
  {
    v25 = 0;
    v26 = a2 + (unsigned int)*(unsigned __int8 *)(a1 + 30);
    v27 = (v12 & 0xF) + *(char *)(a1 + 31) + 1;
    do
    {
      v28 = v27 + 8 * v26;
      v29 = 188;
      if ( (unsigned __int16)*(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4) < 0xBCu )
        v29 = (unsigned __int16)*(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v28) -= v29;
      v30 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v28);
      if ( v30 < 0xBC )
      {
        v31 = 188 - v30;
        if ( 188 - v30 >= (unsigned __int16)*(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4) )
          v31 = (unsigned __int16)*(_DWORD *)(a1 + 4) + ((unsigned __int16)*(_DWORD *)(a1 + 4) >> 4);
        *(_DWORD *)(v4 + 4 * v28) -= v31;
      }
      v32 = v27 + 1;
      if ( v27 + 1 > 7 )
        v26 = ((_BYTE)v26 + 1) & 0x1F;
      v27 = 0LL;
      ++v25;
      if ( v32 <= 7 )
        v27 = v32;
      result = (*(_DWORD *)(a1 + 32) >> 4) & 0xF;
    }
    while ( v25 < (unsigned int)result );
  }
  return result;
}
