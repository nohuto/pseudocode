/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callers:
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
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
  struct Accommodation *v10; // rax
  StartList *v11; // rcx
  Accommodation *v12; // rbx
  unsigned int started; // eax
  _BYTE v15[376]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  unsigned __int16 *v17; // [rsp+1C0h] [rbp+18h] BYREF
  int v18; // [rsp+1C8h] [rbp+20h] BYREF

  LOBYTE(v18) = a4;
  v17 = a3;
  v4 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v17);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(v5, (__int64 *)&v17);
  RunningState = NameOfInboxAT;
  v8 = v17;
  if ( NameOfInboxAT >= 0 )
  {
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v18 = 0;
      RunningState = GetRunningState(v9, &v18);
      if ( RunningState >= 0 && v4 != (v18 != 0) )
      {
        ATManager::ATManager((ATManager *)v15);
        v10 = Accommodation::Open(v8);
        v12 = v10;
        if ( v10 )
        {
          if ( (_BYTE)v4 )
          {
            started = (unsigned int)StartList::Start((Start *)v15, v10, (void *)1);
          }
          else
          {
            started = StartList::StartProcess(v11, v8);
          }
          RunningState = started;
        }
        else
        {
          RunningState = -2147467259;
        }
        if ( v12 )
        {
          Accommodation::`scalar deleting destructor'(v12);
        }
        ATManager::~ATManager((ATManager *)v15);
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
      708LL,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return (unsigned int)RunningState;
}
