/*
 * XREFs of ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x18014BE88
 * Callers:
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x18014BC70 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180457F10 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180458950 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?Release@CRecycleBinBaseEnum@@UEAAKXZ @ 0x180458C10 (-Release@CRecycleBinBaseEnum@@UEAAKXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x180459054 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x180459FD0 (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800353C0 (-Release@CRecycleBinBase@@UEAAKXZ.c)
 *     ?Reset@CRecycleBinBaseEnum@@UEAAJXZ @ 0x18014BE60 (-Reset@CRecycleBinBaseEnum@@UEAAJXZ.c)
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
