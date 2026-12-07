/*
 * XREFs of ?IsValid@KBViewInfo@@QEBA_NXZ
 * Callers:
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAI@Z
 *     ?GetFirstViewTypeIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 * Callees:
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 */

char __fastcall KBViewInfo::IsValid(KBViewInfo *this)
{
  char v1; // al
  __int64 v2; // r8
  char v3; // dl

  v1 = std::_Atomic_storage<bool,1>::load((__int64)this + 32);
  v3 = 0;
  if ( !v1 && *(_BYTE *)(v2 + 33) && *(_QWORD *)(v2 + 56) && *(_DWORD *)(**(_QWORD **)(v2 + 48) + 16LL) != -1 )
  {
    return *(_DWORD *)(v2 + 104) != -1;
  }
  return v3;
}
