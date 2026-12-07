/*
 * XREFs of ?CommitSingleKnob@KnobCollection@@QEAAXAEBUKnobDescriptor@@AEAUKnobState@@_K_N@Z
 * Callers:
 *     ?CommitUpdatedKnobValues@KnobCollection@@QEAAX_N@Z
 *     ?SetKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W_K@Z
 *     ?UpdateSingleKnob@KnobNamespace@@AEAAXPEAVKnobCollection@@PEBUKnobDescriptor@@PEAUKnobState@@@Z
 * Callees:
 *     ?SetCurrentValue@KnobDescriptor@@QEBAX_K@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_Sii
 *     WPP_RECORDER_SF_SiiD
 *     WPP_RECORDER_SF_Siid
 */

void __fastcall KnobCollection::CommitSingleKnob(
        KnobCollection *this,
        struct KnobDescriptor *a2,
        struct KnobState *a3,
        __int64 a4,
        bool a5)
{
  __int64 (__fastcall *v7)(_QWORD, struct KnobDescriptor *, _QWORD); // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-38h]

  if ( (a2->Flags & 0x20) == 0 && !a5 )
  {
    *((_DWORD *)a3 + 2) = -1073741102;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Sii(WPP_GLOBAL_Control->AutoLogContext, 3u, (__int64)a3, 0x11u, v12, a2->Name);
    }
    return;
  }
  v7 = (__int64 (__fastcall *)(_QWORD, struct KnobDescriptor *, _QWORD))*((_QWORD *)this + 5);
  if ( !v7 )
  {
    KnobDescriptor::SetCurrentValue(a2, *(_QWORD *)a3);
    *(_DWORD *)(v10 + 8) = 0;
    goto LABEL_14;
  }
  v8 = v7(*((_QWORD *)this + 6), a2, *(_QWORD *)a3);
  if ( v8 != 255 )
  {
    if ( v8 )
    {
      goto LABEL_10;
    }
    KnobDescriptor::SetCurrentValue(a2, *(_QWORD *)a3);
  }
  v8 = 0;
LABEL_10:
  *((_DWORD *)a3 + 2) = v8;
  if ( v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Siid(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, v12, a2->Name);
    }
    return;
  }
LABEL_14:
  *((_DWORD *)a3 + 3) = *((_DWORD *)a3 + 4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_SiiD(WPP_GLOBAL_Control->AutoLogContext, v9, v10, v11, v12, a2->Name);
  }
}
