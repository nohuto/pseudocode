/*
 * XREFs of ?Detach@AttachProcessObj@Gre@@QEAAXXZ
 * Callers:
 *     ??1AttachProcessObj@Gre@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall Gre::AttachProcessObj::Detach(_KAPC_STATE *this)
{
  if ( LOBYTE(this[1].ApcListHead[0].Flink) )
  {
    KeUnstackDetachProcess(this);
    LOBYTE(this[1].ApcListHead[0].Flink) = 0;
  }
}
