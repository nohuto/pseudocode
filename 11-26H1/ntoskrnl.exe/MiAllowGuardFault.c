/*
 * XREFs of MiAllowGuardFault
 * Callers:
 *     MiAccessCheck
 *     MiUserFault
 *     MiZeroFault
 * Callees:
 *     KeInvalidAccessAllowed
 */

_BOOL8 __fastcall MiAllowGuardFault(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  bool v2; // zf
  _BYTE *v4; // rax
  char v5; // cl

  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread->ApcStateIndex != 1 )
  {
    if ( (a1 & 1) != 0 )
    {
      v4 = (_BYTE *)(a1 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( *(_BYTE *)(a1 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
      {
        v4 = (_BYTE *)(a1 & 0xFFFFFFFFFFFFFFFEuLL);
        v5 = *(_BYTE *)(a1 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v5 != 3 && v5 != 6 )
        {
          return (CurrentThread->SameThreadTransientFlags & 4) == 0;
        }
      }
      v2 = *v4 == 6;
    }
    else
    {
      v2 = KeInvalidAccessAllowed(a1, 0) == 0;
    }
    if ( v2 )
    {
      return (CurrentThread->SameThreadTransientFlags & 4) == 0;
    }
  }
  return 0LL;
}
