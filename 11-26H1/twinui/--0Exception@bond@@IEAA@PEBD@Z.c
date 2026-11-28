/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x18023EE60
 * Callers:
 *     ??0CoreException@bond@@QEAA@PEBD@Z @ 0x18023EE38 (--0CoreException@bond@@QEAA@PEBD@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18024141C (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800216E8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0exception@std@@QEAA@XZ @ 0x180111594 (--0exception@std@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@QEBD@Z @ 0x1801F3418 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@QEBD@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, const char *a2)
{
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  _QWORD *v5; // rcx

  std::exception::exception(this);
  std::string::string(v3 + 24);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::operator=(v5, v4, (__int64)&bond::StreamException::`vftable');
  return this;
}
