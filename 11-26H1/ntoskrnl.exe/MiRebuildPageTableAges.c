/*
 * XREFs of MiRebuildPageTableAges
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiFastTrimWorkingSet
 *     MiRemoveWsleList
 *     MiSetVaAgeListEx
 *     MiUpdateWorkingSetAgeDistribution
 * Callees:
 *     __security_check_cookie
 *     MiCountWslesInPageTableRange
 *     MiInsertActivePageTableLinksTail
 *     MiPteHasShadow
 *     MiRemoveActivePageTableLinks
 */

char __fastcall MiRebuildPageTableAges(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 *v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  unsigned __int8 v12; // bl
  int v13; // esi
  __int64 v14; // r15
  _KPROCESS *v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 KernelWaitTime; // rax
  _OWORD v19[2]; // [rsp+30h] [rbp-58h] BYREF

  v5 = (unsigned __int64 *)(((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL);
  v6 = 0xFFFFF6FB7DBED000uLL;
  v7 = *v5;
  if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    v15 = MiPteHasShadow();
    if ( v15 )
    {
      KernelWaitTime = v15[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v16 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v7 |= 0x20uLL;
        }
      }
    }
  }
  v8 = 48 * ((v7 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  LOBYTE(v9) = (a3 & 1) == 0;
  if ( ((unsigned __int8)v9 & (((*(_QWORD *)v8 >> 49) & 0x3FF) != 0)) == 0 )
  {
    memset(v19, 0, sizeof(v19));
    v10 = 512LL;
    v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    if ( ((v11 >> 9) & 0x7FFFFFFFF8LL) == 0x7B7DBEDF68LL )
    {
      MiCountWslesInPageTableRange(
        a1,
        v6 + 8 * (((unsigned __int64)qword_140E2E200 >> 39) & 0x1FF),
        ((__int64)(8 * (((unsigned __int64)qword_140E2E210 >> 39) & 0x1FF)
                 - 8 * (((unsigned __int64)qword_140E2E200 >> 39) & 0x1FF)) >> 3)
      + 1,
        (__int64)v19,
        a3);
      v10 = 256LL;
    }
    MiCountWslesInPageTableRange(a1, v11 & 0xFFFFFFFFFFFFF000uLL, v10, (__int64)v19, a3);
    v12 = 8;
    while ( v12 )
    {
      v13 = *((_DWORD *)v19 + --v12);
      if ( v13 )
      {
        v14 = *(_QWORD *)v8;
        if ( (*(_DWORD *)(v8 + 36) & 0x4000000) != 0 )
        {
          MiRemoveActivePageTableLinks(a1, v8, 0);
        }
        *(_QWORD *)v8 = v14 & 0xC001FFFFFFFFFFFFuLL | ((v13 & 0x3FF | ((unsigned __int64)(v12 & 7) << 10)) << 49);
        LOBYTE(v9) = MiInsertActivePageTableLinksTail(a1, v8, v12, 0);
        return v9;
      }
    }
    v9 = *(_DWORD *)(v8 + 36);
    if ( (v9 & 0x4000000) != 0 )
    {
      LOBYTE(v9) = MiRemoveActivePageTableLinks(a1, v8, 0);
    }
  }
  return v9;
}
