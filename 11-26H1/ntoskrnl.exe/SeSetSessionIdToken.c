/*
 * XREFs of SeSetSessionIdToken
 * Callers:
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCopyClientTokenAndSetSilo
 *     SeSetSessionIdTokenWithLinked
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PsGetSessionObjectById
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenSessionById
 */

NTSTATUS __stdcall SeSetSessionIdToken(PACCESS_TOKEN Token, ULONG SessionId)
{
  void *v2; // r15
  void *SessionObjectById; // rsi
  struct _KTHREAD *CurrentThread; // rdx
  NTSTATUS v7; // r14d
  __int64 v8; // rbp
  __int64 v9; // r13
  __int64 v10; // r8
  bool v11; // zf
  __int64 v12; // rdx
  signed __int32 v14[8]; // [rsp+0h] [rbp-58h] BYREF
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  SessionObjectById = 0LL;
  v15 = 0LL;
  if ( !SeTokenDoesNotTrackSessionObject )
  {
    SessionObjectById = PsGetSessionObjectById(SessionId);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
  _InterlockedOr(v14, 0);
  if ( *((_BYTE *)Token + 204) )
  {
    v7 = STATUS_TOKEN_ALREADY_IN_USE;
    goto LABEL_28;
  }
  v7 = 0;
  if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)Token + 50) & 0x4000) != 0 )
    {
      v12 = *((_QWORD *)Token + 135);
      if ( v12 )
      {
        SepDereferenceLowBoxNumberEntry(*((_DWORD *)Token + 30), v12);
        *((_QWORD *)Token + 135) = 0LL;
      }
    }
    if ( *((_DWORD *)Token + 30) != SessionId )
    {
      SepSetTokenSessionById((__int64)Token, SessionId, 1, (__int64)SessionObjectById, &v15);
      v2 = v15;
      SessionObjectById = 0LL;
    }
    v11 = (*((_DWORD *)Token + 50) & 0x4000) == 0;
    *((_DWORD *)Token + 30) = SessionId;
    if ( !v11 )
    {
      v7 = SepSetTokenLowboxNumber((__int64)Token, *((unsigned __int8 **)Token + 98));
    }
    goto LABEL_28;
  }
  if ( *((_DWORD *)Token + 30) == SessionId )
  {
    goto LABEL_28;
  }
  v8 = 0LL;
  if ( (*((_DWORD *)Token + 50) & 0x4000) != 0 )
  {
    if ( *((_QWORD *)Token + 135) )
    {
      v8 = *((_QWORD *)Token + 135);
      *((_QWORD *)Token + 135) = 0LL;
    }
    v7 = SepSetTokenLowboxNumberEntry((__int64)Token, SessionId, *((unsigned __int8 **)Token + 98));
    if ( v7 < 0 )
    {
      goto LABEL_11;
    }
  }
  v9 = *((_QWORD *)Token + 183);
  if ( !v9 )
  {
LABEL_17:
    if ( v8 )
    {
      SepDereferenceLowBoxNumberEntry(*((_DWORD *)Token + 30), v8);
    }
    if ( *((_DWORD *)Token + 30) != SessionId )
    {
      SepSetTokenSessionById((__int64)Token, SessionId, 1, (__int64)SessionObjectById, &v15);
      v2 = v15;
      SessionObjectById = 0LL;
    }
    goto LABEL_28;
  }
  v10 = *((_QWORD *)Token + 147);
  *((_QWORD *)Token + 183) = 0LL;
  v7 = SepSetTokenAntiTamperEntry((__int64)Token, SessionId, *(unsigned __int8 **)(v10 + 16), *(_QWORD *)(v9 + 48));
  if ( v7 >= 0 )
  {
    SepDereferenceAntiTamperEntry(*((_DWORD *)Token + 30), v9);
    goto LABEL_17;
  }
  v11 = (*((_DWORD *)Token + 50) & 0x4000) == 0;
  *((_QWORD *)Token + 183) = v9;
  if ( !v11 )
  {
    SepDereferenceLowBoxNumberEntry(SessionId, *((_QWORD *)Token + 135));
LABEL_11:
    *((_QWORD *)Token + 135) = v8;
  }
LABEL_28:
  _InterlockedOr(v14, 0);
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegion();
  if ( SessionObjectById )
  {
    ObfDereferenceObject(SessionObjectById);
  }
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  return v7;
}
