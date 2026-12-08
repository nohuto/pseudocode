/*
 * XREFs of MiFreePageFileHashPfns
 * Callers:
 *     MiDeletePagefile
 *     MiScanPagefiles
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiFreePageFileHashPfn
 *     MiReleaseNonPagedResources
 *     RtlpInterlockedFlushSList
 */

void __fastcall MiFreePageFileHashPfns(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY v1; // rdi
  unsigned __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // bl
  _SLIST_ENTRY *Next; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // r12
  int v7; // edx
  unsigned __int8 v8; // cl
  _KSCHEDULING_GROUP_POLICY v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 Alignment; // [rsp+58h] [rbp+10h]

  Alignment = a1[14].Alignment;
  v1 = RtlpInterlockedFlushSList(a1 + 3);
  if ( v1 )
  {
    v2 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    while ( 1 )
    {
      while ( 1 )
      {
        Next = v1->Next;
        v5 = v2;
        v9.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v1[1].Next + 2, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v9);
          }
          while ( *((__int64 *)&v1[1].Next + 1) < 0 );
        }
        MiFreePageFileHashPfn((__int64)&v1[0x22000000000LL] / 48);
        _InterlockedAnd64((volatile signed __int64 *)&v1[1].Next + 1, 0x7FFFFFFFFFFFFFFFuLL);
        ++v2;
        v1 = Next;
        if ( (v2 & 0x3F) == 0 )
        {
          break;
        }
        if ( !Next )
        {
          goto LABEL_10;
        }
      }
      if ( !Next )
      {
        break;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v8 = KeGetCurrentIrql();
      if ( v8 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = 2;
        KiRaiseIrqlProcessIrqlFlags(v8, v7);
      }
    }
LABEL_10:
    v6 = Alignment;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( v2 )
    {
      MiReleaseNonPagedResources(v6, v2);
      _InterlockedAdd64(&qword_140E37C68, ~v5);
    }
  }
}
