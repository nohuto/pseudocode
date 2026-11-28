/*
 * XREFs of ?register_property@config_props@fc@@EEAAXPEAUvproperty@details@2@@Z @ 0x1801F8070
 * Callers:
 *     ??0semanticSearchQueryMinLength_props@@QEAA@XZ @ 0x1801F79DC (--0semanticSearchQueryMinLength_props@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall fc::config_props::register_property(fc::config_props *this, struct fc::details::vproperty *a2)
{
  _QWORD *i; // rax

  for ( i = (_QWORD *)((char *)this + 16); *i; i = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*i + 64LL))(*i) )
    ;
  *i = a2;
}
