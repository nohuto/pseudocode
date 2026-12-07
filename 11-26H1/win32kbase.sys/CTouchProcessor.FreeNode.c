/*
 * XREFs of ?FreeNode@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FreeMsgData@CTouchProcessor@@AEAAX_K@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::FreeNode(PERESOURCE *this, struct CInputPointerNode *a2)
{
  char **v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  struct CInputPointerNode **v6; // rcx
  char *v7; // rax
  __int64 v8; // rcx

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10881);
  }
  if ( *((_DWORD *)a2 + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10883);
  }
  if ( *((struct CInputPointerNode **)a2 + 32) != (struct CInputPointerNode *)((char *)a2 + 256) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10884);
  }
  if ( *((struct CInputPointerNode **)a2 + 30) != (struct CInputPointerNode *)((char *)a2 + 240) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10885);
  }
  v5 = *(_QWORD *)a2;
  if ( *(struct CInputPointerNode **)(*(_QWORD *)a2 + 8LL) != a2 )
  {
    goto LABEL_15;
  }
  v6 = (struct CInputPointerNode **)*((_QWORD *)a2 + 1);
  if ( *v6 != a2 )
  {
    goto LABEL_15;
  }
  *v6 = (struct CInputPointerNode *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  v7 = (char *)a2 + 16;
  *((_QWORD *)a2 + 1) = a2;
  *(_QWORD *)a2 = a2;
  v8 = *((_QWORD *)a2 + 2);
  if ( (struct CInputPointerNode *)v8 == (struct CInputPointerNode *)((char *)a2 + 16) )
  {
    goto LABEL_12;
  }
  if ( *(char **)(v8 + 8) != v7 || (v3 = (char **)*((_QWORD *)a2 + 3), *v3 != v7) )
  {
LABEL_15:
    __fastfail(3u);
  }
  *v3 = (char *)v8;
  *(_QWORD *)(v8 + 8) = v3;
LABEL_12:
  if ( *((_DWORD *)a2 + 18) )
  {
    CInputDest::~CInputDest((struct CInputPointerNode *)((char *)a2 + 72), (__int64)v3, v4);
  }
  GreDeleteFastMutex((char *)a2);
}
