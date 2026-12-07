/*
 * XREFs of ?AssignPointerCaptureData@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAUCPointerMsgData@@@Z
 * Callers:
 *     ?CreateAndReferenceMsgData@CTouchProcessor@@AEAA_KGKW4tagHPD_TYPE@@KIH@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::AssignPointerCaptureData(
        PERESOURCE *this,
        struct CInputPointerNode *a2,
        struct CPointerMsgData *a3)
{
  __int64 v3; // rbx
  int v6; // eax
  __int64 v7; // rcx
  _WORD *v8; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rdx

  v3 = 0LL;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10110);
  }
  if ( *((_QWORD *)a3 + 5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10111);
  }
  v6 = *((_DWORD *)a3 + 9);
  if ( (v6 & 1) == 0 )
  {
    if ( (v6 & 8) != 0 )
    {
      goto LABEL_18;
    }
    v7 = *((_QWORD *)a2 + 32);
    if ( (struct CInputPointerNode *)v7 != (struct CInputPointerNode *)((char *)a2 + 256) )
    {
      v3 = *((_QWORD *)a2 + 32);
      if ( (*(_DWORD *)(v7 + 36) & 0x80u) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10127);
      }
    }
    if ( (*((_DWORD *)a3 + 9) & 2) != 0 || !v3 || (*(_DWORD *)(v3 + 36) & 1) != 0 )
    {
      goto LABEL_18;
    }
    if ( !*(_QWORD *)(v3 + 40) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10137);
    }
    v8 = *(_WORD **)(v3 + 40);
    if ( !v8 )
    {
LABEL_18:
      v8 = Win32AllocPoolZInitImpl(256LL, 0x138uLL, 1131443029LL);
      if ( !v8 )
      {
        return;
      }
      v8[10] = *((_WORD *)a3 + 8);
      *((_DWORD *)v8 + 6) = *((_DWORD *)a3 + 7);
      v10 = (_QWORD *)((char *)a2 + 240);
      v11 = *((_QWORD *)a2 + 30);
      if ( *(struct CInputPointerNode **)(v11 + 8) != (struct CInputPointerNode *)((char *)a2 + 240) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v8 = v11;
      *((_QWORD *)v8 + 1) = v10;
      *(_QWORD *)(v11 + 8) = v8;
      *v10 = v8;
    }
    *((_QWORD *)a3 + 5) = v8;
    if ( (*((_DWORD *)v8 + 4))++ == -1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10160);
    }
  }
}
