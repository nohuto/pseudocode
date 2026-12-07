/*
 * XREFs of MiDiscardPte
 * Callers:
 *     <none>
 * Callees:
 *     MI_WSLE_LOG_ACCESS
 *     MiDiscardPtePrototype
 *     MiDiscardPteTransitionPage
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiDiscardPte(__int64 KernelWaitTime, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // rdx
  _KPROCESS *v8; // rax
  __int64 *ProcessorFlushList; // rax
  __int64 v11; // rdx
  _KPROCESS *v12; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  _KPROCESS *v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD v20[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp+8h]

  v5 = KernelWaitTime;
  if ( (_DWORD)a3 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(KernelWaitTime + 184);
  v7 = *(_QWORD *)a2;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    a3 = v7;
    if ( (v7 & 1) != 0 && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
    {
      v8 = MiPteHasShadow();
      if ( v8 )
      {
        KernelWaitTime = v8[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          a4 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
          if ( (a4 & 0x20) != 0 )
          {
            a3 |= 0x20uLL;
          }
          v7 = a3 | 0x42;
          if ( (a4 & 0x42) == 0 )
          {
            v7 = a3;
          }
        }
      }
    }
  }
  if ( v7 )
  {
    if ( (v7 & 1) != 0 )
    {
      if ( (MiGetWsleContents(KernelWaitTime, (__int64)(a2 << 25) >> 16, a3) & 0xF) == 8 )
      {
        *(_DWORD *)(v6 + 16) = 1073741849;
        return 5LL;
      }
      if ( (*(_DWORD *)(v6 + 20) & 1) != 0 )
      {
        MI_WSLE_LOG_ACCESS(*(_QWORD *)(v5 + 32), a2);
      }
      if ( !*(_QWORD *)v6 )
      {
        ProcessorFlushList = MiGetProcessorFlushList();
        *(_QWORD *)v6 = ProcessorFlushList + 517;
        MiInitializeTbFlushList(
          (__int64)(ProcessorFlushList + 517),
          *(_QWORD *)(v5 + 32),
          *((_DWORD *)ProcessorFlushList + 1037),
          2,
          1);
      }
      MiInsertTbFlushEntry(*(_QWORD *)v6, (__int64)(a2 << 25) >> 16, 1LL, 0);
      if ( *(_DWORD *)(*(_QWORD *)v6 + 28LL) == *(_DWORD *)(*(_QWORD *)v6 + 12LL) )
      {
        MiFreeWsleList(*(_QWORD *)(v5 + 32), v11, *(_QWORD *)v6, 8);
        MiReleaseProcessorFlushList();
        *(_QWORD *)v6 = 0LL;
      }
      goto LABEL_51;
    }
    if ( (v7 & 0x400) == 0 )
    {
      if ( (v7 & 0x800) != 0 )
      {
        if ( (unsigned int)MiDiscardPteTransitionPage((unsigned __int64 *)a2, 0LL, a3, a4) )
        {
          goto LABEL_51;
        }
        v7 = *(_QWORD *)a2;
        if ( a2 >= 0xFFFFF6FB7DBED000uLL
          && a2 <= 0xFFFFF6FB7DBED7F8uLL
          && (v7 & 1) != 0
          && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
        {
          v12 = MiPteHasShadow();
          if ( v12 )
          {
            v14 = v12[2].KernelWaitTime;
            if ( v14 )
            {
              v15 = *(_QWORD *)(v14 + 8 * ((a2 >> 3) & 0x1FF));
              if ( (v15 & 0x20) != 0 )
              {
                v13 |= 0x20uLL;
              }
              v7 = v13 | 0x42;
              if ( (v15 & 0x42) == 0 )
              {
                v7 = v13;
              }
            }
          }
        }
      }
      if ( (v7 & 8) != 0 )
      {
        v20[0] = v7;
        v21 = v7 & 0xFFFFFFFFFFFFFFF7uLL;
        if ( (unsigned __int64)v20 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v20 <= 0xFFFFF6FB7DBED7F8uLL
          && (v20[0] & 1) != 0
          && ((v20[0] & 0x20) == 0 || (v20[0] & 0x42) == 0) )
        {
          v16 = MiPteHasShadow();
          if ( v16 )
          {
            v18 = v16[2].KernelWaitTime;
            if ( v18 )
            {
              v19 = *(_QWORD *)(v18 + 8 * (((unsigned __int64)v20 >> 3) & 0x1FF));
              if ( (v19 & 0x20) != 0 )
              {
                v17 |= 0x20uLL;
              }
              v7 = v17 | 0x42;
              if ( (v19 & 0x42) == 0 )
              {
                v7 = v17;
              }
            }
          }
        }
        v20[0] = v7 & 0xFFFFFFFFFFFFFFFBuLL;
        *(_QWORD *)a2 = v21;
        _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v5 + 32) - 376LL));
        MiReleasePageFileInfo(
          *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v5 + 32) + 174LL)),
          v7 & 0xFFFFFFFFFFFFFFFBuLL,
          1);
      }
      goto LABEL_51;
    }
    MiDiscardPtePrototype((__int64 *)a2, *(_QWORD *)(v5 + 32));
  }
LABEL_51:
  *(_QWORD *)(v6 + 8) = a2;
  return 0LL;
}
