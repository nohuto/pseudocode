/*
 * XREFs of SynthesizeTouchInputContainer
 * Callers:
 *     ?OnTouchSynthesizeNotification@CHidInput@@EEAAJXZ
 * Callees:
 *     ?CreateInjectionDevice@@YAHXZ
 *     ?InjectInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4InputTracing_RimInjectionSource@@K@Z
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_N1@Z
 *     HMValidateHandleNoSecure
 */

char __fastcall SynthesizeTouchInputContainer(struct RIMCOMPLETEFRAME *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int InjectionDevice; // eax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  PERESOURCE *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20456) )
  {
    UserSessionState = W32GetUserSessionState(v4, v3);
    LOBYTE(v6) = 19;
    if ( !HMValidateHandleNoSecure(*(_QWORD *)(UserSessionState + 20496), v6) )
    {
      *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20456) = 0LL;
    }
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20456) || (InjectionDevice = CreateInjectionDevice(v8, v7)) != 0 )
  {
    v10 = W32GetUserSessionState(v8, v7);
    LOBYTE(v11) = 19;
    v12 = HMValidateHandleNoSecure(*(_QWORD *)(v10 + 20496), v11);
    InputTraceLogging::RIM::InjectInput(v12, 0, 1);
    v15 = W32GetUserSessionState(v14, v13);
    v16 = 0LL;
    *((_QWORD *)a1 + 4) = *(_QWORD *)(v15 + 20456);
    v17 = (_QWORD *)*((_QWORD *)a1 + 29);
    *((_DWORD *)a1 + 48) = 1;
    if ( *((_DWORD *)a1 + 6) )
    {
      v17 += 4;
      do
      {
        v16 = (unsigned int)(v16 + 1);
        *v17 = *((_QWORD *)a1 + 4);
        v17 += 24;
      }
      while ( (unsigned int)v16 < *((_DWORD *)a1 + 6) );
    }
    v18 = *(PERESOURCE **)(W32GetUserSessionState(v17, v16) + 3248);
    v21 = W32GetUserSessionState(v20, v19);
    CTouchProcessor::ProcessInjectedInput(v18, *(_QWORD *)(v21 + 20456), a1, 0, 0);
    LOBYTE(InjectionDevice) = 1;
  }
  return InjectionDevice;
}
