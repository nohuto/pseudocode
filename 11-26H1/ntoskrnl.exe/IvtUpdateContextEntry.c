/*
 * XREFs of IvtUpdateContextEntry
 * Callers:
 *     IvtUpdateTranslationStructures
 * Callees:
 *     IvtGetBlockedDomain
 *     IvtInvalidateContextEntry
 */

char __fastcall IvtUpdateContextEntry(__int64 a1, int *a2, __int64 a3, __int64 a4, int a5)
{
  int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // bp
  __int64 v11; // rbx
  unsigned __int16 v12; // r15
  int v13; // eax
  unsigned __int64 v14; // rcx
  int BlockedDomain; // eax
  int v16; // esi
  __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rax
  bool v22; // zf
  __int64 v23; // r9
  unsigned __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v7 = *a2;
  v8 = 2 * ((unsigned int)*a2 >> 8);
  if ( *(_BYTE *)(a1 + 320) )
  {
    v9 = 8 * (v8 + ((v7 & 0x80u) != 0));
  }
  else
  {
    v9 = 8 * v8;
  }
  v10 = 0;
  v11 = *(_QWORD *)(v9 + *(_QWORD *)(a1 + 32)) + 16LL * (unsigned __int8)v7;
  v12 = 0;
  if ( (*(_BYTE *)v11 & 1) != 0 && !a5 )
  {
    v10 = 1;
    v12 = *(_DWORD *)(v11 + 8) >> 8;
  }
  v13 = *(_DWORD *)(a3 + 4);
  v14 = 0LL;
  v25 = 0LL;
  if ( v13 == 1 )
  {
    BlockedDomain = IvtGetBlockedDomain(a1, a2, &v25);
    v14 = v25;
    v16 = BlockedDomain;
    v17 = 1LL;
  }
  else
  {
    v16 = *(_DWORD *)(a3 + 48);
    if ( v13 )
    {
      v17 = 1LL;
      v14 = *(_QWORD *)(a3 + 40) >> 12;
    }
    else
    {
      v17 = 9LL;
    }
  }
  v18 = (v16 << 8) & 0xFFFF00 ^ (unsigned __int64)(*(_DWORD *)(a1 + 248) & 7);
  v19 = (v14 << 12) | v17;
  v20 = (unsigned int)(1 << a2[1]);
  v21 = (unsigned int)(1 << (3 - *((_BYTE *)a2 + 4)));
  if ( (_DWORD)v20 )
  {
    v21 *= 16LL;
    do
    {
      *(_QWORD *)(v11 + 8) = v18;
      *(_QWORD *)v11 = v19;
      v11 += v21;
      v22 = (_DWORD)v20 == 1;
      v20 = (unsigned int)(v20 - 1);
    }
    while ( !v22 );
  }
  if ( v10 )
  {
    IvtInvalidateContextEntry(a1, a2, v12, v20, 1);
    LOBYTE(v21) = IvtInvalidateContextEntry(a1, a2, v16, v23, 1);
  }
  return v21;
}
