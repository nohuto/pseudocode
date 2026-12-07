/*
 * XREFs of ?SetKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KnobTransaction@@QEAA@XZ
 *     ?SetValueUlong64@KRegKey@@QEAAJPEB_W_K@Z
 *     ?SetValueUlong@KRegKey@@QEAAJPEB_WK@Z
 *     ?ValidateKnobValue@KnobCollection@@QEAAJAEA_KAEBUKnobDescriptor@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RegistryKnobCollection::SetKnobInStore(
        RegistryKnobCollection *this,
        const struct KnobDescriptor *a2,
        __int64 a3)
{
  unsigned __int32 v4; // ebx
  unsigned int v6; // esi
  NTSTATUS v8; // eax
  wchar_t *Name; // rdx
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v4 = 0;
  v11 = 0;
  v10 = 0LL;
  v6 = KnobCollection::ValidateKnobValue(this, (unsigned __int64 *)&v12, a2);
  if ( v6 )
  {
    KnobTransaction::~KnobTransaction((void **)&v10);
    return v6;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(RegistryKnobCollection *, __int64, __int128 *))(*(_QWORD *)this + 8LL))(
           this,
           2LL,
           &v10);
    if ( v8
      || ((Name = (wchar_t *)a2->Name, (a2->Flags & 4) == 0)
        ? (v8 = KRegKey::SetValueUlong((KRegKey *)&v10, Name, v12))
        : (v8 = KRegKey::SetValueUlong64((KRegKey *)&v10, Name, v12)),
          v8) )
    {
      v4 = v8;
    }
    KnobTransaction::~KnobTransaction((void **)&v10);
    return v4;
  }
}
