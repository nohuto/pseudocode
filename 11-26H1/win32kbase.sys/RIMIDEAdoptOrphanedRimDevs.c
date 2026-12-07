/*
 * XREFs of RIMIDEAdoptOrphanedRimDevs
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     ?ResumeDevice@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIDEIsCompatibleDevice
 *     RIMLockExclusive
 *     RIMRemoveHoldingFrame
 *     RIMUnlockExclusive
 */

_QWORD *__fastcall RIMIDEAdoptOrphanedRimDevs(unsigned __int64 *Object, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 *v9; // rcx
  __int64 v10; // r8
  _QWORD **v11; // r15
  _QWORD *v12; // rsi
  __int64 v13; // rbx
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rsi
  __int64 v18; // rbx
  _QWORD *v19; // rdi
  unsigned __int64 *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rax
  __int64 *i; // rdi
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // r9
  _QWORD *v31; // rax
  __int64 v32; // r8
  _QWORD *v33; // rdx
  PVOID *v34; // r8
  _QWORD *v35; // rax
  _QWORD *result; // rax
  _QWORD *v37; // [rsp+20h] [rbp-10h] BYREF
  _QWORD **v38; // [rsp+28h] [rbp-8h]

  UserSessionState = W32GetUserSessionState(Object, a2, a3);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  v11 = (_QWORD **)(W32GetUserSessionState(v6, v5, v7) + 128);
  v12 = *v11;
  v38 = &v37;
  v37 = &v37;
  while ( v12 != v11 )
  {
    v13 = (unsigned __int64)(v12 + 7) & -(__int64)(v12 != (_QWORD *)16);
    v9 = *(unsigned __int64 **)(v13 + 0x140);
    if ( v9 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(((unsigned __int64)(v12 + 7) & -(__int64)(v12 != (_QWORD *)16)) + 0x20) + 11LL) )
      {
        if ( *((_BYTE *)v9 + 81) )
        {
          v8 = *(unsigned int *)(((unsigned __int64)(v12 + 7) & -(__int64)(v12 != (_QWORD *)16)) + 0xA8);
          if ( (v8 & 0x2000) != 0
            && ((*(_DWORD *)(((unsigned __int64)(v12 + 7) & -(__int64)(v12 != (_QWORD *)16)) + 0xB8) & 4) == 0
             || (v8 & 0x40000000) != 0) )
          {
            if ( v9 == Object )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 859);
            }
            if ( (unsigned int)RIMIDEIsCompatibleDevice(
                                 Object,
                                 (unsigned __int64)(v12 + 7) & -(__int64)(v12 != (_QWORD *)16)) )
            {
              v14 = (_QWORD *)(v13 + 104);
              if ( (_QWORD *)*v14 != v14 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 865);
              }
              v15 = v38;
              if ( *v38 != &v37 )
              {
LABEL_46:
                __fastfail(3u);
              }
              *(_QWORD *)(((unsigned __int64)(v12 + 7) & -(__int64)(v12 != (_QWORD *)16)) + 0x70) = v38;
              v9 = (unsigned __int64 *)&v37;
              *v14 = &v37;
              *v15 = v14;
              v38 = (_QWORD **)(v13 + 104);
              *(_DWORD *)(v13 + 184) |= 0x10u;
            }
          }
        }
      }
    }
    v12 = (_QWORD *)*v12;
  }
  v16 = W32GetUserSessionState(v9, v8, v10);
  RIMUnlockExclusive((unsigned __int64 *)(v16 + 48));
  v17 = v37;
  while ( 1 )
  {
    result = &v37;
    if ( v17 == &v37 )
    {
      return result;
    }
    v18 = (__int64)(v17 - 13);
    v19 = v17;
    v20 = (unsigned __int64 *)v17[27];
    RIMLockExclusive(v20 + 13);
    v17 = (_QWORD *)*v17;
    if ( (_QWORD *)v17[1] != v19 )
    {
      goto LABEL_46;
    }
    v24 = (_QWORD *)v19[1];
    if ( (_QWORD *)*v24 != v19 )
    {
      goto LABEL_46;
    }
    *v24 = v17;
    v17[1] = v24;
    v19[1] = v19;
    *v19 = v19;
    for ( i = (__int64 *)(v20 + 53); ; i = (__int64 *)(v26 + 40) )
    {
      v26 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v26 == v18 )
      {
        if ( *(_QWORD *)(v18 + 232) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 895);
        }
        *i = *(_QWORD *)(v18 + 40);
        break;
      }
    }
    if ( (*(_DWORD *)(v18 + 168) & 0x200) != 0 )
    {
      v27 = v18 + 88;
      if ( *(_QWORD *)v27 == v27 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 904);
      }
      v28 = *(_QWORD *)v27;
      if ( *(_QWORD *)(*(_QWORD *)v27 + 8LL) != v27 )
      {
        goto LABEL_46;
      }
      v29 = *(_QWORD **)(v18 + 96);
      if ( *v29 != v27 )
      {
        goto LABEL_46;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      *(_DWORD *)(v18 + 168) &= ~0x200u;
      *(_QWORD *)(v18 + 96) = v27;
      *(_QWORD *)v27 = v27;
      InputTraceLogging::RIM::ResumeDevice((const struct RIMDEV *)v18, v21, v22, v23);
    }
    if ( (*(_DWORD *)(v18 + 184) & 0x80u) != 0 )
    {
      v30 = *(_QWORD *)(v18 + 480);
      v31 = (_QWORD *)(v30 + 928);
      v32 = *(_QWORD *)(v30 + 928);
      if ( *(_QWORD *)(v32 + 8) != v30 + 928 )
      {
        goto LABEL_46;
      }
      v33 = *(_QWORD **)(v30 + 936);
      if ( (_QWORD *)*v33 != v31 )
      {
        goto LABEL_46;
      }
      *v33 = v32;
      *(_QWORD *)(v32 + 8) = v33;
      *(_QWORD *)(v30 + 936) = v31;
      *v31 = v31;
    }
    RIMRemoveHoldingFrame((__int64)v20, v18);
    RIMUnlockExclusive(v20 + 13);
    ObfDereferenceObject(v20);
    RIMLockExclusive(Object + 13);
    if ( ObReferenceObjectByPointer(Object, 3u, ExRawInputManagerObjectType, 1) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 931);
    }
    *(_QWORD *)(v18 + 320) = Object;
    *(_QWORD *)(v18 + 40) = Object[53];
    Object[53] = v18;
    if ( (*(_DWORD *)(v18 + 184) & 0x80u) != 0 )
    {
      v34 = (PVOID *)Object[55];
      v35 = (_QWORD *)(*(_QWORD *)(v18 + 480) + 928LL);
      if ( *v34 != Object + 54 )
      {
        goto LABEL_46;
      }
      *v35 = Object + 54;
      v35[1] = v34;
      *v34 = v35;
      Object[55] = (unsigned __int64)v35;
    }
    RIMUnlockExclusive(Object + 13);
  }
}
