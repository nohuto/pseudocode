/*
 * XREFs of ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x180060D6C
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18006025C (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECNotifySubclassWndProc@@MEAAPEAXI@Z @ 0x18050D060 (--_ECNotifySubclassWndProc@@MEAAPEAXI@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18053CA04 (--1CSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 */

void __fastcall CNotifySubclassWndProc::~CNotifySubclassWndProc(CNotifySubclassWndProc *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CNotifySubclassWndProc::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
