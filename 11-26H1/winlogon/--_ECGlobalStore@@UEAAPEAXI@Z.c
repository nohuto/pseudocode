/*
 * XREFs of ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140035DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140035DFC (--1CGlobalStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1400556AC (--3@YAXPEAX_K@Z.c)
 */

CGlobalStore *__fastcall CGlobalStore::`vector deleting destructor'(CGlobalStore *this, char a2)
{
  CGlobalStore::~CGlobalStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x150uLL);
  return this;
}
