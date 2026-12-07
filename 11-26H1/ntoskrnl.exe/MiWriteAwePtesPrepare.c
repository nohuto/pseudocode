/*
 * XREFs of MiWriteAwePtesPrepare
 * Callers:
 *     MiWriteAwePtes
 * Callees:
 *     MiGetAweViewPageSize
 *     MiMakeValidPte
 *     MiPageSizeToPteLevel
 */

__int64 __fastcall MiWriteAwePtesPrepare(__int64 a1)
{
  __int64 v2; // r9
  _KPROCESS *Process; // rax
  __int64 v4; // rdx
  __int64 AweViewPageSize; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  int v19; // ecx
  __int64 result; // rax
  bool v21; // zf

  v2 = *(_QWORD *)(a1 + 56);
  Process = KeGetCurrentThread()->ApcState.Process;
  v4 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)(a1 + 248) = v4;
  *(_QWORD *)(a1 + 40) = (char *)Process + 1024;
  *(_DWORD *)(a1 + 268) = *(_DWORD *)(v4 + 8);
  *(_QWORD *)(a1 + 272) = *(_QWORD *)(v4 + 16);
  AweViewPageSize = MiGetAweViewPageSize(v2);
  v7 = v6;
  if ( AweViewPageSize )
  {
    v7 = AweViewPageSize;
  }
  v8 = MiPageSizeToPteLevel(v7);
  *(_DWORD *)(a1 + 236) = v8;
  if ( v8 >= 1 )
  {
    *(_DWORD *)(a1 + 264) |= 0x4000000u;
  }
  v12 = 1LL;
  if ( v9 == 16 )
  {
    v12 = v11;
  }
  v13 = 0LL;
  *(_QWORD *)(a1 + 240) = v12;
  *(_QWORD *)(a1 + 280) = v9;
  do
  {
    v14 = 5 * v13++;
    v14 *= 16LL;
    *(_QWORD *)(v14 + a1 + 72) = 512LL;
    *(_QWORD *)(v14 + a1 + 80) = v14 + a1 + 88;
  }
  while ( v13 != 2 );
  *(_BYTE *)(v10 + 72) = 0;
  v15 = *(_DWORD *)(a1 + 232);
  *(_BYTE *)(a1 + 256) = 17;
  if ( (v15 & 1) != 0 )
  {
    v16 = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(a1 + 48) = v16;
    v17 = *(_DWORD *)(v16 + 48);
    v18 = *(_DWORD *)(a1 + 264);
    if ( (v17 & 0x180000) != 0x180000 )
    {
      v18 |= 0x80000000;
      *(_DWORD *)(a1 + 264) = v18;
    }
    if ( (*(_DWORD *)(a1 + 268) & 1) != 0 )
    {
      v19 = 4;
    }
    else
    {
      v19 = (v17 >> 5) & 0x1F;
    }
    *(_DWORD *)(a1 + 288) = v19;
    *(_QWORD *)(a1 + 296) = MiMakeValidPte(0xFFFFF6BFFFFFFF78uLL, 0LL, v19 | v18);
    result = *(_QWORD *)(a1 + 48);
    v21 = *(_QWORD *)(a1 + 312) == 1LL;
    *(_DWORD *)(a1 + 304) = (*(_DWORD *)(result + 48) >> 10) & 0x7F;
    if ( v21 )
    {
      *(_DWORD *)(a1 + 20) |= 1u;
      *(_QWORD *)(a1 + 312) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 296) = 0LL;
    *(_DWORD *)(a1 + 20) |= 4u;
    *(_DWORD *)(a1 + 264) |= 0x80000000;
    *(_DWORD *)(a1 + 288) = 24;
    *(_DWORD *)(a1 + 304) = 0;
    result = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  return result;
}
