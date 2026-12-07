/*
 * XREFs of DestroyKL
 * Callers:
 *     ?DestroyKLIfSupported@@YAXPEAUtagKL@@@Z
 *     _lambda_003a05ce5104f89dcc953024da4d9dc6_::operator()
 * Callees:
 *     ?Identify@IdentifyPrimaryDestroyTarget@@AEAAXPEAU_HANDLEENTRY@@@Z
 *     _HMPheFromObjectWorker
 *     DestroyKF
 *     GreDeleteFastMutex
 *     HMAssignmentUnlock
 *     HMFreeObject
 */

__int64 __fastcall DestroyKL(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  struct _HANDLEENTRY *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  char **v16; // rax
  __int64 i; // rdi
  __int64 *v18; // rcx
  char **v19; // rax
  char v20; // [rsp+30h] [rbp+8h] BYREF

  v20 = 0;
  v4 = (struct _HANDLEENTRY *)HMPheFromObjectWorker(a1, a2, a3);
  IdentifyPrimaryDestroyTarget::Identify((Identify *)&v20, v4);
  *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL) = *((_QWORD *)a1 + 2);
  v5 = *((_QWORD *)a1 + 2);
  *(_QWORD *)(v5 + 24) = *((_QWORD *)a1 + 3);
  if ( HMAssignmentUnlock((__int64 *)a1 + 6, v5, v6) )
  {
    v16 = (char **)HMAssignmentUnlock((__int64 *)a1 + 7, v7, v8);
    if ( v16 )
    {
      DestroyKF(v16, v7, v8);
    }
  }
  if ( *((_QWORD *)a1 + 12) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 22); i = (unsigned int)(i + 1) )
    {
      v18 = (__int64 *)(*((_QWORD *)a1 + 12) + 8 * i);
      if ( !*v18 )
      {
        break;
      }
      v19 = (char **)HMAssignmentUnlock(v18, v7, v8);
      if ( v19 )
      {
        DestroyKF(v19, v7, v8);
      }
    }
    GreDeleteFastMutex(*((char **)a1 + 12));
  }
  v9 = (char *)*((_QWORD *)a1 + 10);
  if ( v9 )
  {
    GreDeleteFastMutex(v9);
  }
  if ( a1 == *(struct _HEAD **)(W32GetUserSessionState(v9, v7) + 15232) )
  {
    *(_QWORD *)(W32GetUserSessionState(v11, v10) + 15232) = 0LL;
  }
  result = HMFreeObject(a1, v10, v12);
  if ( v20 )
  {
    result = W32GetUserSessionState(v15, v14);
    *(_QWORD *)(result + 20936) = 0LL;
  }
  return result;
}
