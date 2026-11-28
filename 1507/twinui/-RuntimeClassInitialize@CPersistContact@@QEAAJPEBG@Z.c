/*
 * XREFs of ?RuntimeClassInitialize@CPersistContact@@QEAAJPEBG@Z @ 0x1803D3D20
 * Callers:
 *     ??$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPersistContact@@AEAPEBG@Z @ 0x1803D22BC (--$MakeAndInitialize@VCPersistContact@@UIPersistContact@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CPersistContact::RuntimeClassInitialize(LPVOID *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( a2 )
  {
    v4 = (unsigned __int16 **)(this + 6);
    CoTaskMemFree(this[6]);
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v7, v9, v4);
  }
  return v2;
}
