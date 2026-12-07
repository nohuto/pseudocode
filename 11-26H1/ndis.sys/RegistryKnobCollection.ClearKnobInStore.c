/*
 * XREFs of ?ClearKnobInStore@RegistryKnobCollection@@UEAAJAEBUKnobDescriptor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KnobTransaction@@QEAA@XZ
 *     ?DeleteValue@KRegKey@@QEAAJPEB_W@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RegistryKnobCollection::ClearKnobInStore(
        RegistryKnobCollection *this,
        const struct KnobDescriptor *a2)
{
  __int64 v2; // rax
  unsigned __int32 v4; // ebx
  KRegKey v6[2]; // [rsp+20h] [rbp-28h] BYREF
  char v7; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)this;
  v7 = 0;
  *(_OWORD *)&v6[0].m_ptr = 0LL;
  v4 = (*(__int64 (__fastcall **)(RegistryKnobCollection *, __int64, KRegKey *))(v2 + 8))(this, 2LL, v6);
  if ( !v4 )
  {
    v4 = KRegKey::DeleteValue(v6, (wchar_t *)a2->Name);
  }
  KnobTransaction::~KnobTransaction(&v6[0].m_ptr);
  return v4;
}
