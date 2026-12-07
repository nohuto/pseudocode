/*
 * XREFs of CISFBand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CISFBand@@IEAA@XZ
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CISFBand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CISFBand *v6; // rax
  CISFBand *v7; // rax
  CISFBand *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CISFBand *)wil::details::heap_allocator::allocate(0x228uLL);
  if ( v6 )
  {
    v7 = CISFBand::CISFBand(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CISFBand *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
