/*
 * XREFs of ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 * Callers:
 *     ?AddOrUpdateViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAAIII@Z
 *     ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 *     ?DrainAllViewInfos@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@XZ
 *     ?GetPrimaryViewId@TextUIViewRegistry@KeyboardHosting@@QEBAIXZ
 *     ?InitializeViewInfosIfNeeded@TextUIViewRegistry@KeyboardHosting@@QEAAJXZ
 *     ?RemoveViewInfoByView@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RemoveViewInfosByProcess@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@I@Z
 * Callees:
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 */

__int64 __fastcall KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock(
        KeyboardHosting::TextUIViewRegistry *this)
{
  _QWORD **v1; // rdx
  KeyboardHosting::TextUIViewRegistry *v2; // r8
  unsigned int v3; // r9d
  _QWORD *v4; // rcx
  _DWORD *i; // rax

  v1 = (_QWORD **)*((_QWORD *)this + 2);
  v2 = this;
  v3 = -1;
  while ( v1 != *((_QWORD ***)v2 + 1) )
  {
    if ( KeyboardHosting::TextUIViewInfo::IsValid((KeyboardHosting::TextUIViewInfo *)*(v1 - 2)) )
    {
      v4 = *v1;
      if ( *(_DWORD *)*v1 != v3 )
      {
        for ( i = (_DWORD *)v4[3]; i != (_DWORD *)v4[4]; ++i )
        {
          if ( !*i )
          {
            return *(unsigned int *)v4;
          }
        }
      }
    }
  }
  return v3;
}
