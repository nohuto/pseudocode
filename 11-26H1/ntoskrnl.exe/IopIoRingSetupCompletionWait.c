/*
 * XREFs of IopIoRingSetupCompletionWait
 * Callers:
 *     IopProcessIoRingEntry
 *     NtSubmitIoRing
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopIoRingSetupCompletionWait(__int64 a1, unsigned int a2, unsigned int a3, char a4, _BYTE *a5)
{
  __int64 v6; // r12
  unsigned int v7; // ebx
  KIRQL v9; // al
  __int64 v10; // r10
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  unsigned int v13; // edi

  v6 = a2;
  v7 = a3;
  *a5 = 0;
  if ( a3 == -1 || a3 <= *(_DWORD *)(a1 + 28) )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 104));
    v10 = *(_QWORD *)(a1 + 120);
    v11 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 4LL) - **(_DWORD **)(a1 + 80));
    v12 = v6 + v11 + *(_QWORD *)(a1 + 112) - v10;
    if ( v12 > *(unsigned int *)(a1 + 28) )
    {
      v13 = -1069154296;
LABEL_4:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 104), v9);
      return v13;
    }
    if ( v7 != -1 )
    {
      if ( v7 <= (unsigned int)v12 )
      {
LABEL_7:
        v13 = 0;
        if ( v7 > (unsigned int)v11 )
        {
          *(_BYTE *)(a1 + 160) = 1;
          *(_QWORD *)(a1 + 128) = v10 + v7 - (unsigned int)v11;
          *a5 = 1;
        }
        goto LABEL_4;
      }
      if ( !a4 )
      {
        v13 = -1073741583;
        goto LABEL_4;
      }
    }
    v7 = v6 + v11 + *(_DWORD *)(a1 + 112) - v10;
    goto LABEL_7;
  }
  return 3221225713LL;
}
