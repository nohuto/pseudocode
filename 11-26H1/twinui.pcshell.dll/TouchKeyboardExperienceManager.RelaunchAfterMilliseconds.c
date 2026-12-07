/*
 * XREFs of ?RelaunchAfterMilliseconds@TouchKeyboardExperienceManager@@AEAAJI@Z
 * Callers:
 *     _lambda_1c134bb8aab71495696398efed337363_::operator()
 *     _lambda_2f931dcef3c075f3fb52ee5cb82c048c_::operator()
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6b20e1b2ede922d8a7fab56852cc89d8___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::RelaunchAfterMilliseconds(
        TouchKeyboardExperienceManager *this,
        volatile int *a2)
{
  unsigned int v2; // edi
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  void *v11; // [rsp+20h] [rbp-30h]
  __int64 v12[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF
  __int64 *v16; // [rsp+80h] [rbp+30h] BYREF
  TouchKeyboardExperienceManager *v17; // [rsp+88h] [rbp+38h] BYREF

  v2 = (unsigned int)a2;
  v17 = this;
  if ( this )
  {
    v4 = *((_QWORD *)this + 31);
    while ( v4 >= 0 )
    {
      if ( (_DWORD)v4 != 0x7FFFFFFF )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 31, v4 + 1, v4);
        if ( v5 != v4 )
        {
          continue;
        }
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v4 + 16), a2);
  }
LABEL_8:
  v15 = 0LL;
  v16 = &v15;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
  Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v6);
  v8 = v15;
  v12[0] = v15;
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  }
  v12[1] = (__int64)this;
  v13 = v2;
  v9 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_6b20e1b2ede922d8a7fab56852cc89d8___(
         v8,
         v7,
         *((_DWORD *)this + 241),
         v2,
         v11,
         (__int64)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4207LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v9;
}
