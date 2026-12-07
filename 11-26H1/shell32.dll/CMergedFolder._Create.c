/*
 * XREFs of ?_Create@CMergedFolder@@MEAAJPEAPEAV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMergedFolder@@QEAA@PEAV0@AEBU_GUID@@K@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMergedFolder::_Create(CMergedFolder *this, struct CMergedFolder **a2)
{
  CMergedFolder *v4; // rax

  v4 = (CMergedFolder *)operator new(0xA8uLL);
  if ( v4 )
  {
    v4 = CMergedFolder::CMergedFolder(v4, this, (const struct _GUID *)((char *)this + 120));
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
