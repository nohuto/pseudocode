/*
 * XREFs of ?KiAbpProcessPostContextSwitch@LegacyAutoBoost@@YAXPEAU_KTHREAD@@@Z
 * Callers:
 *     KiAbProcessPostContextSwitch
 * Callees:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbReleaseLocksForEntry@LegacyAutoBoost@@YAXPEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 */

void __fastcall LegacyAutoBoost::KiAbpProcessPostContextSwitch(
        LegacyAutoBoost *this,
        struct _KTHREAD *a2,
        struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  bool i; // zf
  unsigned int v7; // ecx
  __int64 v8; // r14
  __int64 v9; // rbp
  __int64 v10; // r15
  _RTL_BALANCED_NODE *v11; // rax
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v12; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v13; // r9
  __int64 v14; // rcx
  struct _KLOCK_ENTRY v15; // [rsp+20h] [rbp-68h] BYREF
  __int64 v16; // [rsp+90h] [rbp+8h]

  v3 = *((_QWORD *)this + 143);
  memset(&v15, 0, 56);
  if ( v3 )
  {
    if ( (unsigned int)(1LL << *(_BYTE *)(v3 + 12)) - 1 != (unsigned __int16)(*(_WORD *)(v3 + 8) | *(_WORD *)(v3 + 10)) )
    {
      if ( *((_BYTE *)this + 793) )
      {
        v5 = (unsigned __int16)(*(_WORD *)(v3 + 8) | *(_WORD *)(v3 + 10)) ^ ((1LL << *(_BYTE *)(v3 + 12)) - 1);
        for ( i = !_BitScanForward(&v7, v5); !i; i = !_BitScanForward(&v7, v5) )
        {
          v8 = v7;
          v9 = 88LL * v7;
          v5 &= v5 - 1;
          if ( !*(_BYTE *)(v3 + v9 + 25) && !*(_DWORD *)(v3 + v9 + 96) )
          {
            v10 = v3 + v9;
            v11 = LegacyAutoBoost::KiAbAcquireLocksForEntry((_RTL_BALANCED_NODE *)(v3 + v9 + 16), &v15, a3);
            if ( *(_DWORD *)(v3 + v9 + 96) || *(__int64 *)(v3 + v9 + 16) >= 0 )
            {
              LegacyAutoBoost::KiAbReleaseLocksForEntry((LegacyAutoBoost *)&v15, v12);
            }
            else
            {
              LegacyAutoBoost::KiAbEntryRemoveEntryFromTreeAndRelease(
                (struct _KLOCK_ENTRY *)(v10 + 16),
                (struct _KLOCK_ENTRY *)v11,
                &v15,
                v13);
              *(_QWORD *)(v10 + 16) = 0LL;
              *(_WORD *)(v3 + 8) |= (unsigned __int8)(1 << (*(_BYTE *)(v3 + v9 + 24) & 0x3F));
              v14 = *((_QWORD *)this + 100);
              if ( v14 )
              {
                v16 = *(_QWORD *)(v14 + 8 * v8);
                HIBYTE(v16) &= ~0x80u;
                *(_QWORD *)(v14 + 8 * v8) = v16;
              }
            }
          }
        }
      }
    }
  }
}
