/*
 * XREFs of ?GetNextEntry@CEnumerateEntries@@UEAAJPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F8B0
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800BD540 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x18003FCF0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumerateEntries::GetNextEntry(CEnumerateEntries *this, struct KnownGameList::IGameEntry **a2)
{
  _DWORD *v4; // r14
  unsigned int v5; // esi
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // r15d
  volatile int *v12; // rdx
  __int64 (__fastcall *v13)(); // rbx
  void *(__fastcall *v14)(CGameEntry *__hidden, unsigned int); // rbx
  __int64 (__fastcall *v15)(CGameEntry *__hidden, unsigned int *); // rbx
  __int64 v16; // rax
  unsigned int v17; // ecx
  int v19; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v21; // [rsp+78h] [rbp+10h] BYREF
  _DWORD *v22; // [rsp+80h] [rbp+18h]
  _DWORD *v23; // [rsp+88h] [rbp+20h] BYREF

  v19 = -2;
  v4 = 0LL;
  v22 = 0LL;
  if ( !a2 )
  {
    v5 = -2147467261;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x51F,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL,
      -2);
    goto LABEL_28;
  }
  *a2 = 0LL;
  if ( !*((_DWORD *)this + 6) )
  {
    v5 = 1;
    goto LABEL_28;
  }
  v4 = 0LL;
  v22 = 0LL;
  v6 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v23 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
    v5 = -2147024882;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x528,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v5,
      v19);
    goto LABEL_28;
  }
  *(_QWORD *)v6 = &ILauncherState::`vftable';
  v6[3] = 1;
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v7 = &CGameEntry::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
  v7[12] = 0;
  *((_WORD *)v7 + 26) = 0;
  *((_QWORD *)v7 + 7) = 0LL;
  *((_QWORD *)v7 + 8) = 0LL;
  *((_QWORD *)v7 + 9) = 0LL;
  v23 = 0LL;
  v8 = *((_DWORD *)this + 6);
  v9 = *((_QWORD *)this + 2);
  *((_QWORD *)v7 + 2) = v9;
  *((_QWORD *)v7 + 3) = v9;
  v7[8] = v8;
  v10 = CGameEntry::CompleteInitialization((CGameEntry *)v7);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3D5,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)v10,
      -2);
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v23);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
    v5 = v11;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 8LL))(v7);
  v4 = v7;
  v22 = v7;
  v13 = *(__int64 (__fastcall **)())(*(_QWORD *)v7 + 16LL);
  if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IGameEntry,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v7 + 3), v12) )
    {
      v14 = *(void *(__fastcall **)(CGameEntry *__hidden, unsigned int))(*(_QWORD *)v7 + 88LL);
      if ( v14 == CGameEntry::`vector deleting destructor' )
      {
        *(_QWORD *)v7 = &CGameEntry::`vftable';
        operator delete[](*((void **)v7 + 9));
        operator delete[](*((void **)v7 + 8));
        operator delete[](*((void **)v7 + 7));
        v7[3] = -1073741823;
        operator delete(v7);
      }
      else
      {
        v14((CGameEntry *)v7, 1u);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    ((void (__fastcall *)(_DWORD *))v13)(v7);
  }
  v15 = *(__int64 (__fastcall **)(CGameEntry *__hidden, unsigned int *))(*(_QWORD *)v7 + 80LL);
  if ( v15 == CGameEntry::GetLength )
  {
    v16 = (unsigned int)v7[9];
    v21 = v7[9];
    v5 = 0;
  }
  else
  {
    v5 = v15((CGameEntry *)v7, &v21);
    v16 = v21;
  }
  if ( (v5 & 0x80000000) == 0 )
  {
    v17 = *((_DWORD *)this + 6);
    if ( (unsigned int)v16 <= v17 )
    {
      *((_DWORD *)this + 6) = v17 - v16;
      *((_QWORD *)this + 2) += v16;
      v4 = 0LL;
      v22 = 0LL;
      *a2 = (struct KnownGameList::IGameEntry *)v7;
      v5 = 0;
    }
    else
    {
      v5 = -2147024883;
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x52C,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000DLL,
        -2);
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x52A,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v5,
      -2);
  }
LABEL_28:
  if ( v4 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
