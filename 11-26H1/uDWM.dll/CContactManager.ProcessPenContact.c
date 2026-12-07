/*
 * XREFs of ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callers:
 *     ?OnContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT@@@Z
 *     ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@UCPenContact@@$0A@@@QEAAJPEFBUCPenContact@@I@Z
 *     ?LoadPenResources@CContactManager@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@UCPenContact@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 *     ?Update@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::ProcessPenContact(
        __int64 a1,
        int a2,
        struct tagPOINT a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned __int64 a7)
{
  CContactManager *v10; // rcx
  unsigned __int32 v11; // r15d
  unsigned int v12; // ebp
  __int64 v13; // r8
  _QWORD *v14; // r14
  __int64 *v15; // rbx
  CContactManager *v16; // rcx
  __int64 v17; // rax
  __int64 *v18; // rbx
  CContactManager *v19; // rcx
  CPenBarrelKeyVisual *v21; // rcx
  signed __int32 started; // eax
  _DWORD v23[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v24; // [rsp+38h] [rbp-50h]
  int v25; // [rsp+48h] [rbp-40h]
  struct tagPOINT v26; // [rsp+4Ch] [rbp-3Ch]
  int v27; // [rsp+54h] [rbp-34h]
  struct tagPOINT v28; // [rsp+A0h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+A8h] [rbp+20h]

  v28 = a3;
  v29 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = 0;
  v12 = -1;
  v13 = 0LL;
  v14 = (_QWORD *)(a1 + 88);
  while ( (unsigned int)v13 < *(_DWORD *)(a1 + 112) )
  {
    v10 = (CContactManager *)(5 * v13);
    if ( *(_DWORD *)(*v14 + 40 * v13) == a2 )
    {
      v12 = v13;
      break;
    }
    v13 = (unsigned int)(v13 + 1);
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( !*(_QWORD *)(a1 + 40) )
    {
      CContactManager::LoadPenResources((CContactManager *)a1);
    }
    v27 = 0;
    v23[0] = a2;
    v23[1] = a6;
    v24 = 0LL;
    v25 = -1;
    v26 = a3;
    started = CContactManager::StartPenBarrelVisual(v10, (struct CPenContact *)v23, a7);
    v11 = started;
    if ( started < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x59Eu, 0LL);
    }
    else
    {
      DynArray<CPenContact,0>::AddMultipleAndSet(a1 + 88, (__int64)v23);
    }
  }
  else if ( a5 == 3 )
  {
    _mm_lfence();
    v15 = *(__int64 **)(*v14 + 40LL * v12 + 8);
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD))(*v15 + 184))(*(_QWORD *)(*v14 + 40LL * v12 + 8));
      CContactManager::RemoveFromTouchNode(v16, v15[27], (struct CVisualProxy **)v15);
      CBaseObject::Release((CBaseObject *)v15);
    }
    v17 = *(_QWORD *)(a1 + 88);
    v18 = *(__int64 **)(v17 + 40LL * v12 + 16);
    if ( v18 )
    {
      (*(void (__fastcall **)(_QWORD))(*v18 + 184))(*(_QWORD *)(v17 + 40LL * v12 + 16));
      CContactManager::RemoveFromTouchNode(v19, v18[27], (struct CVisualProxy **)v18);
      CBaseObject::Release((CBaseObject *)v18);
    }
    DynArray<CPenContact,0>::RemoveAt((__int64 *)(a1 + 88), v12);
  }
  else
  {
    v21 = *(CPenBarrelKeyVisual **)(*v14 + 40LL * v12 + 8);
    if ( v21 )
    {
      CPenBarrelKeyVisual::Update(v21, &v28, a6);
    }
    *(struct tagPOINT *)(*(_QWORD *)(a1 + 88) + 40LL * v12 + 28) = a3;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v11;
}
