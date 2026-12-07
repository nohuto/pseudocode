/*
 * XREFs of PspCreateThread
 * Callers:
 *     NtCreateThread
 *     NtCreateThreadEx
 *     PsCreateSystemThreadEx
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PspAllocateThread
 *     PspInsertThread
 *     PspIsProcessReadyForRemoteThread
 */

__int64 __fastcall PspCreateThread(
        __int64 a1,
        int a2,
        volatile void *a3,
        ULONG_PTR a4,
        _KPROCESS *a5,
        __int64 a6,
        volatile void *a7,
        __int64 a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  _KPROCESS *v13; // rdi
  struct _KTHREAD *CurrentThread; // r15
  _KPROCESS *Process; // rsi
  int inserted; // ebx
  char v18; // bl
  char PreviousMode; // r13
  __int64 v20; // rdx
  signed __int32 v21; // eax
  __int64 v22; // r12
  signed __int32 v24; // [rsp+60h] [rbp-A0h] BYREF
  int v25; // [rsp+64h] [rbp-9Ch]
  __int64 v26; // [rsp+68h] [rbp-98h]
  PVOID v27; // [rsp+70h] [rbp-90h] BYREF
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  volatile void *Address; // [rsp+A0h] [rbp-60h]
  volatile void *Destination; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-38h]
  struct _ACCESS_STATE AccessState; // [rsp+D0h] [rbp-30h] BYREF

  v13 = a5;
  v29 = a6;
  Destination = a7;
  v32 = a9;
  v26 = a11;
  v30 = a12;
  Address = a3;
  v25 = a2;
  v35 = a1;
  v31 = a13;
  v24 = 0;
  v27 = 0LL;
  memset_0(&AccessState, 0, 0x190uLL);
  Object = 0LL;
  v37 = 0LL;
  *(_OWORD *)v36 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  if ( a4 )
  {
    inserted = ObpReferenceObjectByHandleWithTag(
                 a4,
                 2u,
                 (__int64)PsProcessType,
                 KeGetCurrentThread()->PreviousMode,
                 'rCsP',
                 &Object,
                 0LL,
                 0LL);
    if ( inserted < 0 )
    {
      return (unsigned int)inserted;
    }
    v13 = (_KPROCESS *)Object;
  }
  else
  {
    if ( a8 )
    {
      return (unsigned int)-1073741816;
    }
    ObfReferenceObjectWithTag(a5, 'rCsP');
  }
  v18 = v13->SecureState.EntireField & 1;
  if ( a8 || v18 )
  {
    PreviousMode = CurrentThread->PreviousMode;
  }
  else
  {
    PreviousMode = 0;
  }
  if ( v13 != Process && !PspIsProcessReadyForRemoteThread((__int64)v13) )
  {
    return 3221225473LL;
  }
  v20 = v26;
  if ( v26 && a8 )
  {
    v20 = v26 & -(__int64)(v18 != 0);
    v26 = v20;
  }
  if ( v29
    || v20
    || ((__int64)v13[4].ThreadListHead.Flink & 1) == 0
    && ((__int64)Process[4].ThreadListHead.Flink & 1) == 0
    && !_bittest((const signed __int32 *)&v13[4].ThreadListHead.Flink + 1, 0xEu)
    && !_bittest((const signed __int32 *)&Process[4].ThreadListHead.Flink + 1, 0xEu) )
  {
    if ( PreviousMode )
    {
      if ( (v13[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        ObfDereferenceObjectWithTag(v13, 'rCsP');
        return 3221225480LL;
      }
      if ( (v13[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) != 0 )
      {
        inserted = -1073741816;
        goto LABEL_35;
      }
    }
    if ( (v13[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) != 0 && !v13[3].Padding[5] && a8 )
    {
      goto LABEL_44;
    }
    v21 = 0;
    v24 = 0;
    if ( (a10 & 1) != 0 )
    {
      v24 = 1;
      v21 = 1;
    }
    if ( (a10 & 2) != 0 )
    {
      v21 |= 2u;
      v24 = v21;
    }
    if ( (a10 & 4) != 0 )
    {
      v21 |= 4u;
      v24 = v21;
    }
    if ( (a10 & 0x10) != 0 )
    {
      v21 |= 0x80u;
      v24 = v21;
    }
    if ( (a10 & 0x20) != 0 )
    {
      v21 |= 0x100u;
      v24 = v21;
    }
    if ( (a10 & 0x40) != 0 )
    {
      v21 |= 0x200u;
      v24 = v21;
    }
    if ( v18 )
    {
      if ( a8 )
      {
LABEL_44:
        inserted = -1073741790;
        goto LABEL_35;
      }
      v24 = v21 | 0x400;
    }
    --CurrentThread->KernelApcDisable;
    if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&v13[1].ProfileListHead.Blink) )
    {
      ObfReferenceObjectWithTag(v13, 'rCsP');
      v36[0] = v32;
      v22 = v29;
      inserted = PspAllocateThread(
                   (ULONG_PTR)v13,
                   (unsigned int *)Address,
                   PreviousMode,
                   v29,
                   a8,
                   (void **)v36,
                   v26,
                   v30,
                   &v24,
                   &v27,
                   (_BYTE *)v31,
                   (__int64)&AccessState);
      if ( inserted >= 0 )
      {
        ObfDereferenceObjectWithTag(v13, 'rCsP');
        inserted = PspInsertThread(
                     v27,
                     v13,
                     v32,
                     &v24,
                     v25,
                     (_BYTE *)v31,
                     v22,
                     v30,
                     &AccessState,
                     (PVOID *)v35,
                     Destination);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v13[1].ProfileListHead.Blink);
        KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        ObfDereferenceObject(v27);
        return (unsigned int)inserted;
      }
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v13[1].ProfileListHead.Blink);
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    }
    else
    {
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      inserted = -1073741558;
    }
LABEL_35:
    ObfDereferenceObjectWithTag(v13, 'rCsP');
    return (unsigned int)inserted;
  }
  return 3221225506LL;
}
