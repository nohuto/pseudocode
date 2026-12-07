/*
 * XREFs of VfHalDeleteDevice
 * Callers:
 *     VfIoDeleteDevice
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VF_FIND_DEVICE_INFORMATION_AND_REMOVE
 *     ViReleaseDmaAdapter
 */

void __fastcall VfHalDeleteDevice(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *v2; // rdi
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *Flink; // rcx
  KIRQL v5; // al
  struct _LIST_ENTRY *i; // rdx
  struct _LIST_ENTRY *v7; // rax

  if ( ViVerifyDma )
  {
    v2 = a1;
    if ( !a1[19].Blink )
    {
      goto LABEL_16;
    }
    do
    {
      Blink = v2[19].Blink;
      Flink = Blink[3].Flink;
      if ( !Flink )
      {
        break;
      }
      v2 = Blink[3].Flink;
    }
    while ( Flink[19].Blink );
    if ( v2 == a1 )
    {
LABEL_16:
      while ( 1 )
      {
        v7 = VF_FIND_DEVICE_INFORMATION_AND_REMOVE(a1);
        if ( !v7 )
        {
          break;
        }
        ViReleaseDmaAdapter((ULONG_PTR)v7);
      }
    }
    else
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&qword_140F08B90);
      for ( i = ViAdapterList.Flink; &ViAdapterList != i; i = i->Flink )
      {
        if ( i[4].Flink == v2 )
        {
          LOBYTE(i[4].Blink) = 1;
        }
      }
      KeReleaseSpinLock(&qword_140F08B90, v5);
    }
  }
}
