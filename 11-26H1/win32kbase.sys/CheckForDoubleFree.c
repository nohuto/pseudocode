/*
 * XREFs of ?CheckForDoubleFree@@YAXPEAU_HANDLEENTRY@@PEAU_HEAD@@@Z
 * Callers:
 *     ?HMMarkObjectDestroyWorker@@YAHPEAU_HEAD@@@Z
 *     HMFreeObject
 * Callees:
 *     ?HMDoubleFree@@YAXPEAX@Z
 */

void __fastcall CheckForDoubleFree(struct _HANDLEENTRY *a1, struct _HEAD *a2)
{
  if ( !*((_BYTE *)a1 + 24) || *((_WORD *)a1 + 13) != (HIWORD(*(_DWORD *)a2) & 0x7FFF) )
  {
    HMDoubleFree((ULONG_PTR)a2);
  }
}
