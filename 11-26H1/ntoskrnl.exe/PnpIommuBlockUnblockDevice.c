/*
 * XREFs of PnpIommuBlockUnblockDevice
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     PiIommuBlockDevice
 *     PiIommuUnblockDevice
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall PnpIommuBlockUnblockDevice(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx

  if ( KeGetCurrentThread()->PreviousMode )
  {
    return 3221225659LL;
  }
  if ( a2 != 16 )
  {
    return 3221225476LL;
  }
  PpDevNodeLockTree(1);
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 312) + 40LL);
  }
  else
  {
    v5 = 0LL;
  }
  if ( *(_DWORD *)a1 != 1 )
  {
    if ( *(_DWORD *)a1 )
    {
      v6 = -1073741637;
      goto LABEL_17;
    }
    v8 = *(_QWORD *)(v5 + 720);
    if ( !v8 )
    {
      goto LABEL_10;
    }
    v7 = PiIommuBlockDevice(v8);
LABEL_15:
    v6 = v7;
    goto LABEL_17;
  }
  if ( *(_QWORD *)(v5 + 720) )
  {
    v7 = PiIommuUnblockDevice(v5, 1);
    goto LABEL_15;
  }
LABEL_10:
  v6 = 0;
LABEL_17:
  PpDevNodeUnlockTree(1);
  return v6;
}
