/*
 * XREFs of ??0CDebugOutput@@QEAA@XZ
 * Callers:
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z
 * Callees:
 *     <none>
 */

CDebugOutput *__fastcall CDebugOutput::CDebugOutput(CDebugOutput *this)
{
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &CDebugOutput::`vftable';
  *((_WORD *)this + 8) = 0;
  return this;
}
