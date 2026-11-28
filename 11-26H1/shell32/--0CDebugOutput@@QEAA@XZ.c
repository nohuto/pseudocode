/*
 * XREFs of ??0CDebugOutput@@QEAA@XZ @ 0x180331C10
 * Callers:
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x18033E114 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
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
