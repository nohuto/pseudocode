/*
 * XREFs of ExpGetLookasideInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExLockUserBuffer
 *     ExUnlockUserBuffer
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall ExpGetLookasideInformation(unsigned __int64 a1, unsigned int a2, _DWORD *a3)
{
  int v3; // edi
  int v6; // ebp
  __int64 *v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // esi
  KSPIN_LOCK *v10; // r14
  KIRQL v11; // al
  __int64 *v12; // rdx
  KIRQL v13; // r8
  KIRQL v14; // al
  __int64 *v15; // rdx
  __int64 result; // rax
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF
  PVOID P; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  P = 0LL;
  v17 = 0LL;
  if ( a2 < 0x20 )
  {
    v6 = 0;
  }
  else
  {
    v6 = ExLockUserBuffer(a1, a2, KeGetCurrentThread()->PreviousMode, 1, &v17, (struct _MDL **)&P);
    if ( v6 >= 0 )
    {
      v7 = (__int64 *)ExSystemLookasideListHead;
      v8 = v17;
      v9 = a2 >> 5;
      v6 = 0;
      while ( v7 != &ExSystemLookasideListHead )
      {
        ++v3;
        *(_WORD *)v8 = *((_WORD *)v7 - 32);
        *(_WORD *)(v8 + 2) = *((_WORD *)v7 - 24);
        *(_DWORD *)(v8 + 4) = *((_DWORD *)v7 - 11);
        *(_DWORD *)(v8 + 8) = *((_DWORD *)v7 - 10);
        *(_DWORD *)(v8 + 12) = *((_DWORD *)v7 - 9);
        *(_DWORD *)(v8 + 16) = *((_DWORD *)v7 - 8);
        *(_DWORD *)(v8 + 20) = *((_DWORD *)v7 - 7);
        *(_DWORD *)(v8 + 24) = *((_DWORD *)v7 - 6);
        *(_DWORD *)(v8 + 28) = *((_DWORD *)v7 - 5);
        if ( v3 == v9 )
        {
          goto LABEL_16;
        }
        v7 = (__int64 *)*v7;
        v8 += 32LL;
      }
      v10 = &ExNPagedLookasideLock;
      v11 = KeAcquireSpinLockRaiseToDpc(&ExNPagedLookasideLock);
      v12 = (__int64 *)ExNPagedLookasideListHead;
      v13 = v11;
      while ( v12 != &ExNPagedLookasideListHead )
      {
        ++v3;
        *(_WORD *)v8 = *((_WORD *)v12 - 32);
        *(_WORD *)(v8 + 2) = *((_WORD *)v12 - 24);
        *(_DWORD *)(v8 + 4) = *((_DWORD *)v12 - 11);
        *(_DWORD *)(v8 + 8) = *((_DWORD *)v12 - 10);
        *(_DWORD *)(v8 + 12) = *((_DWORD *)v12 - 9);
        *(_DWORD *)(v8 + 16) = *((_DWORD *)v12 - 8);
        *(_DWORD *)(v8 + 20) = 0;
        *(_DWORD *)(v8 + 24) = *((_DWORD *)v12 - 6);
        *(_DWORD *)(v8 + 28) = *((_DWORD *)v12 - 5);
        if ( v3 == v9 )
        {
          goto LABEL_15;
        }
        v12 = (__int64 *)*v12;
        v8 += 32LL;
      }
      KeReleaseSpinLock(&ExNPagedLookasideLock, v11);
      v10 = &ExPagedLookasideLock;
      v14 = KeAcquireSpinLockRaiseToDpc(&ExPagedLookasideLock);
      v15 = (__int64 *)ExPagedLookasideListHead;
      v13 = v14;
      while ( v15 != &ExPagedLookasideListHead )
      {
        ++v3;
        *(_WORD *)v8 = *((_WORD *)v15 - 32);
        *(_WORD *)(v8 + 2) = *((_WORD *)v15 - 24);
        *(_DWORD *)(v8 + 4) = *((_DWORD *)v15 - 11);
        *(_DWORD *)(v8 + 8) = *((_DWORD *)v15 - 10);
        *(_DWORD *)(v8 + 12) = *((_DWORD *)v15 - 9);
        *(_DWORD *)(v8 + 16) = *((_DWORD *)v15 - 8);
        *(_DWORD *)(v8 + 20) = 1;
        *(_DWORD *)(v8 + 24) = *((_DWORD *)v15 - 6);
        *(_DWORD *)(v8 + 28) = *((_DWORD *)v15 - 5);
        if ( v3 == v9 )
        {
          break;
        }
        v15 = (__int64 *)*v15;
        v8 += 32LL;
      }
LABEL_15:
      KeReleaseSpinLock(v10, v13);
LABEL_16:
      ExUnlockUserBuffer((struct _MDL *)P);
    }
  }
  result = (unsigned int)v6;
  *a3 = 32 * v3;
  return result;
}
