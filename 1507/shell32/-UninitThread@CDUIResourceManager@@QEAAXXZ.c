/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002CD8C
 * Callers:
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180023370 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x18002BE9C (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18032FC44 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x18044ACA0 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x18044AD00 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x18044E380 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x18002CC80 (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804E7960 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  struct CDUIResourceManager::REFCOUNTEDPARSER *v3; // rdi
  bool v4; // zf
  unsigned int v5; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v3 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v4 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v4 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v3);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread();
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v4 = this[3]-- == 1;
  if ( v4 )
  {
    TlsFree(this[4]);
    v5 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v5);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
