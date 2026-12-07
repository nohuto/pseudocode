/*
 * XREFs of ??0AUTO_TGO@@IEAA@XZ
 * Callers:
 *     DrvChangeDisplaySettings
 *     DrvFunctionalizeDisplayConfig
 *     DrvSetDisplayConfig
 * Callees:
 *     PushThreadGuardedObject
 */

AUTO_TGO *__fastcall AUTO_TGO::AUTO_TGO(AUTO_TGO *this)
{
  int v2; // eax

  *(_QWORD *)this = &AUTO_TGO::`vftable';
  v2 = PushThreadGuardedObject((_QWORD *)this + 2, (__int64)this, (__int64)AUTO_TGO::_DisposeThis);
  *((_DWORD *)this + 2) = v2;
  if ( !v2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 224;
  }
  return this;
}
