/*
 * XREFs of ??0AutoExclusiveUmfdLookupLock@@QEAA@XZ
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?GreMakeFontDir@@YAKKPEAEPEAG@Z
 *     FreeFileView
 * Callees:
 *     <none>
 */

AutoExclusiveUmfdLookupLock *__fastcall AutoExclusiveUmfdLookupLock::AutoExclusiveUmfdLookupLock(
        AutoExclusiveUmfdLookupLock *this,
        __int64 a2)
{
  __int64 v3; // rcx
  bool v4; // zf
  __int64 v5; // rcx

  v3 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  v4 = v3 == -24232;
  v5 = v3 + 24232;
  *(_QWORD *)this = v5;
  if ( !v4 )
  {
    GreAcquirePushLockExclusive(v5);
  }
  return this;
}
