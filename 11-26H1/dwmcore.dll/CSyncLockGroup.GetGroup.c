/*
 * XREFs of ?GetGroup@CSyncLockGroup@@SAPEAV1@I@Z
 * Callers:
 *     ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 *     ?EnsureDXGIOutput@CDDisplayRenderTarget@@IEAAJXZ
 *     ?EnsureDXGIOutput@CLegacyRenderTarget@@IEAAJXZ
 * Callees:
 *     ??$emplace_back@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@?$vector@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@V?$allocator@V?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@1@$$QEAV21@@Z
 *     ??1?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

struct CSyncLockGroup *__fastcall CSyncLockGroup::GetGroup(int a1)
{
  __int64 i; // rax
  char *v4; // rax
  void **v5; // rcx
  __int64 *v6; // [rsp+38h] [rbp+10h] BYREF

  for ( i = CSyncLockGroup::g_syncLockGroups;
        i != (_QWORD)xmmword_1803FDAB8 && *(_DWORD *)(*(_QWORD *)i + 8LL) != a1;
        i += 8LL )
  {
    ;
  }
  if ( i != (_QWORD)xmmword_1803FDAB8 )
  {
    return *(struct CSyncLockGroup **)i;
  }
  v4 = (char *)operator new(0x38uLL);
  if ( a1 == -1 )
  {
    if ( v4 )
    {
      *((_DWORD *)v4 + 2) = -1;
      *((_QWORD *)v4 + 2) = v4 + 40;
      *((_QWORD *)v4 + 3) = v4 + 40;
      *((_QWORD *)v4 + 4) = v4 + 56;
      v5 = &CParallelModeGroup::`vftable';
      *(_QWORD *)v4 = &CParallelModeGroup::`vftable';
    }
  }
  else if ( v4 )
  {
    *((_DWORD *)v4 + 2) = a1;
    *(_QWORD *)v4 = &CSyncLockGroup::`vftable';
    *((_QWORD *)v4 + 2) = v4 + 40;
    *((_QWORD *)v4 + 3) = v4 + 40;
    v5 = (void **)(v4 + 56);
    *((_QWORD *)v4 + 4) = v4 + 56;
  }
  v6 = (__int64 *)v4;
  std::vector<std::unique_ptr<CSyncLockGroup>>::emplace_back<std::unique_ptr<CSyncLockGroup>>((__int64)v5, &v6);
  std::unique_ptr<CSyncLockGroup>::~unique_ptr<CSyncLockGroup>(&v6);
  return *(struct CSyncLockGroup **)(xmmword_1803FDAB8 - 8);
}
