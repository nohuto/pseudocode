/*
 * XREFs of MiIsPageTableLocked
 * Callers:
 *     MiFastTrimWorkingSet
 *     MiResetAccessBitPte
 * Callees:
 *     MiPteHasShadow
 */

__int64 __fastcall MiIsPageTableLocked(__int64 a1, unsigned __int64 a2)
{
  int v4; // eax
  unsigned int v5; // r9d
  unsigned __int64 v6; // rdx
  _KPROCESS *v8; // rax
  unsigned int v9; // r8d
  unsigned __int64 KernelWaitTime; // r10
  __int64 v11; // rax
  __int64 v12; // r8
  char v13; // al
  _QWORD *v14; // rcx
  bool v15; // zf
  __int64 v16; // rcx

  v4 = *(_DWORD *)(a1 + 184);
  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    v13 = v4 & 0xF;
    if ( v13 )
    {
      if ( v13 == 7 )
      {
        v14 = &unk_140E2ECE0;
      }
      else
      {
        v14 = &unk_140E2ECD8;
        if ( v13 != 5 )
        {
          v14 = &unk_140E2ECF0;
        }
      }
    }
    else
    {
      v14 = (_QWORD *)(a1 + 176);
    }
    v15 = *v14 == 0LL;
    return !v15;
  }
  v5 = 0;
  if ( (v4 & 0xF) == 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v16 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
    if ( v16 )
    {
      v15 = *(_DWORD *)(v16 + 4LL * (((unsigned int)a2 >> 3) & 0x1FF)) == 0;
      return !v15;
    }
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    LOBYTE(v5) = (((unsigned int)dword_140E2E02C[(unsigned __int64)(2
                                                                  * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & 1) != 0;
    return v5;
  }
  else
  {
    v6 = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v6 & 1) != 0
      && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
    {
      v8 = MiPteHasShadow();
      if ( v8 )
      {
        KernelWaitTime = v8[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v11 = v6;
          v12 = *(_QWORD *)(KernelWaitTime + 8LL * ((v9 >> 3) & 0x1FF));
          if ( (v12 & 0x20) != 0 )
          {
            v11 = v6 | 0x20;
          }
          v6 = v11 | 0x42;
          if ( (v12 & 0x42) == 0 )
          {
            v6 = v11;
          }
        }
      }
    }
    return (v6 >> 60) & 1;
  }
}
