/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48
 * Callers:
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802281D0 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x1803A5D24 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1803A5E7C (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x1803A65AC (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x1803A6604 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x1803A6AA0 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1803A703C (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1803A7084 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A790C (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1803AA3A8 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1803AA7B4 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1803AF164 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetRunningState(__int64 a1, unsigned __int8 a2, unsigned __int16 *a3, char a4)
{
  int v4; // ebp
  __int64 v5; // rcx
  int NameOfInboxAT; // eax
  int RunningState; // esi
  unsigned __int16 *v8; // rdi
  __int64 v9; // rcx
  int v10; // edx
  struct Accommodation *v11; // rax
  StartList *v12; // rcx
  bool v13; // r8
  int v14; // r9d
  Accommodation *v15; // rbx
  int started; // eax
  _BYTE v18[376]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  unsigned __int16 *v20; // [rsp+1C0h] [rbp+18h] BYREF
  int v21; // [rsp+1C8h] [rbp+20h] BYREF

  LOBYTE(v21) = a4;
  v20 = a3;
  v4 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(v5, (__int64)&v20);
  RunningState = NameOfInboxAT;
  v8 = v20;
  if ( NameOfInboxAT >= 0 )
  {
    if ( CATUtils::IsInteractiveUser() )
    {
      v21 = 0;
      RunningState = GetRunningState(v9, &v21);
      if ( RunningState >= 0 )
      {
        v10 = v21 != 0;
        if ( v4 != v10 )
        {
          ATManager::ATManager((ATManager *)v18, v10);
          v11 = Accommodation::Open(v8);
          v15 = v11;
          if ( v11 )
          {
            if ( (_BYTE)v4 )
              started = StartList::Start((StartList *)v18, v11, 1, v14);
            else
              started = StartList::StartProcess(v12, v8, v13);
            RunningState = started;
          }
          else
          {
            RunningState = -2147467259;
          }
          if ( v15 )
            Accommodation::`scalar deleting destructor'(v15);
          ATManager::~ATManager((ATManager *)v18);
        }
      }
    }
    else
    {
      RunningState = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C4,
      (int)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return (unsigned int)RunningState;
}
