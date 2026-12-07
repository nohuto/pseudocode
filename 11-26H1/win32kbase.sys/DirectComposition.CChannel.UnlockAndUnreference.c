/*
 * XREFs of ?UnlockAndUnreference@CChannel@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CChannel::UnlockAndUnreference(DirectComposition::CChannel *this)
{
  DirectComposition::CChannel::Unlock(this);
  DirectComposition::CChannel::Release(this);
}
