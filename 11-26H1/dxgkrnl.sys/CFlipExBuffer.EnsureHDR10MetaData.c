/*
 * XREFs of ?EnsureHDR10MetaData@CFlipExBuffer@@IEAAJXZ
 * Callers:
 *     ?UpdateAttributes@CFlipExBuffer@@IEAA_NAEBVCFlipToken@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall CFlipExBuffer::EnsureHDR10MetaData(CFlipExBuffer *this)
{
  unsigned int v1; // ebx
  PVOID v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 48) )
  {
    v3 = operator new(0x48uLL, 0x624D5343u, POOL_FLAG_SESSION|POOL_FLAG_PAGED);
    *((_QWORD *)this + 48) = v3;
    if ( !v3 )
    {
      return (unsigned int)-1073741801;
    }
  }
  return v1;
}
