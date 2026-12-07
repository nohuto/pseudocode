/*
 * XREFs of MmUpdateUserShadowStackValue
 * Callers:
 *     PspFreeUserFiberShadowStack
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     KeYieldProcessorEx
 *     MiCaptureDirtyBitToPfn
 *     MiLockLowestValidPageTableEx
 *     MiLockWorkingSetShared
 *     MiMapPageInHyperSpaceWorker
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiReadPteShadow
 *     MiReleasePageFileInfo
 *     MiUnlockAndDereferenceVad
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     RtlReadUCharFromUser
 */

__int64 __fastcall MmUpdateUserShadowStackValue(unsigned __int64 a1, signed __int64 a2, __int64 a3)
{
  ULONG_PTR v4; // rax
  ULONG_PTR v5; // rsi
  unsigned int v6; // edi
  unsigned __int64 v7; // rdx
  BOOL v8; // r14d
  _QWORD *v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct _LIST_ENTRY **p_Blink; // r15
  unsigned __int64 v16; // rdi
  volatile signed __int64 *v17; // r13
  unsigned __int64 PteShadow; // r14
  __int64 v19; // r14
  ULONG_PTR v20; // rdi
  __int64 v21; // rdx
  __int64 *v22; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+80h] [rbp+18h] BYREF
  int v25; // [rsp+84h] [rbp+1Ch]
  ULONG_PTR v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = HIDWORD(a3);
  v24 = 0;
  v22 = 0LL;
  if ( (a1 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v4 = MiObtainReferencedVadEx(a1, 0, (int *)&v24);
  v5 = v4;
  v26 = v4;
  if ( v4 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 0x1080000) == 0x1080000 )
    {
      p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
      v16 = (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
      while ( 1 )
      {
        RtlReadUCharFromUser(a1);
        LOBYTE(v24) = MiLockWorkingSetShared((__int64)p_Blink);
        v17 = MiLockLowestValidPageTableEx((__int64)p_Blink, v16, (unsigned __int64 *)&v22, 0);
        PteShadow = *v22;
        if ( (unsigned __int64)v22 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v22 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow((unsigned __int64)v22, *v22);
        }
        if ( v17 == (volatile signed __int64 *)((((v16 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL)
          && (PteShadow & 1) != 0 )
        {
          break;
        }
        MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v17);
        LOBYTE(v21) = v24;
        MiUnlockWorkingSetShared((__int64)p_Blink, v21);
      }
      v19 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
      v20 = 48 * v19 - 0x220000000000LL;
      LODWORD(v26) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v26);
        }
        while ( *(__int64 *)(v20 + 24) < 0 );
      }
      v7 = MiMapPageInHyperSpaceWorker(v19, 0LL, 0x80000000) + (a1 & 0xFFF);
      v8 = a2 == _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, a2);
      v9 = (_QWORD *)((((v7 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
      v10 = 1LL;
      do
      {
        *v9++ = 0LL;
        --v10;
      }
      while ( v10 );
      v11 = MiCaptureDirtyBitToPfn(v20);
      if ( v11 )
      {
        v12 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v20 + 40) >> 43) & 0x3FFLL));
      }
      else
      {
        v12 = 0LL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v11 )
      {
        MiReleasePageFileInfo(v12, v11, 1);
      }
      MiUnlockPageTableInternal((__int64)p_Blink, (unsigned __int64)v17);
      LOBYTE(v13) = v24;
      MiUnlockWorkingSetShared((__int64)p_Blink, v13);
      v6 = !v8 ? 0xC0000272 : 0;
    }
    else
    {
      v6 = -1073741800;
    }
  }
  else
  {
    v6 = v24;
  }
  if ( v5 )
  {
    MiUnlockAndDereferenceVad(v5);
  }
  return v6;
}
