/*
 * XREFs of MiFindProcessImageHotPatchRecord
 * Callers:
 *     MiCreatePatchSectionRequest
 *     MiGetAllRegisteredPatches
 *     MiQuerySingleLoadedPatch
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiCompareHotPatchNodes
 *     MiDuplicateUnicodeString
 *     MiFindHotPatchRecord
 *     MiFindUserSidHotPatchContext
 *     ObfDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlIsPatchMachineApplicable
 *     SeQueryUserSidToken
 */

__int64 __fastcall MiFindProcessImageHotPatchRecord(__int64 a1, int a2, int a3, int a4, UNICODE_STRING *a5)
{
  struct _KLOCK_ENTRIES *v9; // r9
  struct _KTHREAD *CurrentThread; // rdi
  void *v11; // rdx
  AutoBoost *v12; // rbx
  int v13; // ebp
  void *v14; // rsi
  __int64 v15; // rbx
  int v16; // eax
  int HotPatchRecord; // ebx
  bool v18; // zf
  __int64 UserSidHotPatchContext; // rax
  __int128 v21; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-D0h]
  int v23; // [rsp+60h] [rbp-C8h]
  int v24; // [rsp+64h] [rbp-C4h]
  __int128 v25; // [rsp+68h] [rbp-C0h]
  __int64 v26; // [rsp+78h] [rbp-B0h]
  _BYTE v27[80]; // [rsp+80h] [rbp-A8h] BYREF

  memset_0(v27, 0, 0x44uLL);
  CurrentThread = KeGetCurrentThread();
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E36918, 0LL, 0LL, v9);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&qword_140E36918, 0, v12, (struct _KLOCK_ENTRIES *)&qword_140E36918);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
  }
  v13 = *(unsigned __int16 *)(a1 + 1772);
  if ( qword_140E368F8 )
  {
    v14 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
    SeQueryUserSidToken((__int64)v14, v27, 0x44u, 0LL);
    UserSidHotPatchContext = MiFindUserSidHotPatchContext(v27);
    if ( UserSidHotPatchContext )
    {
      HotPatchRecord = MiFindHotPatchRecord((__int64 *)(UserSidHotPatchContext + 24), 1, a2, a3, v13, 0LL, a5);
      if ( HotPatchRecord != -1073741275 )
      {
        goto LABEL_16;
      }
    }
  }
  else
  {
    v14 = 0LL;
  }
  v15 = xmmword_140E36900;
  v22 = 0LL;
  v24 = a3;
  v26 = 0LL;
  v23 = a2;
  v21 = 0LL;
  v25 = 0LL;
  if ( !(_QWORD)xmmword_140E36900 )
  {
    goto LABEL_15;
  }
  do
  {
    v16 = MiCompareHotPatchNodes((__int64)&v21, v15);
    if ( v16 < 0 )
    {
      v15 = *(_QWORD *)v15;
    }
    else
    {
      if ( v16 <= 0 )
      {
        break;
      }
      v15 = *(_QWORD *)(v15 + 8);
    }
  }
  while ( v15 );
  if ( v15 && (!(_WORD)v13 || RtlIsPatchMachineApplicable(v13, *(_DWORD *)(v15 + 36))) )
  {
    if ( !a5
      || (HotPatchRecord = MiDuplicateUnicodeString(a5, (const UNICODE_STRING *)(v15 + 40), 0), HotPatchRecord >= 0) )
    {
      HotPatchRecord = 0;
    }
  }
  else
  {
LABEL_15:
    HotPatchRecord = -1073741275;
  }
LABEL_16:
  if ( !a4 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E36918, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(&qword_140E36918);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E36918);
    v18 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v18 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  return (unsigned int)HotPatchRecord;
}
