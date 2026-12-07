/*
 * XREFs of MiAddMdlTracker
 * Callers:
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     MiSwitchToTransition
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocateFromNPagedLookasideList
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     MiCaptureStackTraceEx
 *     MiGetInstructionPointer
 *     rapidhash_internal
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiAddMdlTracker(ULONG_PTR BugCheckParameter3, __int64 a2, int a3)
{
  PEPROCESS v6; // rsi
  struct _LIST_ENTRY *Flink; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  __int128 v10; // xmm0
  LONG *p_Blink; // rcx
  KIRQL v12; // r14
  bool v13; // al
  LONG *v14; // rcx
  struct _LIST_ENTRY *v15; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  _OWORD v17[13]; // [rsp+30h] [rbp-D8h] BYREF
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+0h]

  memset_0(v17, 0, 0xA0uLL);
  v6 = *(PEPROCESS *)(BugCheckParameter3 + 16);
  if ( v6 || (v6 = PsInitialSystemProcess) != 0LL )
  {
    Flink = v6[2].Header.WaitListHead.Flink;
    if ( Flink )
    {
      if ( HIDWORD(Flink[1].Blink) )
      {
        v8 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&Lookaside);
        v9 = v8;
        if ( v8 )
        {
          v8[3] = BugCheckParameter3;
          v8[5] = a2;
          v8[4] = *(_QWORD *)(BugCheckParameter3 + 32);
          *((_DWORD *)v8 + 12) = *(_DWORD *)(BugCheckParameter3 + 44);
          *((_DWORD *)v8 + 13) = *(_DWORD *)(BugCheckParameter3 + 40);
          v8[8] = *(_QWORD *)(BugCheckParameter3 + 48);
          *((_DWORD *)v8 + 15) = rapidhash_internal(
                                   (unsigned __int8 *)(BugCheckParameter3 + 48),
                                   8 * a2,
                                   0xBDD89AA982704029uLL);
          if ( !MiCaptureStackTraceEx(v17, 0xEu) )
          {
            *(_QWORD *)&v17[0] = MiGetInstructionPointer();
            *((_QWORD *)&v17[0] + 1) = retaddr;
          }
          *(_OWORD *)(v9 + 9) = v17[0];
          *(_OWORD *)(v9 + 11) = v17[1];
          *(_OWORD *)(v9 + 13) = v17[2];
          *(_OWORD *)(v9 + 15) = v17[3];
          *(_OWORD *)(v9 + 17) = v17[4];
          *(_OWORD *)(v9 + 19) = v17[5];
          v10 = v17[6];
          v9[23] = v6;
          *(_OWORD *)(v9 + 21) = v10;
          *((_DWORD *)v9 + 14) = a3;
          p_Blink = (LONG *)&Flink[1].Blink;
          if ( KeGetCurrentIrql() == 2 )
          {
            v12 = 17;
            ExAcquireSpinLockExclusiveAtDpcLevel(p_Blink);
          }
          else
          {
            v12 = ExAcquireSpinLockExclusive(p_Blink);
          }
          v15 = Flink->Flink;
          if ( Flink->Flink )
          {
            while ( 1 )
            {
              if ( (struct _LIST_ENTRY *)BugCheckParameter3 < v15[1].Blink )
              {
                Blink = v15->Flink;
                if ( !v15->Flink )
                {
                  break;
                }
              }
              else
              {
                if ( (struct _LIST_ENTRY *)BugCheckParameter3 <= v15[1].Blink )
                {
                  KeBugCheckEx(0xD9u, 1uLL, (ULONG_PTR)v15, BugCheckParameter3, (ULONG_PTR)Flink[1].Flink);
                }
                Blink = v15->Blink;
                if ( !Blink )
                {
                  v13 = 1;
                  goto LABEL_10;
                }
              }
              v15 = Blink;
            }
          }
          v13 = 0;
LABEL_10:
          RtlAvlInsertNodeEx((__int64 *)Flink, (unsigned __int64)v15, v13, v9);
          Flink[1].Flink = (struct _LIST_ENTRY *)((char *)Flink[1].Flink + a2);
          v14 = (LONG *)&Flink[1].Blink;
          if ( v12 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v14);
          }
          else
          {
            ExReleaseSpinLockExclusive(v14, v12);
          }
        }
        else
        {
          HIDWORD(Flink[1].Blink) = 0;
        }
      }
    }
  }
}
