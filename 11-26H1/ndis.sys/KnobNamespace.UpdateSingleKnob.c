/*
 * XREFs of ?UpdateSingleKnob@KnobNamespace@@AEAAXPEAVKnobCollection@@PEBUKnobDescriptor@@PEAUKnobState@@@Z
 * Callers:
 *     ?ClearKnobEphemeralValue@KnobNamespace@@AEAAJPEB_W@Z
 *     ?ClearKnobStoreValue@KnobNamespace@@AEAAJPEB_W_N@Z
 *     ?SetKnobStoreValue@KnobNamespace@@AEAAJPEB_W_K_N@Z
 * Callees:
 *     ??1KnobTransaction@@QEAA@XZ
 *     ?CommitSingleKnob@KnobCollection@@QEAAXAEBUKnobDescriptor@@AEAUKnobState@@_K_N@Z
 *     ?GetCurrentValue@KnobDescriptor@@QEBA_KXZ
 *     ?ReadKnobFromStore@KnobCollection@@QEAAJAEAUKnobTransaction@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall KnobNamespace::UpdateSingleKnob(
        KnobNamespace *this,
        struct KnobCollection *a2,
        struct KnobDescriptor *a3,
        struct KnobState *a4)
{
  __int64 CurrentValue; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+40h] [rbp-18h]

  v9 = 0;
  v8 = 0LL;
  if ( (*(unsigned int (__fastcall **)(struct KnobCollection *, __int64, __int128 *))(*(_QWORD *)a2 + 8LL))(
         a2,
         1LL,
         &v8)
    || (unsigned int)KnobCollection::ReadKnobFromStore(a2, (struct KnobTransaction *)&v8, a3, a4) )
  {
    *(_QWORD *)a4 = a3->DefaultValue;
    *((_DWORD *)a4 + 4) = 1;
  }
  CurrentValue = KnobDescriptor::GetCurrentValue(a3);
  KnobCollection::CommitSingleKnob(a2, a3, a4, CurrentValue, 0);
  KnobTransaction::~KnobTransaction((void **)&v8);
}
