/*
 * XREFs of ??1CItemKeyArray@@AEAA@XZ @ 0x18032DD2C
 * Callers:
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x18032ED00 (-Release@CItemKeyArray@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemKeyArray::~CItemKeyArray(CItemKeyArray *this)
{
  *(_QWORD *)this = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
  *((_QWORD *)this + 1) = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
  CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy((struct _DSA **)this + 3);
}
