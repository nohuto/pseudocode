/*
 * XREFs of ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 * Callers:
 *     HMDestroyObject
 *     HMMarkObjectDestroy
 *     HMUnlockDestroyObject
 * Callees:
 *     ?CheckForDoubleFree@@YAXPEAU_HANDLEENTRY@@PEAU_HEAD@@@Z
 *     _HMPheFromObjectWorker
 */

__int64 __fastcall HMMarkObjectDestroyWorker(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 result; // rax
  char v6; // cl

  v4 = HMPheFromObjectWorker(a1, a2, a3);
  CheckForDoubleFree((struct _HANDLEENTRY *)v4, a1);
  result = 1LL;
  v6 = *(_BYTE *)(v4 + 25) | 1;
  *(_BYTE *)(v4 + 25) = v6;
  if ( *((_DWORD *)a1 + 2) )
  {
    *(_BYTE *)(v4 + 25) = v6 & 0xFD;
    return 0LL;
  }
  return result;
}
