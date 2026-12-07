/*
 * XREFs of ?_UpdateNotesApplicationName@NotesManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??1UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?reset@?$shared_object@V?$ActivityData@VNotesManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@UpdateNotesApplicationName@NotesManagerTraceLogging@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UpdateNotesApplicationName(NotesManager *this)
{
  _WORD *v2; // rax
  int v3; // eax
  DWORD v4; // edx
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  _WORD *v8; // rax
  int v10[2]; // [rsp+20h] [rbp-168h] BYREF
  _BYTE v11[272]; // [rsp+28h] [rbp-160h] BYREF
  volatile signed __int32 *v12; // [rsp+138h] [rbp-50h] BYREF
  _BYTE v13[48]; // [rsp+140h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"UpdateNotesApplicationName");
  *(_QWORD *)v10 = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  NotesManagerTraceLogging::UpdateNotesApplicationName::StartActivity((NotesManagerTraceLogging::UpdateNotesApplicationName *)v10);
  v2 = (_WORD *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    *v2 = 0;
  }
  *((_QWORD *)this + 56) = 0LL;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (BYTE **)this + 55,
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"NotesApp");
  v5 = v3;
  if ( v3 >= 0 )
  {
    v8 = (_WORD *)*((_QWORD *)this + 55);
    if ( v8 && *v8 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v10, v4);
      NotesManagerTraceLogging::UpdateNotesApplicationName::~UpdateNotesApplicationName((volatile signed __int32 **)v10);
      return 0LL;
    }
    v5 = -2147418113;
    v6 = 2147549183LL;
    v7 = 3658LL;
  }
  else
  {
    v6 = (unsigned int)v3;
    v7 = 3656LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v6);
  *(_QWORD *)v10 = &NotesManagerTraceLogging::UpdateNotesApplicationName::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)v10);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  wil::details::shared_object<wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v12);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<NotesManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
  return v5;
}
