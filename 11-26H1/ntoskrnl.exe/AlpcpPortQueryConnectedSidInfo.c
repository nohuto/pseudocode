/*
 * XREFs of AlpcpPortQueryConnectedSidInfo
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcpReferenceConnectedPort
 *     ExAcquireResourceSharedLite
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     RtlWriteULongToUser
 *     SeCaptureSid
 */

__int64 __fastcall AlpcpPortQueryConnectedSidInfo(void *a1, _BYTE *a2, __int64 a3, _DWORD *a4, char a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  _BYTE *v11; // r14
  signed __int64 *v12; // rsi
  _QWORD *v13; // rax
  struct _KLOCK_ENTRIES *v14; // r9
  _QWORD *v15; // r15
  unsigned __int64 *v16; // rdi
  void *v17; // rdx
  AutoBoost *v18; // rsi
  unsigned int v19; // edi
  ULONG_PTR v20; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 *v22; // rdx
  unsigned int v23; // ecx
  int v24; // [rsp+20h] [rbp-E8h]
  PVOID P[5]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE Sid2[80]; // [rsp+70h] [rbp-98h] BYREF

  P[2] = a1;
  P[3] = a2;
  P[0] = 0LL;
  memset_0(Sid2, 0, 0x44uLL);
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( a4 )
  {
    if ( a5 )
    {
      RtlWriteULongToUser(a4, 0);
    }
    else
    {
      *a4 = 0;
    }
  }
  if ( a5 )
  {
    result = SeCaptureSid(a2, a5, v8, v9, v24, 1, P);
    v11 = P[0];
  }
  else
  {
    v11 = a2;
    P[0] = a2;
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    v12 = 0LL;
    v13 = AlpcpReferenceConnectedPort((__int64)a1);
    v15 = v13;
    if ( v13 )
    {
      v16 = v13 + 44;
      v18 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 44), 0LL, 0LL, v14);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v16, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v16, 0, v18, (struct _KLOCK_ENTRIES *)v16);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      v12 = 0LL;
      if ( (v15[3] & 1) == 0 )
      {
        v12 = (signed __int64 *)v15[3];
      }
      if ( v12 )
      {
        ObfReferenceObjectWithTag(v12, 'cplA');
      }
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v16, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v16);
      }
      KeAbPostRelease((ULONG_PTR)v16);
      ObfDereferenceObject(v15);
    }
    if ( v12 )
    {
      v20 = PsReferencePrimaryTokenWithTag((__int64)v12, 0x746C6644u);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 48), 1u);
      v22 = **(unsigned __int8 ***)(v20 + 152);
      v23 = 4 * v22[1] + 8;
      if ( v23 <= 0x44 )
      {
        memmove(Sid2, v22, v23);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v20 + 48));
      KeLeaveCriticalRegion();
      ObFastDereferenceObject(v12 + 73, v20, 0x746C6644u);
      v19 = RtlEqualSid(v11, Sid2) == 0 ? 0xC00002A0 : 0;
      ObfDereferenceObjectWithTag(v12, 'cplA');
    }
    else
    {
      v19 = -1073741769;
    }
    if ( v11 != a2 && (unsigned __int8)a5 <= 1u )
    {
      ExFreePoolWithTag(v11, 0);
    }
    return v19;
  }
  return result;
}
