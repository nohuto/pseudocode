/*
 * XREFs of NtGdiSelectBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiSelectBitmap(Gre::Base *a1, __int64 a2)
{
  char v4; // di
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int CurrentProcessId; // eax
  __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // r14
  __int64 UserAttr; // rax
  int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // esi
  __int64 v21; // rdi
  __int64 v22; // rax
  unsigned int v23; // eax
  __int64 v24; // rbx
  unsigned int v25; // esi
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v30; // edx
  __int64 v31; // r8
  int v32; // eax
  int v33; // eax
  __int64 v34; // [rsp+28h] [rbp-59h] BYREF
  int v35; // [rsp+30h] [rbp-51h]
  struct Gre::Base::SESSION_GLOBALS *v36; // [rsp+38h] [rbp-49h]
  __int64 v37; // [rsp+40h] [rbp-41h]
  _OWORD v38[2]; // [rsp+48h] [rbp-39h] BYREF
  _OWORD v39[2]; // [rsp+68h] [rbp-19h] BYREF
  char v40; // [rsp+88h] [rbp+7h]
  __int64 v41; // [rsp+A8h] [rbp+27h]
  _BYTE v42[16]; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v43; // [rsp+C0h] [rbp+3Fh]

  v36 = Gre::Base::Globals(a1);
  memset(v38, 0, sizeof(v38));
  v37 = 0LL;
  v34 = 0LL;
  v35 = 0;
  PushThreadGuardedObject(
    (__int64)v38,
    (__int64)&v34,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  v4 = 1;
  LOBYTE(v5) = 1;
  v6 = HmgLock((__int64)v36, (__int64)a1, v5, 0LL);
  v34 = v6;
  v7 = v6;
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v6 + 12));
      v7 = 0LL;
      v34 = 0LL;
    }
  }
  else
  {
    if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(0LL) != 1 )
    {
      GrepAuditBehaviorRestrictionViolations(1LL);
    }
    v7 = v34;
  }
  if ( v7 )
  {
    if ( (*(_DWORD *)(v7 + 44) & 2) == 0 )
    {
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      v9 = v34;
      v10 = CurrentProcessId & 0xFFFFFFFC;
      if ( *(_QWORD *)v34 )
      {
        v11 = HmgPentryFromPobj((__int64)v36, v34);
      }
      else
      {
        v11 = v34 + 2152;
        *(_OWORD *)(v34 + 2152) = 0LL;
        v43 = 0LL;
        *(_QWORD *)(v9 + 2168) = 0LL;
        *(_DWORD *)(v9 + 2160) = -2147483630;
        *(_QWORD *)(v9 + 2168) = GreEncodeUserModePointer(0LL);
      }
      if ( v10 == (*(_DWORD *)(v11 + 8) & 0xFFFFFFFE) )
      {
        UserAttr = DCOBJ::GetUserAttr((__int64)&v34);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes(v34, UserAttr) )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(v34 + 12));
            v34 = 0LL;
            goto LABEL_13;
          }
        }
      }
      *(_DWORD *)(v34 + 44) |= 2u;
      v7 = v34;
      v35 = 1;
    }
    v13 = *(_DWORD *)(v7 + 520);
    if ( (v13 & 4) != 0 )
    {
      v30 = v13 & 0xFFFFFFFB;
      *(_DWORD *)(v7 + 520) = v30;
      v31 = *(_QWORD *)(v7 + 976);
      v32 = *(_DWORD *)(v31 + 340);
      if ( (v30 & 1) != 0 )
      {
        v33 = v32 | 0x16090;
      }
      else
      {
        v33 = v32 | 0x6090;
      }
      *(_DWORD *)(v31 + 340) = v33;
    }
  }
LABEL_13:
  memset(v39, 0, sizeof(v39));
  PushThreadGuardedObject(
    (__int64)v39,
    (__int64)&v34,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v15 = v34;
  v40 = 1;
  if ( v34 )
  {
    if ( *(_WORD *)(v34 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v34, v14);
    }
    if ( *(_WORD *)(v34 + 12) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v34);
    }
    v15 = v34;
    if ( v34 )
    {
      v16 = *(_QWORD *)GrepSelectBitmap((__int64)v42, (__int64)&v34, a2, 0LL);
      v34 &= -(__int64)(v40 != 0);
      PopThreadGuardedObject((__int64)v39);
      v17 = v34;
      if ( v34 )
      {
        if ( v35 && (*(_DWORD *)(v34 + 44) & 2) != 0 )
        {
          v18 = (unsigned int)PsGetCurrentProcessId();
          v19 = v34;
          v20 = v18 & 0xFFFFFFFC;
          if ( *(_QWORD *)v34 )
          {
            v21 = HmgPentryFromPobj((__int64)v36, v34);
          }
          else
          {
            v21 = v34 + 2152;
            *(_OWORD *)(v34 + 2152) = 0LL;
            v41 = 0LL;
            *(_QWORD *)(v19 + 2168) = 0LL;
            *(_DWORD *)(v19 + 2160) = -2147483630;
            *(_QWORD *)(v19 + 2168) = GreEncodeUserModePointer(0LL);
          }
          if ( v20 == (*(_DWORD *)(v21 + 8) & 0xFFFFFFFE) )
          {
            v22 = DCOBJ::GetUserAttr((__int64)&v34);
            if ( v22 )
            {
              DC::RestoreAttributes(v34, v22);
            }
          }
          *(_DWORD *)(v34 + 44) &= ~2u;
          v17 = v34;
          v35 = 0;
        }
        _InterlockedDecrement16((volatile signed __int16 *)(v17 + 12));
        v34 = 0LL;
      }
      goto LABEL_39;
    }
    v4 = v40;
  }
  v34 = v15 & -(__int64)(v4 != 0);
  PopThreadGuardedObject((__int64)v39);
  v28 = v34;
  if ( v34 )
  {
    if ( v35 && (*(_DWORD *)(v34 + 44) & 2) != 0 )
    {
      v23 = (unsigned int)PsGetCurrentProcessId();
      v24 = v34;
      v25 = v23 & 0xFFFFFFFC;
      if ( *(_QWORD *)v34 )
      {
        v26 = HmgPentryFromPobj((__int64)v36, v34);
      }
      else
      {
        v26 = v34 + 2152;
        *(_OWORD *)(v34 + 2152) = 0LL;
        v41 = 0LL;
        *(_QWORD *)(v24 + 2168) = 0LL;
        *(_DWORD *)(v24 + 2160) = -2147483630;
        *(_QWORD *)(v24 + 2168) = GreEncodeUserModePointer(0LL);
      }
      if ( v25 == (*(_DWORD *)(v26 + 8) & 0xFFFFFFFE) )
      {
        v27 = DCOBJ::GetUserAttr((__int64)&v34);
        if ( v27 )
        {
          DC::RestoreAttributes(v34, v27);
        }
      }
      *(_DWORD *)(v34 + 44) &= ~2u;
      v28 = v34;
      v35 = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)(v28 + 12));
    v34 = 0LL;
  }
  v16 = 0LL;
LABEL_39:
  PopThreadGuardedObject((__int64)v38);
  return v16;
}
