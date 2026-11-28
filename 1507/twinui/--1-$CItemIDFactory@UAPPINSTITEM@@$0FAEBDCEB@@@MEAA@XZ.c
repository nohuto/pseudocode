/*
 * XREFs of ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x1803CE2EC
 * Callers:
 *     ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x1803CE480 (--_E-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z.c)
 *     ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x1803CE500 (--_GCAppInstanceFolder@@UEAAPEAXI@Z.c)
 *     _CAppInstanceFolder::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1803CE575 (_CAppInstanceFolder--_scalar_deleting_destructor__--_1_--dtor$1.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void **__fastcall CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(_QWORD *a1)
{
  __int64 v1; // rdi
  void **result; // rax

  v1 = a1[1];
  result = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  *a1 = &CItemIDFactory<APPINSTITEM,1346449985>::`vftable';
  if ( v1 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
