/*
 * XREFs of ??1?$unique_ptr@EP6AXPEAX@Z@utl@@QEAA@XZ
 * Callers:
 *     NtGdiCheckBitmapBits
 *     NtGdiCreateColorTransform
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall utl::unique_ptr<unsigned char,void (*)(void *)>::~unique_ptr<unsigned char,void (*)(void *)>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    return (*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 8));
  }
  return result;
}
