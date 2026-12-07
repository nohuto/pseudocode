/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z
 * Callers:
 *     ??0CoreException@bond@@QEAA@PEBD@Z
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??0exception@std@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@QEBD@Z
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
