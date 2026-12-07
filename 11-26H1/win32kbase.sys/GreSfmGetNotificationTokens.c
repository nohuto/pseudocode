/*
 * XREFs of GreSfmGetNotificationTokens
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GetNotificationTokens@SfmTokenArray@@QEAAJIPEAIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?SfmResetTokenEvent@@YAJXZ
 *     EngAcquireSemaphoreShared
 *     McTemplateK0pz_EtwWriteTransfer
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall GreSfmGetNotificationTokens(__int64 a1, unsigned int *a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  unsigned int v5; // ebp
  __int64 v6; // r14
  _ERESOURCE *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 *v13; // rbx
  unsigned int NotificationTokens; // eax
  unsigned int v15; // edi
  bool v16; // zf
  struct _GRETHREAD *v17; // rax
  unsigned int v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = 0;
  v5 = a1;
  v6 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v7 = (_ERESOURCE *)(*(_QWORD *)v6 + 520LL);
  EngAcquireSemaphoreShared((HSEMAPHORE)v7);
  GrepAcquireLockValidate<7>();
  if ( UserIsCurrentProcessDwm(v9, v8, v10) )
  {
    v13 = *(unsigned __int64 **)(v6 + 4344);
    if ( v13 )
    {
      GreAcquirePushLockExclusive(*(PULONG_PTR *)(v6 + 4344));
    }
    NotificationTokens = SfmTokenArray::GetNotificationTokens(
                           (SfmTokenArray *)(*(_QWORD *)(v6 + 4344) + 8LL),
                           v5,
                           &v19,
                           a3);
    v11 = *(_QWORD *)(v6 + 4344);
    v15 = NotificationTokens;
    if ( !*(_DWORD *)(v11 + 20) )
    {
      SfmResetTokenEvent(v11);
    }
    if ( v13 )
    {
      GreReleasePushLockExclusive(v13);
    }
  }
  else
  {
    v15 = -1073741790;
  }
  v16 = gbLockEtw == 0;
  *a2 = v19;
  if ( !v16 && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v11, &LockRelease, v12, v7, L"DwmState");
  }
  v17 = GreGetCurrentThreadCrossSessionCheck();
  if ( v17 )
  {
    v16 = (*((_BYTE *)v17 + 15))-- == 1;
    if ( v16 )
    {
      *(_QWORD *)v17 &= ~0x80uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v7);
  return v15;
}
