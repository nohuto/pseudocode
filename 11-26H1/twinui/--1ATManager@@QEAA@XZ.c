/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x1803A7084
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1803A8DE8 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x1803CA999 (_StartList--Start_--_1_--dtor$5.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x1803CABB8 (_StartList--GetTempValue_--_1_--dtor$0.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1803A5E7C (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXXZ @ 0x1803A72D8 (-RemoveAll@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXX.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  Accommodation *v4; // rcx

  v2 = (_QWORD *)((char *)this + 304);
  if ( *((_QWORD *)this + 40) )
  {
    v3 = (_QWORD *)*v2;
    while ( v3 )
    {
      v4 = (Accommodation *)v3[2];
      v3 = (_QWORD *)*v3;
      if ( v4 )
        Accommodation::`scalar deleting destructor'(v4);
    }
  }
  ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::RemoveAll(v2);
  StartList::~StartList(this);
}
