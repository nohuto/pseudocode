/*
 * XREFs of MiCheckAndUpdateIoAttribution
 * Callers:
 *     MiProtoFaultGetProtection
 *     MiValidWriteFaultProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IoDiskIoAttributionDereference
 *     IoReferenceIoAttributionFromThread
 *     MiGetSubsectionFromPte
 */

void __fastcall MiCheckAndUpdateIoAttribution(__int64 a1)
{
  unsigned __int64 v1; // rcx
  __int64 SubsectionFromPte; // rax
  struct _KTHREAD *v3; // r8
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rbp
  unsigned __int64 v8; // rbp
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v9 = 0LL;
  SubsectionFromPte = MiGetSubsectionFromPte(v1);
  v4 = *(_QWORD *)SubsectionFromPte;
  if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x20) == 0
    && (int)IoReferenceIoAttributionFromThread(v3, &v9) >= 0 )
  {
    v5 = v9;
    if ( v9 == (*(_QWORD *)(v4 + 120) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
      v6 = v9;
    }
    else
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
      v7 = *(_QWORD *)(v4 + 120);
      *(_QWORD *)(v4 + 120) = v5 & 0xFFFFFFFFFFFFFFF8uLL | v7 & 7;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
      v8 = v7 & 0xFFFFFFFFFFFFFFF8uLL;
      if ( !v8 )
      {
        return;
      }
      v6 = v8;
    }
    IoDiskIoAttributionDereference(v6);
  }
}
