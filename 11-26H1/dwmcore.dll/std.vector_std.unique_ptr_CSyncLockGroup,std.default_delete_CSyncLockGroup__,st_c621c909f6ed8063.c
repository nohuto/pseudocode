/*
 * XREFs of ??$emplace_back@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@1@$$QEAV21@@Z
 * Callers:
 *     ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@1@QEAV21@$$QEAV21@@Z
 */

__int64 **__fastcall std::vector<std::unique_ptr<CSyncLockGroup>>::emplace_back<std::unique_ptr<CSyncLockGroup>>(
        __int64 a1,
        __int64 **a2)
{
  __int64 **v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rcx

  v3 = (__int64 **)xmmword_1803FDAB8;
  if ( (_QWORD)xmmword_1803FDAB8 == *((_QWORD *)&xmmword_1803FDAB8 + 1) )
  {
    return std::vector<std::unique_ptr<CSyncLockGroup>>::_Emplace_reallocate<std::unique_ptr<CSyncLockGroup>>(
             a1,
             (__int64 **)xmmword_1803FDAB8,
             a2);
  }
  v4 = *a2;
  *a2 = 0LL;
  *v3 = v4;
  v5 = xmmword_1803FDAB8;
  *(_QWORD *)&xmmword_1803FDAB8 = xmmword_1803FDAB8 + 8;
  return (__int64 **)v5;
}
