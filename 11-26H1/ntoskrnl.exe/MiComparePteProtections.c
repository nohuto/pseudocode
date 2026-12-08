/*
 * XREFs of MiComparePteProtections
 * Callers:
 *     MiCheckSecuredVad
 *     MiSecureVad
 * Callees:
 *     MiLockWorkingSetShared
 *     MiQueryAddressState
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiComparePteProtections(ULONG_PTR a1, unsigned __int64 a2, unsigned __int64 a3, int a4, int a5)
{
  unsigned int v6; // ebx
  _KPROCESS *Process; // r12
  __int64 v11; // rdx
  unsigned __int8 v12; // bp
  unsigned int v13; // ecx
  bool v14; // zf
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-48h]

  v17 = 0LL;
  v6 = 0;
  v16 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v12 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1024));
  while ( a2 <= a3 )
  {
    MiQueryAddressState(a2, a3, v12, a1, 0LL, (__int64)&v16);
    v13 = DWORD2(v16);
    if ( (_DWORD)v16 == 0x2000 )
    {
      if ( DWORD2(v16) )
      {
        goto LABEL_5;
      }
      v13 = (*(_DWORD *)(a1 + 48) >> 5) & 0x1F;
    }
    if ( !v13 )
    {
      goto LABEL_12;
    }
LABEL_5:
    if ( a5 )
    {
      if ( v13 != a4 )
      {
        goto LABEL_12;
      }
    }
    else if ( v13 == -1 || v13 >> 3 == 2 || (a4 != 1 ? (v14 = (v13 & 4) == 0) : (v14 = (v13 & 7) == 0), v14) )
    {
LABEL_12:
      v6 = -1073741755;
      break;
    }
    a2 = v17;
  }
  LOBYTE(v11) = v12;
  MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v11);
  return v6;
}
