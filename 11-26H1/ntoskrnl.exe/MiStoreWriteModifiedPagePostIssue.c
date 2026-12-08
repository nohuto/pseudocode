/*
 * XREFs of MiStoreWriteModifiedPagePostIssue
 * Callers:
 *     MiStoreWriteIssue
 * Callees:
 *     KeYieldProcessorEx
 *     MiIsPfnOriginalPteLost
 *     MiMakePageFilePte
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiStoreFreeWriteSupport
 *     MiStoreLogWriteIssueFailure
 *     MiTransferSoftwarePte
 *     MiUpdatePfnBackingStore
 */

__int64 __fastcall MiStoreWriteModifiedPagePostIssue(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r13
  __int64 v3; // r15
  unsigned int v4; // edi
  unsigned __int64 v5; // r14
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // rbx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 PageFilePte; // rdx
  unsigned __int64 v18; // r11
  unsigned __int64 *v19; // r9
  __int64 v20; // rdx
  _KPROCESS *v22; // rax
  __int64 v23; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 v28; // r8
  __int64 v29; // r8
  _KPROCESS *v30; // rax
  __int64 v31; // r8
  unsigned __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  char v35; // r9
  __int64 v36; // rcx
  _QWORD v37[9]; // [rsp+30h] [rbp-48h] BYREF
  _KSCHEDULING_GROUP_POLICY v38; // [rsp+80h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_DWORD *)v1;
  v5 = *(unsigned int *)(v1 + 24);
  v6 = *(unsigned int *)(v1 + 4);
  if ( *(int *)v1 < 0 )
  {
    if ( v4 == -1073741670 )
    {
      *(_DWORD *)(a1 + 112) = 1;
    }
    ++*(_DWORD *)(a1 + 96);
    *(_BYTE *)((v5 >> 3) + *(_QWORD *)(*(_QWORD *)(v2 + 1528) + 8LL)) |= 1 << (v5 & 7);
    v34 = MiTransferSoftwarePte(*(__int64 *)&RtlpInterceptorRoutines, v3, v6, 1);
    MiReleasePageFileInfo(v2, v34, v35 + 2);
    MiStoreFreeWriteSupport(*(PSLIST_ENTRY *)(v1 + 48), (_SLIST_HEADER *)v2);
    ++*(_DWORD *)(v2 + 1336);
    if ( *(_QWORD *)&qword_140E369A0 )
    {
      if ( **(_DWORD **)&qword_140E369A0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 2) != 0 )
        {
          v36 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
          if ( (v36 & 2) == v36 )
          {
            MiStoreLogWriteIssueFailure(v36, v4, v1 + 8, *(unsigned int *)(v1 + 4), *(_DWORD *)(v2 + 1336));
          }
        }
      }
    }
    return 0LL;
  }
  else
  {
    v7 = 48LL * *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v5 + 48) - 0x220000000000LL;
    v38.Value = 0;
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 72LL);
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v38);
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
    v9 = v8 + 96 + 8 * v5;
    v10 = *(_QWORD *)v9;
    if ( (*(_QWORD *)v9 & 8LL) != 0 )
    {
      *(_QWORD *)v9 &= ~8uLL;
    }
    else
    {
      v10 = -(__int64)((*(_QWORD *)v9 & 4LL) != 0) & *(_QWORD *)v9;
    }
    v11 = *(_QWORD *)v9;
    v12 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v9 >= 0xFFFFF6FB7DBED000uLL
      && v9 <= 0xFFFFF6FB7DBED7F8uLL
      && (v11 & 1) != 0
      && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
    {
      v22 = MiPteHasShadow();
      if ( v22 )
      {
        KernelWaitTime = v22[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v25 = *(_QWORD *)(KernelWaitTime + 8 * ((v9 >> 3) & 0x1FF));
          if ( (v25 & 0x20) != 0 )
          {
            v23 |= 0x20uLL;
          }
          v11 = v23 | 0x42;
          if ( (v25 & 0x42) == 0 )
          {
            v11 = v23;
          }
        }
      }
    }
    v13 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
    *(_QWORD *)v9 = v13;
    v37[0] = v13;
    v14 = v13;
    if ( (unsigned __int64)v37 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v37 <= v12 )
    {
      v26 = v13;
      if ( (v13 & 1) != 0 && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          v28 = Process[2].KernelWaitTime;
          if ( v28 )
          {
            v29 = *(_QWORD *)(v28 + 8 * (((unsigned __int64)v37 >> 3) & 0x1FF));
            if ( (v29 & 0x20) != 0 )
            {
              v26 = v13 | 0x20;
            }
            v14 = v26 | 0x42;
            if ( (v29 & 0x42) == 0 )
            {
              v14 = v26;
            }
          }
        }
      }
    }
    v37[0] = ((v14 & 0x400) != 0 ? -5LL : -65537LL) & v14;
    v15 = v37[0];
    if ( (v13 & 0x400) == 0 )
    {
      v15 = v37[0] & 0xFFFFFFFFFFFFFFF3uLL;
    }
    if ( v3 )
    {
      v16 = *(unsigned __int16 *)(v3 + 172);
      if ( v15 )
      {
        if ( qword_140E2DB00 )
        {
          if ( (v15 & 0x10) != 0 )
          {
            LODWORD(v15) = v15 & 0xFFFFFFEF;
          }
          else
          {
            LODWORD(v15) = qword_140E2DB08 & v15;
          }
        }
        PageFilePte = (unsigned int)v15 | (unsigned __int64)(v6 << 32);
        if ( qword_140E2DB00 )
        {
          if ( (qword_140E2DB00 & PageFilePte) != 0 )
          {
            PageFilePte |= 0x10uLL;
          }
          else
          {
            PageFilePte |= qword_140E2DB00;
          }
        }
      }
      else
      {
        PageFilePte = MiMakePageFilePte(v6);
      }
      v15 = (v16 << 12) ^ (PageFilePte ^ (v16 << 12)) & 0xFFFFFFFFFFFF0FFFuLL | 8;
    }
    *(_QWORD *)v9 = v15;
    if ( !MiIsPfnOriginalPteLost(v7) )
    {
      v19 = (unsigned __int64 *)(v7 + 16);
      v20 = *(_QWORD *)(v7 + 16);
      if ( (unsigned __int64)(v7 + 16) >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v19 <= v18
        && (v20 & 1) != 0
        && ((v20 & 0x20) == 0 || (v20 & 0x42) == 0) )
      {
        v30 = MiPteHasShadow();
        if ( v30 )
        {
          v32 = v30[2].KernelWaitTime;
          if ( v32 )
          {
            v33 = *(_QWORD *)(v32 + 8 * (((unsigned __int64)v19 >> 3) & 0x1FF));
            if ( (v33 & 0x20) != 0 )
            {
              v31 |= 0x20uLL;
            }
            v20 = v31 | 0x42;
            if ( (v33 & 0x42) == 0 )
            {
              v20 = v31;
            }
          }
        }
      }
      *v19 = v20 & 0xFFFFFFFFFFFFFFFBuLL;
      MiUpdatePfnBackingStore(v7, v3, v6);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v10 )
    {
      MiReleasePageFileInfo(v2, v10, 3);
    }
    return 1LL;
  }
}
