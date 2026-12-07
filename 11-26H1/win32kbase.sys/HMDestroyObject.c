/*
 * XREFs of HMDestroyObject
 * Callers:
 *     ?DestroyHandleFirstPass@@YAXPEAU_HANDLEENTRY@@@Z
 *     ?HMNullFnDestroy@@YAXPEAU_HEAD@@@Z
 *     DestroyBaseWindow
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     HMFreeObject
 */

__int64 __fastcall HMDestroyObject(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v12, v4);
  if ( (unsigned int)HMMarkObjectDestroyWorker(a1, v5, v6) )
  {
    HMFreeObject(a1, v7, v8);
    if ( v12 )
    {
      *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20936) = 0LL;
    }
    return 1LL;
  }
  else
  {
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v12);
    return 0LL;
  }
}
