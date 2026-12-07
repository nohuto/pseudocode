/*
 * XREFs of ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 * Callers:
 *     ?DrvSetSharedPalette@@YAPEAUHDEV__@@PEAU_MDEV@@@Z
 * Callees:
 *     HmgDecrementShareReferenceCount
 *     HmgIncrementShareReferenceCount
 */

void __fastcall XEPALOBJ::apalColorSet(XEPALOBJ *this, struct PALETTE *a2)
{
  __int64 v4; // rsi
  int *v5; // rdx

  v4 = *(_QWORD *)(W32GetSessionState(this) + 88);
  v5 = *(int **)(*(_QWORD *)this + 120LL);
  if ( v5 != *(int **)this )
  {
    HmgDecrementShareReferenceCount(v4, v5);
  }
  HmgIncrementShareReferenceCount(v4, (int *)a2);
  *(_DWORD *)(*(_QWORD *)this + 28LL) = *((_DWORD *)a2 + 7);
  *(_QWORD *)(*(_QWORD *)this + 112LL) = *((_QWORD *)a2 + 14);
  *(_QWORD *)(*(_QWORD *)this + 120LL) = a2;
}
