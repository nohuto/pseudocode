/*
 * XREFs of MiMapMemoryDumpMdl
 * Callers:
 *     MmMapMemoryDumpMdl
 *     MmMapMemoryDumpMdlEx
 *     MmMapMemoryDumpMdlEx2
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiFlushTbList
 *     MiInsertTbFlushEntry
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 */

unsigned __int64 __fastcall MiMapMemoryDumpMdl(unsigned __int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rdx
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned __int64 v10; // r12
  __int64 *v11; // r15
  unsigned __int64 *v12; // r14
  unsigned __int64 v13; // r12
  unsigned __int64 *v14; // rdi
  int v15; // eax
  BOOL v16; // ecx
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned __int64 result; // rax
  __int64 v20; // rdi
  int v21; // esi
  int ProtectionPfnCompatible; // eax
  void *v24; // [rsp+30h] [rbp-D0h] BYREF
  BOOL v25; // [rsp+38h] [rbp-C8h]
  int v26; // [rsp+3Ch] [rbp-C4h]
  unsigned int v27; // [rsp+40h] [rbp-C0h]
  int v28; // [rsp+44h] [rbp-BCh]
  bool v29; // [rsp+48h] [rbp-B8h]
  __int16 v30; // [rsp+49h] [rbp-B7h]
  int v31; // [rsp+4Ch] [rbp-B4h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  __int64 v33; // [rsp+58h] [rbp-A8h]

  memset_0(&v24, 0, 0xC8uLL);
  v7 = *(unsigned int *)(a3 + 44);
  v8 = ((((_DWORD)v7 + *(_DWORD *)(a3 + 40)) & 0xFFF) != 0) + ((unsigned int)(v7 + *(_DWORD *)(a3 + 40)) >> 12);
  v9 = (a1 >> 9) & 0x7FFFFFFFF8LL;
  v26 = 20;
  *(_QWORD *)(a3 + 24) = a1 + v7;
  v10 = a1;
  v11 = (__int64 *)(a3 + 48);
  v27 = 9;
  v12 = (unsigned __int64 *)(v9 - 0x98000000000LL);
  v29 = (dword_140E37638 & 0x40) != 0;
  v13 = v10 & 0xFFFFFFFFFFFFF000uLL;
  v28 = 1;
  v14 = v12;
  v24 = &unk_140E37580;
  if ( (dword_140E37638 & 0xF) != 0
    || &unk_140E37580 == (_UNKNOWN *)&KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v15 = v27;
    v16 = (dword_140E37638 & 0xF) == 0;
  }
  else
  {
    v16 = 0;
    v15 = v27 | 9;
  }
  v25 = v16;
  v27 = v15 & 0xFFFFFFDB;
  v30 = 0;
  v31 = 0;
  v32 = 0LL;
  v33 = 0LL;
  do
  {
    if ( *v14 )
    {
      if ( (*v14 & 1) != 0 )
      {
        MiInsertTbFlushEntry((__int64)&v24, v13, 1LL, 0);
        if ( v31 == v26 )
        {
          MiFlushTbList((__int64)&v24);
        }
      }
      *v14 = 0LL;
    }
    ++v14;
    v13 += 4096LL;
    --v8;
  }
  while ( v8 );
  if ( v31 )
  {
    MiFlushTbList((__int64)&v24);
  }
  v17 = *(unsigned int *)(a3 + 44);
  v18 = v17 + *(_DWORD *)(a3 + 40);
  result = (v18 & 0xFFF) != 0;
  *(_QWORD *)(a3 + 24) = a1 + v17;
  v20 = (unsigned int)result + (v18 >> 12);
  if ( (a4 & 2) != 0 )
  {
    *(_WORD *)(a3 + 10) &= 0xFFDEu;
  }
  else
  {
    v21 = a4 & 1;
    do
    {
      ProtectionPfnCompatible = 4;
      if ( !v21 )
      {
        ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, 48 * *v11 - 0x220000000000LL);
      }
      result = MiMakeValidPte((unsigned __int64)v12, *v11, ProtectionPfnCompatible | 0xA0000000);
      *v12 = result;
      ++v11;
      ++v12;
      --v20;
    }
    while ( v20 );
    *(_WORD *)(a3 + 10) |= 0x11u;
  }
  return result;
}
