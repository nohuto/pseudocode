/*
 * XREFs of DestroyKF
 * Callers:
 *     ?DestroyKFIfSupported@@YAXPEAUtagKBDFILE@@@Z
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     DestroyKL
 * Callees:
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     GreDeleteFastMutex
 *     HMFreeObject
 *     HMMarkObjectDestroy
 *     RemoveKeyboardLayoutFile
 */

void __fastcall DestroyKF(char **a1, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v12, v4);
  if ( (unsigned int)HMMarkObjectDestroy((struct _HEAD *)a1, v5, v6) )
  {
    RemoveKeyboardLayoutFile(a1, v7, v9);
    GreDeleteFastMutex(a1[3]);
    HMFreeObject((struct _HEAD *)a1, v10, v11);
    IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v12);
  }
  else if ( v12 )
  {
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 20936) = 0LL;
  }
}
