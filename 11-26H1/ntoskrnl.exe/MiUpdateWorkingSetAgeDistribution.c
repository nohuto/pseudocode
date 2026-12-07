/*
 * XREFs of MiUpdateWorkingSetAgeDistribution
 * Callers:
 *     MiRemoveWsle
 *     MiSetVaAgeListEx
 * Callees:
 *     MiInsertActivePageTableLinksTail
 *     MiRebuildPageTableAges
 *     MiRemoveActivePageTableLinks
 */

__int64 __fastcall MiUpdateWorkingSetAgeDistribution(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        signed __int64 a4,
        char a5)
{
  __int64 v6; // rbx
  unsigned int v9; // ebp
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int8 v13; // al
  __int64 v14; // r8
  __int64 v16; // r15
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v19; // r8

  v6 = a3;
  v9 = 0;
  v10 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
  v11 = *(_QWORD *)v10;
  if ( v10 >= 0xFFFFF6FB7DBED000uLL
    && v10 <= 0xFFFFF6FB7DBED7F8uLL
    && (v11 & 1) != 0
    && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v10 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v11 |= 0x20uLL;
        }
      }
    }
  }
  v12 = 48 * ((v11 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (a5 & 8) == 0 )
  {
    v13 = (*(_QWORD *)v12 >> 59) & 7;
    if ( (_BYTE)v6 == v13 )
    {
      v14 = (*(_QWORD *)v12 >> 49) & 0x3FFLL;
      *(_QWORD *)v12 = ((unsigned __int64)(unsigned int)(v14 + a4) << 49) ^ (*(_QWORD *)v12 ^ ((unsigned __int64)(unsigned int)(v14 + a4) << 49)) & 0xF801FFFFFFFFFFFFuLL;
      if ( v14 + a4 )
      {
        if ( (*(_DWORD *)(v12 + 36) & 0x4000000) == 0 )
        {
          *(_QWORD *)v12 = *(_QWORD *)v12 & 0xC001FFFFFFFFFFFFuLL | ((((_WORD)v14 + (_WORD)a4) & 0x3FF | ((unsigned __int64)(v6 & 7) << 10)) << 49);
          MiInsertActivePageTableLinksTail(a1, v12, v6, 0);
          v9 = 0;
        }
      }
      else
      {
        MiRebuildPageTableAges(a1, a2, 0);
        v9 = 1;
      }
    }
    else if ( (unsigned __int8)v6 > v13 )
    {
      v16 = *(_QWORD *)v12;
      if ( (*(_DWORD *)(v12 + 36) & 0x4000000) != 0 )
      {
        MiRemoveActivePageTableLinks(a1, v12, 0);
      }
      *(_QWORD *)v12 = v16 & 0xC001FFFFFFFFFFFFuLL | ((a4 & 0x3FF | ((unsigned __int64)(v6 & 7) << 10)) << 49);
      MiInsertActivePageTableLinksTail(a1, v12, v6, 0);
    }
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 8 * v6 + 56), a4);
  if ( (_BYTE)v6 == 7 && a4 > 0 )
  {
    v19 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174));
    if ( *(_QWORD *)(a1 + 112) >= *(_QWORD *)(v19 + 21216) )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)(v19 + 21392), 5, 0);
    }
  }
  return v9;
}
