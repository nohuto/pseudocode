/*
 * XREFs of MiWalkVaCheckCommon
 * Callers:
 *     MiEmptyPte
 *     MiEmptyWorkingSetHelper
 * Callees:
 *     MiDemoteCombinedPte
 *     MiPteHasShadow
 */

__int64 __fastcall MiWalkVaCheckCommon(__int64 a1, unsigned __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 v5; // r10
  __int64 v7; // r11
  __int64 v8; // r8
  int v10; // eax
  __int64 v11; // rdx
  _KPROCESS *v12; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v14; // r8
  char v15; // al
  _QWORD *v16; // rcx
  bool v17; // zf
  __int64 v18; // rcx

  v5 = a3;
  v7 = a1;
  if ( a4 )
  {
    goto LABEL_2;
  }
  if ( (*(_QWORD *)(a3 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    return 0LL;
  }
  v10 = *(_DWORD *)(a1 + 184);
  if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
  {
    if ( (v10 & 0xF) == 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v18 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
      if ( v18 )
      {
        v17 = *(_DWORD *)(v18 + 4LL * (((unsigned int)a2 >> 3) & 0x1FF)) == 0;
        goto LABEL_30;
      }
    }
    if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      if ( (((unsigned int)dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5] >> ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & 1) != 0 )
      {
        return 0LL;
      }
      goto LABEL_2;
    }
    v11 = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v11 & 1) != 0
      && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
    {
      v12 = MiPteHasShadow();
      if ( v12 )
      {
        KernelWaitTime = v12[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v14 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
          if ( (v14 & 0x20) != 0 )
          {
            v11 |= 0x20uLL;
          }
          if ( (v14 & 0x42) != 0 )
          {
            v11 |= 0x42uLL;
          }
        }
      }
    }
    if ( (v11 & 0x1000000000000000LL) == 0 )
    {
      goto LABEL_2;
    }
    return 0LL;
  }
  v15 = v10 & 0xF;
  if ( v15 )
  {
    if ( v15 == 7 )
    {
      v16 = &unk_140E2ECE0;
    }
    else
    {
      v16 = &unk_140E2ECF0;
      if ( v15 == 5 )
      {
        v16 = &unk_140E2ECD8;
      }
    }
  }
  else
  {
    v16 = (_QWORD *)(a1 + 176);
  }
  v17 = *v16 == 0LL;
LABEL_30:
  if ( !v17 )
  {
    return 0LL;
  }
LABEL_2:
  v8 = *(_QWORD *)(v5 + 8);
  if ( v8 > 0 && (*(_QWORD *)(v5 + 40) & 0x10000000000LL) == 0 )
  {
    if ( (unsigned int)MiDemoteCombinedPte(v7, a2, v8 | 0x8000000000000000uLL) )
    {
      *a5 = *(_QWORD *)a2;
    }
  }
  return 1LL;
}
