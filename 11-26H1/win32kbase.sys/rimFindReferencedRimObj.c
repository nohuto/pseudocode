/*
 * XREFs of rimFindReferencedRimObj
 * Callers:
 *     RIMIDECreatePseudoHIDDevice
 *     RIMIDECreatePseudoMouseOrKeyboardDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimIsExplicitRimUsagesMatchingUsages
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall rimFindReferencedRimObj(__int64 a1, __int64 a2, __int16 a3, _QWORD *a4)
{
  _QWORD *v5; // rdi
  __int16 v7; // r12
  unsigned int v8; // ebp
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *i; // rsi
  _QWORD *v15; // rbx
  int v16; // eax
  int v17; // r9d
  int v18; // r8d
  NTSTATUS v19; // ebx
  __int64 v20; // rax

  v5 = 0LL;
  v7 = a2;
  v8 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  RIMLockExclusive((PULONG_PTR)(UserSessionState + 48));
  for ( i = *(_QWORD **)(W32GetUserSessionState(v11, v10) + 112);
        i != (_QWORD *)(W32GetUserSessionState(v13, v12) + 112);
        i = (_QWORD *)*i )
  {
    v15 = i - 2;
    if ( !*((_BYTE *)i + 64) && !*((_BYTE *)v15 + 81) && !*((_BYTE *)v15 + 10) && (v8 & *((_DWORD *)v15 + 21)) != 0 )
    {
      if ( v8 <= 0x10 )
      {
        v16 = 65814;
        if ( _bittest(&v16, v8) )
        {
          if ( !*((_DWORD *)v15 + 264) )
          {
            v18 = 360;
            goto LABEL_18;
          }
LABEL_19:
          v5 = i - 2;
          break;
        }
      }
      if ( v8 == 32 )
      {
        if ( (unsigned int)rimIsExplicitRimUsagesMatchingUsages((__int64)(i - 2), v7, a3) )
        {
          if ( v17 )
          {
            v18 = 370;
LABEL_18:
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v18);
          }
          goto LABEL_19;
        }
        if ( v17 )
        {
          v5 = i - 2;
        }
      }
    }
  }
  if ( v5 )
  {
    v19 = ObReferenceObjectByPointer(v5, 3u, ExRawInputManagerObjectType, 1);
    if ( v19 >= 0 )
    {
      *a4 = v5;
    }
  }
  else
  {
    v19 = STATUS_NOT_SUPPORTED;
  }
  v20 = W32GetUserSessionState(v13, v12);
  RIMUnlockExclusive((unsigned __int64 *)(v20 + 48));
  return (unsigned int)v19;
}
