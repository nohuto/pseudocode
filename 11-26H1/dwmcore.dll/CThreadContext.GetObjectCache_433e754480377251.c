/*
 * XREFs of ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCReconstructableDrawListEntry_UVx0@@@Z
 * Callers:
 *     ??_GCReconstructableDrawListEntry_UVx0@@UEAAPEAXI@Z
 *     ?Create@CReconstructableDrawListEntry@@SAJAEBUReconstructableDrawListEntryParams@@PEAPEAV1@@Z
 * Callees:
 *     ?GetCurrent@CThreadContext@@SAJPEAPEAV1@@Z
 *     ModuleFailFastForHRESULT
 */

struct CObjectCache *__fastcall CThreadContext::GetObjectCache(struct CReconstructableDrawListEntry_UVx0 *a1)
{
  signed __int32 Current; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct CThreadContext *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Current = CThreadContext::GetCurrent(&v4);
  if ( Current < 0 )
  {
    ModuleFailFastForHRESULT(Current, retaddr);
  }
  return (struct CThreadContext *)((char *)v4 + 192);
}
