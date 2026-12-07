/*
 * XREFs of MiGetPageForSystemCache
 * Callers:
 *     MiResolveCachedPageHardFault
 * Callees:
 *     MiGetPage
 *     MiGetSubsectionFromPte
 *     MiInitializePageColorBase
 */

__int64 __fastcall MiGetPageForSystemCache(unsigned __int64 a1)
{
  __int64 SubsectionFromPte; // rax
  char v2; // dl
  int v3; // r9d
  __int64 v4; // r8
  __int64 v6; // rdi
  BOOL v7; // ebx
  unsigned __int8 v8; // al
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  SubsectionFromPte = MiGetSubsectionFromPte(a1);
  v4 = *(_QWORD *)SubsectionFromPte;
  if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x30000000) != 0 || (v2 & 1) == 0 )
  {
    return -1LL;
  }
  v6 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v4 + 60) & 0x3FF));
  v7 = v3 != 0;
  MiInitializePageColorBase(0LL, 3, (*(_DWORD *)(v4 + 56) >> 20) & 0x7F, (__int64)&v9);
  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)v9, 1u);
  return MiGetPage(v6, v8 | DWORD2(v9) & 0xFFFFFF00, (unsigned int)(v7 + 16));
}
