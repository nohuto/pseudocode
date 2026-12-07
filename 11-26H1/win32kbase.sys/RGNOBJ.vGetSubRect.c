/*
 * XREFs of ?vGetSubRect@RGNOBJ@@QEBAXPEAU_RECTL@@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vGetSubRect(RGNOBJ *this, struct _RECTL *a2)
{
  __int64 v3; // rcx
  struct _RECTL v4; // xmm0

  v3 = *(_QWORD *)this;
  if ( qword_1402ACAE8 )
  {
    (*(void (__fastcall **)(__int64, struct _RECTL *))(*qword_1402ACAE8 + 40LL))((v3 + 24) & -(__int64)(v3 != 0), a2);
  }
  else
  {
    if ( *(_DWORD *)(v3 + 40) > 0x38u )
    {
      v4 = (struct _RECTL)xmmword_140267040;
    }
    else
    {
      v4 = *(struct _RECTL *)(*(_QWORD *)this + 52LL);
    }
    *a2 = v4;
  }
}
