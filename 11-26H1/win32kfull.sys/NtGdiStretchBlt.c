/*
 * XREFs of NtGdiStretchBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiStretchBlt(
        Gre::Base *a1,
        int a2,
        unsigned int a3,
        int a4,
        LONG a5,
        __int64 a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        unsigned int a12)
{
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // ebx
  DC *v23; // [rsp+78h] [rbp-90h] BYREF
  int v24; // [rsp+80h] [rbp-88h]
  struct Gre::Base::SESSION_GLOBALS *v25; // [rsp+88h] [rbp-80h]
  __int64 v26; // [rsp+90h] [rbp-78h]
  _OWORD v27[2]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v28[2]; // [rsp+B8h] [rbp-50h] BYREF
  char v29; // [rsp+D8h] [rbp-30h]
  DC *v30; // [rsp+E0h] [rbp-28h] BYREF
  int v31; // [rsp+E8h] [rbp-20h]
  struct Gre::Base::SESSION_GLOBALS *v32; // [rsp+F0h] [rbp-18h]
  __int64 v33; // [rsp+F8h] [rbp-10h]
  __int128 v34; // [rsp+100h] [rbp-8h] BYREF
  _OWORD v35[2]; // [rsp+120h] [rbp+18h] BYREF
  __int64 v36; // [rsp+140h] [rbp+38h]
  __int16 v37; // [rsp+148h] [rbp+40h]

  v25 = Gre::Base::Globals(a1);
  memset(v27, 0, sizeof(v27));
  v26 = 0LL;
  v23 = 0LL;
  v24 = 0;
  PushThreadGuardedObject(
    (__int64)v27,
    (__int64)&v23,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v16) = 1;
  v17 = HmgLock((__int64)v25, (__int64)a1, v16, 0LL);
  v23 = (DC *)v17;
  if ( v17 )
  {
    if ( *(_DWORD *)(v17 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v17 + 12));
      v23 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v18) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( v23 )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v23) )
    {
      if ( (*((_DWORD *)v23 + 130) & 4) != 0 )
      {
        DC::vMarkTransformDirty(v23);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)v23 + 6);
      v23 = 0LL;
    }
  }
  memset(v28, 0, sizeof(v28));
  PushThreadGuardedObject(
    (__int64)v28,
    (__int64)&v23,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v29 = 1;
  if ( v23 )
  {
    if ( *((_WORD *)v23 + 6) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v20, v19);
    }
    if ( *((_WORD *)v23 + 6) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v23);
    }
  }
  v32 = v25;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(&v34);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v35);
  v36 = a6;
  v37 = 1;
  if ( v23 && a6 == *(_QWORD *)v23 )
  {
    v37 = 256;
    v30 = v23;
  }
  v21 = GrepStretchBlt(&v23, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)&v30, a7, a8, a9, a10, a11, a12, 0);
  if ( !(_BYTE)v37 )
  {
    v30 = 0LL;
  }
  PopThreadGuardedObject((__int64)v35);
  DCOBJ::~DCOBJ((DCOBJ *)&v30);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v23);
  return v21;
}
