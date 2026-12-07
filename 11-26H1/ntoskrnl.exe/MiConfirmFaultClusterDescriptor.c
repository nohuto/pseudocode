/*
 * XREFs of MiConfirmFaultClusterDescriptor
 * Callers:
 *     MiDetermineThreadFaultCluster
 *     MiLockAndConfirmFaultClusterDescriptor
 *     MiPerformFaultClusterMaintenance
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiEmptyDeferredWorkingSetEntries
 *     MiFreeWsleList
 *     MiGetProcessorFlushList
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiIsPteDecommittedPage
 *     MiReleaseProcessorFlushList
 *     MiSetFaultClusterContextBlockEntryState
 *     MiSufficientAvailablePages
 */

_BOOL8 __fastcall MiConfirmFaultClusterDescriptor(__int64 a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  __int64 v6; // rdx
  __int64 v7; // r13
  int v8; // eax
  BOOL v9; // ecx
  ULONG_PTR v10; // r11
  __int64 v11; // r15
  unsigned __int64 v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // r8
  unsigned __int64 *v16; // rbx
  unsigned __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v20; // rax
  __int64 *ProcessorFlushList; // rax
  unsigned __int64 *v22; // r15
  unsigned __int64 *v23; // r14
  char WsleContents; // r9
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  ULONG_PTR v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+80h] [rbp-80h] BYREF
  BOOL v37; // [rsp+88h] [rbp-78h]
  int v38; // [rsp+8Ch] [rbp-74h]
  unsigned int v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+94h] [rbp-6Ch]
  bool v41; // [rsp+98h] [rbp-68h]
  __int16 v42; // [rsp+99h] [rbp-67h]
  unsigned int v43; // [rsp+9Ch] [rbp-64h]
  __int64 v44; // [rsp+A0h] [rbp-60h]
  _QWORD v45[17]; // [rsp+A8h] [rbp-58h] BYREF

  memset_0(&v36, 0, 0xA8uLL);
  v6 = ((*a3 >> 6) & 0x3F) - (*a3 & 0x3F);
  if ( !v6 )
  {
    return 1LL;
  }
  v7 = *(_QWORD *)(a1 + 56);
  v38 = 16;
  v39 = 2;
  v40 = 1;
  v36 = v7;
  v41 = (*(_DWORD *)(v7 + 184) & 0x40) != 0;
  if ( (*(_DWORD *)(v7 + 184) & 0xF) != 0
    || (struct _LIST_ENTRY **)v7 == &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink )
  {
    v8 = v39;
    v9 = (*(_DWORD *)(v7 + 184) & 0xF) == 0;
  }
  else
  {
    v9 = 0;
    v8 = v39 | 9;
  }
  v37 = v9;
  v39 = v8 & 0xFFFFFFDB;
  v10 = 0LL;
  v11 = 0LL;
  v12 = *a3;
  v42 = 0;
  v43 = 0;
  v44 = 0LL;
  v45[0] = 0LL;
  v13 = *(unsigned __int16 *)(v7 + 174);
  v14 = ((v12 & 0x3F) + (v12 >> 16)) << 16;
  v27 = 0LL;
  v15 = *((_QWORD *)qword_140E2EF88 + v13);
  v29 = 0LL;
  v28 = 0;
  v30 = v15;
  v16 = (unsigned __int64 *)(((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v17 = (v6 << 7) + ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000008LL;
  v33 = v17;
  while ( 1 )
  {
    v18 = *v16;
    if ( (*v16 & 1) != 0 )
    {
      if ( (v18 & 0x20) == 0 )
      {
        WsleContents = MiGetWsleContents(v13, v14);
        if ( (WsleContents & 0xFu) >= 6 && (WsleContents & 8) == 0 )
        {
          MiInsertTbFlushEntry((__int64)&v36, v14, 1LL, 0);
          v10 = v27;
          v29 = ++v11;
        }
        v15 = v30;
      }
    }
    else
    {
      if ( !v18 || MiIsPteDecommittedPage(*v16) )
      {
        goto LABEL_17;
      }
      if ( qword_140E2DB00 )
      {
        if ( (v18 & 0x10) != 0 )
        {
          v18 &= ~0x10uLL;
        }
        else
        {
          v18 &= qword_140E2DB08;
        }
      }
      if ( (v18 & 0x400) != 0 || (v18 & 0x800) != 0 || (v18 & 8) != 0 )
      {
        v28 = 1;
      }
      else
      {
LABEL_17:
        v29 = ++v11;
      }
    }
    ++v16;
    v14 += 4096LL;
    if ( !(_WORD)v14 )
    {
      v20 = v43;
      if ( v43 )
      {
        if ( v43 <= 2 )
        {
          if ( *(_QWORD *)(v15 + 18400) <= 0x4E20uLL || *(_QWORD *)(v15 + 18400) >> 1 <= 0x2710uLL )
          {
            v26 = 10000LL;
          }
          else
          {
            if ( *(_QWORD *)(v15 + 18400) <= 0x4E20uLL )
            {
              v25 = 20000LL;
            }
            else
            {
              v25 = *(_QWORD *)(v15 + 18400);
            }
            v26 = v25 >> 1;
          }
          if ( (unsigned int)MiSufficientAvailablePages(v15, v26) )
          {
LABEL_26:
            v39 &= 0xFFFFFFDB;
            v42 = 0;
            v43 = 0;
            v44 = 0LL;
            goto LABEL_10;
          }
          v20 = v43;
          v10 = v27;
        }
        if ( !v10 )
        {
          ProcessorFlushList = MiGetProcessorFlushList();
          v27 = (ULONG_PTR)(ProcessorFlushList + 517);
          MiInitializeTbFlushList((__int64)(ProcessorFlushList + 517), v7, *((_DWORD *)ProcessorFlushList + 1037), 2, 1);
          v20 = v43;
        }
        v22 = &v45[v20];
        v23 = v45;
        if ( v45 < v22 )
        {
          do
          {
            MiInsertTbFlushEntry(v27, *v23++, 1LL, 0);
          }
          while ( v23 < v22 );
          v17 = v33;
        }
        v11 = v29;
        goto LABEL_26;
      }
    }
LABEL_10:
    v15 = v30;
    if ( (unsigned __int64)v16 > v17 )
    {
      break;
    }
    v10 = v27;
  }
  if ( v27 )
  {
    if ( *(_WORD *)(a1 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(a1 + 56);
    }
    MiFreeWsleList(v7, v18, v27, 0);
    MiReleaseProcessorFlushList();
  }
  if ( v11 )
  {
    *(_QWORD *)(a2 + 40) = ((v11 << 23) + (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFF800000uLL)) ^ (*(_QWORD *)(a2 + 40) ^ ((v11 << 23) + (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFF800000uLL))) & 0xFFFFF800007FFFFFuLL;
    return 0LL;
  }
  else
  {
    *a3 = (*a3 >> 6) ^ ((*a3 >> 6) ^ *a3) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( (a4 & 1) == 0 )
    {
      MiSetFaultClusterContextBlockEntryState(a2, 1);
    }
    return v28 == 0;
  }
}
