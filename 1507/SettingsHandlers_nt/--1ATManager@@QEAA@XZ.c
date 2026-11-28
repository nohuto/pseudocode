/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x180205660
 * Callers:
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802045D8 (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     _GetInboxATAutoStart_::_1_::dtor$1 @ 0x1802046E6 (_GetInboxATAutoStart_--_1_--dtor$1.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180204830 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     _GetSlateATList_::_1_::dtor$2 @ 0x180204BCB (_GetSlateATList_--_1_--dtor$2.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x180204F14 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     _SetInboxATAutoStart_::_1_::dtor$1 @ 0x180204FF2 (_SetInboxATAutoStart_--_1_--dtor$1.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18020503C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     _SetRunningState_::_1_::dtor$0 @ 0x1802051A9 (_SetRunningState_--_1_--dtor$0.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x1802051C8 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 *     _SetSlateDefaultAT_::_1_::dtor$1 @ 0x1802053B4 (_SetSlateDefaultAT_--_1_--dtor$1.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180207120 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x1802072C3 (_StartList--GetTempValue_--_1_--dtor$0.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180203EE4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAXXZ @ 0x1802058F8 (-RemoveAll@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUV.c)
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ @ 0x180207EA4 (-RemoveAll@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElement.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rdi
  Accommodation *v3; // rcx

  if ( *((_QWORD *)this + 28) )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 26);
    while ( v2 )
    {
      v3 = (Accommodation *)v2[2];
      v2 = (_QWORD *)*v2;
      if ( v3 )
        Accommodation::`scalar deleting destructor'(v3);
    }
  }
  ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::RemoveAll((char *)this + 208);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((char *)this + 144);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((char *)this + 96);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((char *)this + 48);
  ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll(this);
}
