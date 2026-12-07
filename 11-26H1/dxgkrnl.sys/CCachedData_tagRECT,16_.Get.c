/*
 * XREFs of ?Get@?$CCachedData@UtagRECT@@$0BA@@@QEAAPEAUtagRECT@@K@Z
 * Callers:
 *     ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 *     ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

PVOID __fastcall CCachedData<tagRECT,16>::Get(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  PVOID result; // rax
  void *v5; // rcx
  SIZE_T v6; // rax

  v2 = a2;
  if ( a2 <= 0x10 )
  {
    return (PVOID)a1;
  }
  v5 = *(void **)(a1 + 256);
  if ( a2 <= *(_DWORD *)(a1 + 264) )
  {
    return v5;
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v5);
  v6 = 16 * v2;
  if ( !is_mul_ok(v2, 0x10uLL) )
  {
    v6 = -1LL;
  }
  result = operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)(a1 + 256) = result;
  *(_DWORD *)(a1 + 264) = result != 0LL ? v2 : 0;
  return result;
}
