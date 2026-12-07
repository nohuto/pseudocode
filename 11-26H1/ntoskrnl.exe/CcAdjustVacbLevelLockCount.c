/*
 * XREFs of CcAdjustVacbLevelLockCount
 * Callers:
 *     CcDeleteBcbs
 *     CcUnpinFileDataEx
 * Callees:
 *     CcSetVacbLargeOffset
 */

char __fastcall CcAdjustVacbLevelLockCount(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  int v6; // r11d
  int v7; // ecx
  __int64 v8; // r9
  int v9; // ebx
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r11
  __int64 v15; // rax
  int v16; // eax

  v5 = a2;
  v6 = 0;
  v7 = 25;
  v8 = *(_QWORD *)(a1 + 88);
  do
  {
    v9 = v7;
    v7 += 7;
    ++v6;
  }
  while ( *(_QWORD *)(a1 + 32) > 1LL << v7 );
  do
  {
    v10 = v9;
    v11 = a2 >> v9;
    v9 -= 7;
    v8 = *(_QWORD *)(v8 + 8LL * (unsigned int)v11);
    a2 &= (1LL << v10) - 1;
    --v6;
  }
  while ( v6 );
  v12 = 2048LL;
  v13 = 2048LL;
  v14 = 2052LL;
  if ( (*(_DWORD *)(a1 + 152) & 0x200) == 0 )
  {
    v13 = 1024LL;
  }
  *(_DWORD *)(v13 + v8) += a3;
  v15 = 2052LL;
  if ( (*(_DWORD *)(a1 + 152) & 0x200) == 0 )
  {
    v12 = 1024LL;
    v15 = 1028LL;
  }
  v16 = *(_DWORD *)(v12 + v8) | *(_DWORD *)(v15 + v8);
  if ( !v16 )
  {
    if ( (*(_DWORD *)(a1 + 152) & 0x200) == 0 )
    {
      v14 = 1028LL;
    }
    ++*(_DWORD *)(v14 + v8);
    LOBYTE(v16) = CcSetVacbLargeOffset(a1, v5 & 0xFFFFFFFFFE000000uLL, 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  return v16;
}
