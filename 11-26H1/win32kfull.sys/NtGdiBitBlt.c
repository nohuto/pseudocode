/*
 * XREFs of NtGdiBitBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiBitBlt(
        Gre::Base *a1,
        unsigned int a2,
        LONG a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        char a11)
{
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int v20; // ebx
  XLATEOBJ v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+80h] [rbp-88h]
  _OWORD v24[2]; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v25[2]; // [rsp+A8h] [rbp-60h] BYREF
  char v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D0h] [rbp-38h] BYREF
  int v28; // [rsp+D8h] [rbp-30h]
  ULONG *pulXlate; // [rsp+E0h] [rbp-28h]
  __int64 v30; // [rsp+E8h] [rbp-20h]
  _OWORD v31[2]; // [rsp+F0h] [rbp-18h] BYREF
  _OWORD v32[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v33; // [rsp+130h] [rbp+28h]
  __int16 v34; // [rsp+138h] [rbp+30h]

  v22.pulXlate = (ULONG *)Gre::Base::Globals(a1);
  memset(v24, 0, sizeof(v24));
  v23 = 0LL;
  *(_QWORD *)&v22.iUniq = 0LL;
  *(_DWORD *)&v22.iSrcType = 0;
  PushThreadGuardedObject(
    (__int64)v24,
    (__int64)&v22,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v15) = 1;
  v16 = HmgLock((__int64)v22.pulXlate, (__int64)a1, v15, 0LL);
  *(_QWORD *)&v22.iUniq = v16;
  if ( v16 )
  {
    if ( *(_DWORD *)(v16 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v16 + 12));
      *(_QWORD *)&v22.iUniq = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction(v17) != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( *(_QWORD *)&v22.iUniq )
  {
    if ( (unsigned int)DCOBJ::SaveAttributes((DCOBJ *)&v22) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&v22.iUniq + 520LL) & 4) != 0 )
      {
        DC::vMarkTransformDirty(*(DC **)&v22.iUniq);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)&v22.iUniq + 12LL));
      *(_QWORD *)&v22.iUniq = 0LL;
    }
  }
  memset(v25, 0, sizeof(v25));
  PushThreadGuardedObject(
    (__int64)v25,
    (__int64)&v22,
    (__int64)UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v26 = 1;
  if ( *(_QWORD *)&v22.iUniq )
  {
    if ( *(_WORD *)(*(_QWORD *)&v22.iUniq + 12LL) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v19, v18);
    }
    if ( *(_WORD *)(*(_QWORD *)&v22.iUniq + 12LL) != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v22);
    }
  }
  pulXlate = v22.pulXlate;
  v30 = 0LL;
  v27 = 0LL;
  memset(v31, 0, sizeof(v31));
  v28 = 0;
  PushThreadGuardedObject(
    (__int64)v31,
    (__int64)&v27,
    (__int64)UnexpectedThreadTerminationHandler<HmgLockResult<META>>::OnUnexpectedThreadTerminationStatic);
  memset(v32, 0, sizeof(v32));
  PushThreadGuardedObject(
    (__int64)v32,
    (__int64)&v27,
    (__int64)UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::OnUnexpectedThreadTerminationStatic);
  v33 = a6;
  v34 = 1;
  if ( *(_QWORD *)&v22.iUniq )
  {
    if ( a6 == **(_QWORD **)&v22.iUniq )
    {
      v34 = 256;
      v27 = *(_QWORD *)&v22.iUniq;
    }
    v20 = GrepBitBltImpl(&v22, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)&v27, a7, a8, a9, a10, a11 & 0xFD);
    if ( !(_BYTE)v34 )
    {
      v27 = 0LL;
    }
    PopThreadGuardedObject((__int64)v32);
    DCOBJ::~DCOBJ((DCOBJ *)&v27);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v22);
  }
  else
  {
    EngSetLastError(6u);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)&v22);
    return 0;
  }
  return v20;
}
