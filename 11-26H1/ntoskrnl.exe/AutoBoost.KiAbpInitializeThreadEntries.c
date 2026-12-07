/*
 * XREFs of ?KiAbpInitializeThreadEntries@AutoBoost@@YAXPEAU_AB_THREAD_ENTRIES@1@PEAU_KTHREAD@@K@Z
 * Callers:
 *     ?KiAbpInitializeThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 * Callees:
 *     <none>
 */

void __fastcall AutoBoost::KiAbpInitializeThreadEntries(
        AutoBoost *this,
        struct AutoBoost::_AB_THREAD_ENTRIES *a2,
        struct _KTHREAD *a3)
{
  char v4; // cl
  __int64 v5; // r10
  char v6; // r8
  __int64 v7; // rdx
  char v8; // al
  char v9; // cl

  if ( this )
  {
    *(_QWORD *)this = a2;
    v4 = *((_BYTE *)this + 14);
    v5 = 0LL;
    *((_WORD *)this + 4) = (1LL << v4) - 1;
    *(_DWORD *)((char *)this + 10) = 0;
    if ( v4 )
    {
      v6 = (_DWORD)a3 == 0 ? 0x80 : 0;
      do
      {
        v7 = 6 * v5;
        v8 = *((_BYTE *)this + 48 * v5 + 52);
        v9 = v5 ^ v8;
        v5 = (unsigned int)(v5 + 1);
        *((_BYTE *)this + 8 * v7 + 52) = v6 | (v8 ^ v9) & 0x7F;
      }
      while ( (unsigned int)v5 < *((unsigned __int8 *)this + 14) );
    }
  }
}
