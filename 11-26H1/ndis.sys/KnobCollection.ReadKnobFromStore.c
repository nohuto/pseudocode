/*
 * XREFs of ?ReadKnobFromStore@KnobCollection@@QEAAJAEAUKnobTransaction@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 * Callers:
 *     ?PrepareUpdatedKnobValues@KnobCollection@@QEAAXAEAUKnobTransaction@@@Z
 *     ?UpdateSingleKnob@KnobNamespace@@AEAAXPEAVKnobCollection@@PEBUKnobDescriptor@@PEAUKnobState@@@Z
 * Callees:
 *     ?GetCurrentValue@KnobDescriptor@@QEBA_KXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall KnobCollection::ReadKnobFromStore(
        KnobCollection *this,
        struct KnobTransaction *a2,
        struct KnobDescriptor *a3,
        struct KnobState *a4)
{
  unsigned __int64 CurrentValue; // rax
  KnobDescriptor *v9; // rcx
  __int64 v10; // r9
  int v11; // eax
  __int64 result; // rax
  unsigned __int64 v13; // rax

  CurrentValue = KnobDescriptor::GetCurrentValue(a3);
  if ( *(_QWORD *)v10 == CurrentValue )
  {
    v11 = *(_DWORD *)(v10 + 12);
  }
  else
  {
    v13 = KnobDescriptor::GetCurrentValue(v9);
    *(_QWORD *)v10 = v13;
    v11 = 0;
  }
  *(_DWORD *)(v10 + 16) = v11;
  result = (*(__int64 (__fastcall **)(KnobCollection *, struct KnobTransaction *))(*(_QWORD *)this + 32LL))(this, a2);
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != -1073741275 )
    {
      return result;
    }
    result = (*(__int64 (__fastcall **)(KnobCollection *, char *, struct KnobDescriptor *, struct KnobState *))(*(_QWORD *)this + 32LL))(
               this,
               (char *)a2 + 8,
               a3,
               a4);
    if ( (_DWORD)result )
    {
      if ( (_DWORD)result != -1073741275 )
      {
        return result;
      }
      *(_QWORD *)a4 = a3->DefaultValue;
      *((_DWORD *)a4 + 4) = 1;
    }
    else
    {
      *((_DWORD *)a4 + 4) = 2;
    }
  }
  else
  {
    *((_DWORD *)a4 + 4) = 3;
  }
  return 0LL;
}
