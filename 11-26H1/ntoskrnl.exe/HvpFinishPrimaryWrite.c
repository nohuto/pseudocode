/*
 * XREFs of HvpFinishPrimaryWrite
 * Callers:
 *     HvWriteHivePrimaryFile
 * Callees:
 *     CmpLockRegistry
 *     CmpLogEvent
 *     CmpUnlockRegistry
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall HvpFinishPrimaryWrite(__int64 a1, char a2, unsigned __int8 a3, char a4)
{
  char v4; // r14
  int v5; // ebp
  _DWORD *v8; // rdi
  int v9; // esi

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 160) & 0x100;
  if ( a2 == (v5 != 0) || (v8 = (_DWORD *)(a1 + 4232), v9 = a3, ((*(_DWORD *)(a1 + 4232) >> 1) & 1) != a3) )
  {
    v9 = a3;
    v8 = (_DWORD *)(a1 + 4232);
    if ( !a4 )
    {
      CmpLockRegistry();
      HvLockHiveFlusherExclusive(a1);
      v4 = 1;
    }
  }
  if ( a2 )
  {
    if ( v5 )
    {
      *(_DWORD *)(a1 + 160) &= ~0x100u;
    }
  }
  else if ( !v5 )
  {
    CmpLogEvent(&REG_EVENT_FLUSH_IO_FAIL, -1073741491, (unsigned __int16 *)(a1 + 1848));
    *(_DWORD *)(a1 + 160) |= 0x100u;
  }
  if ( ((*v8 >> 1) & 1) != v9 )
  {
    *v8 ^= ((unsigned __int8)*v8 ^ (unsigned __int8)(2 * v9)) & 2;
  }
  if ( v4 )
  {
    HvUnlockHiveFlusherExclusive(a1);
    CmpUnlockRegistry();
  }
}
