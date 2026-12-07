/*
 * XREFs of ?CreateDeadzone@InteractiveControlDevice@@QEAAJXZ
 * Callers:
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     GetUserHandedness
 */

__int64 __fastcall InteractiveControlDevice::CreateDeadzone(InteractiveControlDevice *this)
{
  __int64 v1; // rbp
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int UserHandedness; // r14d
  unsigned int v8; // edi
  _DWORD *v9; // rax
  void *v10; // r12
  _DWORD *v11; // rsi
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct InteractiveControlManager *v18; // rax
  _DWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  int v28; // edx
  __int64 v29; // rcx
  int v30; // eax
  struct InteractiveControlManager *v31; // rax
  _DWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rcx
  void **v41; // r14
  __int64 *v42; // r15
  __int64 i; // rbx
  void *v44; // rcx

  v1 = *((_QWORD *)this + 30);
  UserHandedness = GetUserHandedness();
  if ( !v1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !*((_DWORD *)InteractiveControlManager::Instance(v4, v3, v5, v6) + 67) )
  {
    return 0;
  }
  v9 = (_DWORD *)Win32AllocPoolZInit(24LL, 1819440195LL);
  v10 = v9;
  if ( !v9 )
  {
    return (unsigned int)-1073741670;
  }
  v11 = v9 + 4;
  *v9 = 2;
  v9[4] = 1;
  v12 = (__int64 *)(v9 + 2);
  v13 = Win32AllocPoolZInit(24LL, 1819440195LL);
  *v12 = v13;
  if ( UserHandedness == 1 )
  {
    if ( v13 )
    {
      v18 = InteractiveControlManager::Instance(v15, v14, v16, v17);
      v19 = (_DWORD *)*v12;
      *v19 = *((_DWORD *)v18 + 73);
      *(_DWORD *)(*v12 + 4) = *((_DWORD *)InteractiveControlManager::Instance((__int64)v19, v20, v21, v22) + 75);
      *(_DWORD *)(*v12 + 16) = 1;
      v23 = Win32AllocPoolZInit(8LL * *(unsigned int *)(*v12 + 16), 1819440195LL);
      v27 = *v12;
      *(_QWORD *)(*v12 + 8) = v23;
      if ( *(_QWORD *)(*v12 + 8) )
      {
        v28 = 100 * *((_DWORD *)InteractiveControlManager::Instance(v27, v24, v25, v26) + 77);
        **(_DWORD **)(*v12 + 8) = 0;
        v29 = *(_QWORD *)(*v12 + 8);
        v30 = 1;
LABEL_15:
        *(_DWORD *)(v29 + 4) = v28;
        *((_DWORD *)this + 84) = v30;
        v8 = RIMCreatePointerDeviceDeadzone(v1 + 72, (__int64)v10, (__int64)this + 344);
        goto LABEL_16;
      }
    }
  }
  else if ( v13 )
  {
    v31 = InteractiveControlManager::Instance(v15, v14, v16, v17);
    v32 = (_DWORD *)*v12;
    *v32 = *((_DWORD *)v31 + 69);
    *(_DWORD *)(*v12 + 4) = *((_DWORD *)InteractiveControlManager::Instance((__int64)v32, v33, v34, v35) + 71);
    *(_DWORD *)(*v12 + 16) = 1;
    v36 = Win32AllocPoolZInit(8LL * *(unsigned int *)(*v12 + 16), 1819440195LL);
    v40 = *v12;
    *(_QWORD *)(*v12 + 8) = v36;
    if ( *(_QWORD *)(*v12 + 8) )
    {
      v28 = 100 * *((_DWORD *)InteractiveControlManager::Instance(v40, v37, v38, v39) + 77);
      **(_DWORD **)(*v12 + 8) = 0;
      v29 = *(_QWORD *)(*v12 + 8);
      v30 = 0;
      goto LABEL_15;
    }
  }
  v8 = -1073741670;
LABEL_16:
  v41 = (void **)v12;
  v42 = v12;
  if ( *v12 )
  {
    for ( i = 0LL; (unsigned int)i < *v11; i = (unsigned int)(i + 1) )
    {
      v44 = *(void **)(*v42 + 24 * i + 8);
      if ( v44 )
      {
        Win32FreePool(v44);
        *(_QWORD *)(*v42 + 24 * i + 8) = 0LL;
      }
    }
    Win32FreePool(*v41);
    *v41 = 0LL;
  }
  Win32FreePool(v10);
  return v8;
}
