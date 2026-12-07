/*
 * XREFs of ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 * Callers:
 *     DestroyUMenuObject
 * Callees:
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 */

IdentifyPrimaryDestroyTarget *__fastcall IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget(
        IdentifyPrimaryDestroyTarget *this,
        struct _HEAD *a2,
        __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax

  *(_BYTE *)this = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a2, (__int64)a2, a3);
  IdentifyPrimaryDestroyTarget::Identify(this, v4);
  return this;
}
