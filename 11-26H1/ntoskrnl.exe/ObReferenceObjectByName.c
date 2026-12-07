/*
 * XREFs of ObReferenceObjectByName
 * Callers:
 *     CmLoadDifferencingKey
 *     IopGetDriverPathInformation
 *     IopGetLegacyVetoListDrivers
 *     ObShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 *     memset_0
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObpCaptureObjectName
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpReleaseLookupContext
 *     PsGetCurrentSilo
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     SeClearLearningModeObjectInformation
 *     SeDeleteAccessState
 *     SepCreateAccessStateFromSubjectContext
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObReferenceObjectByName(
        __int64 a1,
        int a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        PVOID *a8)
{
  PVOID *v9; // rsi
  int v11; // r13d
  _QWORD *v12; // r14
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 Process; // rsi
  void *v16; // rdx
  AutoBoost *v17; // r13
  ULONG_PTR v18; // rax
  _EJOB *Silo; // rax
  BOOLEAN v20; // r8
  bool v21; // sf
  __int64 v22; // rax
  __int64 v23; // rcx
  NTSTATUS v24; // [rsp+70h] [rbp-90h] BYREF
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+84h] [rbp-7Ch]
  __int128 v28; // [rsp+88h] [rbp-78h] BYREF
  struct _KTHREAD *v29; // [rsp+98h] [rbp-68h]
  PVOID *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int128 v32; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  __int64 v35[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-20h]
  __int128 v37; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v38; // [rsp+F8h] [rbp-8h]
  __int128 v39; // [rsp+108h] [rbp+8h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  _QWORD v41[20]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v42[28]; // [rsp+1C0h] [rbp+C0h] BYREF

  v9 = a8;
  v27 = a2;
  v31 = a7;
  v30 = a8;
  v11 = a4;
  v26 = a4;
  memset_0(v42, 0, sizeof(v42));
  v12 = 0LL;
  Object = 0LL;
  v28 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  v24 = 0;
  v36 = 0LL;
  v40 = 0LL;
  *(_OWORD *)v35 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  if ( !a1 )
  {
    return 3221225523LL;
  }
  result = ObpCaptureObjectName(a6, a1, (__int64)&v28, 1);
  v24 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( !(_WORD)v28 )
  {
    return 3221225523LL;
  }
  if ( !a3 )
  {
    CurrentThread = KeGetCurrentThread();
    a3 = v41;
    *((_QWORD *)&v32 + 1) = 0LL;
    Process = (__int64)CurrentThread->ApcState.Process;
    v34 = *(_QWORD *)(Process + 464);
    if ( CurrentThread && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
    {
      v29 = KeGetCurrentThread();
      --v29->SpecialApcDisable;
      v17 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)((char *)CurrentThread + 1424), 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CurrentThread[1].WaitBlockList, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(&CurrentThread[1].WaitBlockList, 0LL, v17, &CurrentThread[1].WaitBlockList);
      }
      if ( v17 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v17, v16);
        }
        else
        {
          *((_BYTE *)v17 + 10) = 1;
        }
      }
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 8) != 0 )
      {
        v12 = (_QWORD *)(*(_QWORD *)((char *)&CurrentThread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
        ObfReferenceObjectWithTag(v12, 'uSeS');
        DWORD2(v32) = *((_DWORD *)&CurrentThread[1].0 + 1) & 3;
      }
      PspUnlockThreadSecurityShared((__int64)CurrentThread, (__int64)v29);
      v11 = v26;
    }
    *(_QWORD *)&v32 = v12;
    v18 = PsReferencePrimaryTokenWithTag(Process, 0x75536553u);
    v33 = v18;
    if ( SeTokenLeakTracking )
    {
      if ( v18 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v18 + 1144) + 284LL));
        if ( v18 == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( v12 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v12[143] + 284LL));
        if ( v12 == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    v24 = SepCreateAccessStateFromSubjectContext(&v32, v41, v42, v11, (_DWORD *)(a5 + 76));
    if ( v24 < 0 )
    {
      goto LABEL_21;
    }
    v9 = v30;
  }
  Silo = PsGetCurrentSilo();
  v24 = ObpLookupObjectName(0LL, a6, v31, 0LL, 0LL, Silo, (__int64)a3, (__int64)v35, 0LL, (__int64)&Object);
  ObpReleaseLookupContext((__int64)v35);
  v21 = v24 < 0;
  *v9 = 0LL;
  if ( !v21 )
  {
    if ( SepLearningModeTokenCount )
    {
      v22 = (unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8));
      *(_QWORD *)&v39 = 0LL;
      v23 = ObTypeIndexTable[v22];
      *((_QWORD *)&v38 + 1) = &v28;
      *(_QWORD *)&v38 = v23 + 16;
      SeSetLearningModeObjectInformation((__int64)&v37);
    }
    if ( ObpCheckObjectReference((volatile signed __int64 *)Object, (__int64)a3, v20, a6, &v24) )
    {
      *v9 = Object;
    }
    else
    {
      ObfDereferenceObject(Object);
    }
    SeClearLearningModeObjectInformation();
  }
  if ( a3 == v41 )
  {
    SeDeleteAccessState((__int64)a3);
  }
LABEL_21:
  ObpFreeObjectNameBuffer((__int64)&v28);
  return (unsigned int)v24;
}
