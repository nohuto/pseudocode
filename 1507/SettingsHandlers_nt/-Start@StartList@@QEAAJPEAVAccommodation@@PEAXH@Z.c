/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXH@Z @ 0x1802086BC
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18020503C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@H@Z @ 0x1802086AC (-Start@StartList@@QEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1802043CC (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1802044E0 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180204EC4 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??8ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z @ 0x180205C0C (--8ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x180205F24 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1802065D4 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x18020671C (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x18020699C (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x180206BD0 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ?IsInteractiveUser@StartList@@SAHXZ @ 0x180207784 (-IsInteractiveUser@StartList@@SAHXZ.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x180207890 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x180207BF0 (-LogAccomodationToSQM@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x180207F5C (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x180208330 (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x18020863C (-SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@H@Z @ 0x1802086AC (-Start@StartList@@QEAAJPEAVAccommodation@@H@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x180208D38 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?StartSettingsCopier@SettingsCopier@@SAJXZ @ 0x180208EE4 (-StartSettingsCopier@SettingsCopier@@SAJXZ.c)
 *     ?IsProcessInATJob@CATUtils@@SAHPEAX@Z @ 0x1802090E8 (-IsProcessInATJob@CATUtils@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4)
{
  char v7; // r14
  Start *result; // rax
  __int64 v9; // rdx
  unsigned int v10; // esi
  struct Accommodation *v11; // rax
  unsigned int v12; // eax
  volatile signed __int32 *v13; // rax
  __int64 v14; // r11
  char v15; // bl
  volatile signed __int32 *v16; // rax
  bool v17; // bl
  __int64 v18; // r11
  const unsigned __int16 *v19; // rbx
  StartList *v20; // rcx
  __int64 v21; // r8
  unsigned __int16 *v22; // r9
  int ATProcess; // eax
  StartList *v24; // rcx
  volatile signed __int32 *v25; // rax
  bool v26; // bl
  __int64 v27; // r11
  __int64 v28; // [rsp+60h] [rbp+18h]
  volatile signed __int32 *v29; // [rsp+60h] [rbp+18h]
  volatile signed __int32 *v30; // [rsp+60h] [rbp+18h]

  HIDWORD(v28) = HIDWORD(a3);
  v7 = 0;
  LODWORD(v28) = 0;
  if ( !a2 )
    return (Start *)2147942487LL;
  result = (Start *)StartList::LoadSettings(this);
  v10 = (unsigned int)result;
  if ( (int)result >= 0 )
  {
    if ( ATL::operator!=((unsigned __int16 **)a2 + 9, v9) && !(unsigned int)StartList::IsInteractiveUser() )
    {
      v11 = Accommodation::Open(*((unsigned __int16 **)a2 + 9));
      if ( v11 )
        return StartList::Start(this, v11, 0LL);
      else
        return (Start *)2147942414LL;
    }
    if ( ATL::operator==((__int64)a2 + 40) )
    {
      v12 = _wtoi(*((const wchar_t **)a2 + 3));
      if ( v12 >= 0x16 )
        return (Start *)v10;
      v10 = SystemSettings::TurnOn(a2, v12, 0LL, *((unsigned int *)this + 49), -2LL);
      if ( (v10 & 0x80000000) != 0 )
        return (Start *)v10;
      if ( (unsigned int)StartList::IsInteractiveUser() )
      {
        v13 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
        v7 = 1;
        if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
               this,
               (__int64)(v13 + 6)) )
        {
          v15 = 1;
LABEL_17:
          if ( (v7 & 1) != 0 )
            ATL::CStringData::Release((ATL::CStringData *)(v14 - 24));
          if ( v15 )
          {
            v16 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
            v17 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                    (_QWORD *)this + 6,
                    (__int64)(v16 + 6)) == 0LL;
            ATL::CStringData::Release((ATL::CStringData *)(v18 - 24));
            if ( v17 )
            {
              v29 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                  + 6;
              ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                (__int64 *)this + 6,
                (__int64)v29);
              ATL::CStringData::Release((ATL::CStringData *)(v29 - 6));
            }
            StartList::SaveSessionKey(this);
          }
          return (Start *)v10;
        }
      }
      else
      {
        v14 = v28;
      }
      v15 = 0;
      goto LABEL_17;
    }
    v19 = (const unsigned __int16 *)*((_QWORD *)a2 + 3);
    if ( !v19 )
      return (Start *)2147500037LL;
    if ( !(unsigned int)StartList::IsInteractiveUser() || (unsigned int)CATUtils::IsProcessInATJob(0LL) )
    {
      if ( *((_DWORD *)a2 + 16) || !(unsigned int)StartList::IsInteractiveUser() )
        ATProcess = StartList::CreateATProcess(v20, v19, a2);
      else
        ATProcess = StartList::CreateBreakawayATProcess(v20, (const wchar_t **)a2, 0);
      v10 = ATProcess;
      if ( ATProcess >= 0 )
      {
        StartList::LogAccomodationToSQM(v24, a2);
        if ( (unsigned int)CATUtils::IsProcessInATJob(0LL) )
        {
          if ( (unsigned int)StartList::IsInteractiveUser() )
          {
            v25 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL));
            v26 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                    (_QWORD *)this + 6,
                    (__int64)(v25 + 6)) == 0LL;
            ATL::CStringData::Release((ATL::CStringData *)(v27 - 24));
            if ( v26 )
            {
              v30 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)a2 - 24LL))
                  + 6;
              ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
                (__int64 *)this + 6,
                (__int64)v30);
              ATL::CStringData::Release((ATL::CStringData *)(v30 - 6));
            }
            StartList::SaveSessionKey(this);
            if ( *((_DWORD *)a2 + 17) || !*((_DWORD *)a2 + 16) )
              SettingsCopier::StartSettingsCopier();
          }
        }
      }
      return (Start *)v10;
    }
    if ( *((_DWORD *)a2 + 16) )
    {
      StartList::SetTempValueToStart(v20, (const WCHAR **)a2, v21, v22);
      SendWinkeyPlusU();
    }
    else if ( a4 )
    {
      StartList::CreateBreakawayATProcess(v20, (const wchar_t **)a2, 1);
    }
    else
    {
      StartList::CreateATProcess(v20, v19, a2);
    }
    return 0LL;
  }
  return result;
}
