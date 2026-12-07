/*
 * XREFs of ?Allocate@CSizeCountSecureStringResult@@QEAAJK@Z
 * Callers:
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ
 */

__int64 __fastcall CSizeCountSecureStringResult::Allocate(CSizeCountSecureStringResult *this, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-18h]

  CSizeCountSecureStringResult::_SecureFree(this);
  result = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, 0LL, a2, v7, (_QWORD *)this + 1);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)this = a2;
  }
  return result;
}
