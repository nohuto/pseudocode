/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180227AA8
 * Callers:
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180028A00 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x1804AAD30 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     _CRecycleBinBase::_ShouldCompact_::_1_::dtor$0 @ 0x1805CC092 (_CRecycleBinBase--_ShouldCompact_--_1_--dtor$0.c)
 *     _CRecycleBinBase::Compact_::_1_::dtor$1 @ 0x1805CC0DA (_CRecycleBinBase--Compact_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800A0ED0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x180227AF0 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
 */

void __fastcall CRecycleBinBaseEnum::~CRecycleBinBaseEnum(CRecycleBinBase **this)
{
  CRecycleBinBase *v2; // rcx

  *this = (CRecycleBinBase *)&CRecycleBinBaseEnum::`vftable';
  CRecycleBinBaseEnum::Reset((CRecycleBinBaseEnum *)this);
  v2 = this[2];
  this[2] = 0LL;
  if ( v2 )
    CRecycleBinBase::Release(v2);
}
