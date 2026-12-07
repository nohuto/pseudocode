/*
 * XREFs of IopCancelIrpsInCurrentThreadList
 * Callers:
 *     IopCancelIrpsInCurrentThreadListApcRoutine
 *     IopCancelIrpsInThreadList
 * Callees:
 *     IoCancelIrp
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall IopCancelIrpsInCurrentThreadList(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  KSPIN_LOCK *v4; // rdi
  _QWORD *v6; // r12
  unsigned int v8; // r15d
  KIRQL v9; // al
  _QWORD *v10; // rbx
  KIRQL v11; // r13
  int v13; // edx
  unsigned __int8 CurrentIrql; // cl
  int v15; // eax
  KIRQL v16; // [rsp+68h] [rbp+10h]

  v4 = (KSPIN_LOCK *)(a2 + 1560);
  v6 = (_QWORD *)(a2 + 1344);
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 1560));
  v10 = (_QWORD *)*v6;
  v11 = v9;
  v16 = v9;
  if ( v6 != (_QWORD *)*v6 )
  {
    while ( 1 )
    {
      if ( *((char *)v10 + 35) < *((char *)v10 + 34) + 2 )
      {
        if ( a4 )
        {
          if ( (!a1 || v10[20] == a1) && (!a3 || v10[5] == a3) )
          {
            v15 = *((_DWORD *)v10 - 4);
            if ( (v15 & 0x402) == 0 && ((v15 & 0x84) != 0 || (*((_BYTE *)v10 + 39) & 2) != 0) )
            {
LABEL_12:
              v8 = 1;
              KeReleaseSpinLock(v4, 1u);
              IoCancelIrp((PIRP)(v10 - 4));
              CurrentIrql = KeGetCurrentIrql();
              if ( CurrentIrql != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v13) = 2;
                KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
              }
              KeAcquireSpinLockAtDpcLevel(v4);
            }
          }
        }
        else if ( (*(_DWORD *)(v10 - 2) & 2) == 0 && (!a1 || v10[20] == a1) && (!a3 || v10[5] == a3) )
        {
          goto LABEL_12;
        }
      }
      v10 = (_QWORD *)*v10;
      if ( v6 == v10 )
      {
        v11 = v16;
        break;
      }
    }
  }
  KeReleaseSpinLock(v4, v11);
  return v8;
}
