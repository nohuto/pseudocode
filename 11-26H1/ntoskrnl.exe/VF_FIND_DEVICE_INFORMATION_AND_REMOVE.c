/*
 * XREFs of VF_FIND_DEVICE_INFORMATION_AND_REMOVE
 * Callers:
 *     VfHalDeleteDevice
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

struct _LIST_ENTRY *__fastcall VF_FIND_DEVICE_INFORMATION_AND_REMOVE(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *v2; // rbx
  KIRQL v3; // r8
  struct _LIST_ENTRY *i; // rax
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rdx

  v2 = 0LL;
  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140F08B90);
  for ( i = ViAdapterList.Flink; &ViAdapterList != i; i = i->Flink )
  {
    Flink = i->Flink;
    if ( i[4].Flink == a1 )
    {
      if ( Flink->Blink != i || (Blink = i->Blink, Blink->Flink != i) )
      {
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      v2 = i;
      Flink->Blink = Blink;
      break;
    }
  }
  KeReleaseSpinLock(&qword_140F08B90, v3);
  return v2;
}
