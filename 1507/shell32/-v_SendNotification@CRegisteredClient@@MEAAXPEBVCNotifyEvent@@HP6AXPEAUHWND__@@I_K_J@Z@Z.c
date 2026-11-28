/*
 * XREFs of ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CCC60
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AEAAJH@Z @ 0x1800CB028 (-_FlushNow@CCollapsingClient@@AEAAJH@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x1800D17F8 (-PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_qq @ 0x1801386BC (Template_qq.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

void __fastcall CRegisteredClient::v_SendNotification(
        CRegisteredClient *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (*a4)(HWND, unsigned int, unsigned __int64, __int64))
{
  int v6; // r13d
  int v7; // ebp
  DWORD v8; // r12d
  WPARAM v9; // rsi
  HANDLE ProcessHeap; // rax
  WPARAM *v11; // rax
  WPARAM *v12; // r15
  WPARAM v13; // rbp
  int v14; // r14d
  unsigned __int16 *v15; // rdx
  unsigned int v16; // r15d
  unsigned __int16 v17; // ax
  unsigned int v18; // esi
  unsigned __int16 *v19; // rdx
  int v20; // r8d
  unsigned int v21; // eax
  DWORD v22; // r13d
  HANDLE v23; // rax
  void *v24; // r12
  _DWORD *v25; // rax
  _DWORD *v26; // rbx
  char *v27; // r12
  unsigned __int16 *v28; // rax
  unsigned __int16 *v29; // rdx
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // ecx
  unsigned __int16 *v34; // rsi
  unsigned int v35; // r14d
  unsigned int v36; // r10d
  unsigned int v37; // r9d
  unsigned __int16 *v38; // r8
  unsigned __int16 v39; // cx
  __int64 v40; // r8
  int v41; // eax
  int v42; // ebx
  UINT v43; // edx
  unsigned __int16 v44; // cx
  int v45; // r9d
  unsigned __int16 v46; // r10
  unsigned int v47; // r11d
  unsigned __int16 *v48; // r9
  unsigned __int16 v49; // r8
  DWORD dwProcessId; // [rsp+30h] [rbp-68h]
  int v51; // [rsp+34h] [rbp-64h]
  int v52; // [rsp+38h] [rbp-60h]
  void *Src; // [rsp+40h] [rbp-58h]
  void *v54; // [rsp+48h] [rbp-50h]
  HANDLE v55; // [rsp+50h] [rbp-48h]
  WPARAM *dwData; // [rsp+58h] [rbp-40h]
  unsigned int Size; // [rsp+A0h] [rbp+8h]

  v6 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(
      this,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Start,
      *(unsigned int *)a2,
      *((unsigned int *)this + 20));
  v7 = *((_DWORD *)this + 20);
  v8 = *((_DWORD *)this + 22);
  v9 = *((_QWORD *)this + 6);
  v51 = v7;
  dwProcessId = v8;
  ProcessHeap = GetProcessHeap();
  v11 = (WPARAM *)HeapAlloc(ProcessHeap, 8u, 0x18uLL);
  dwData = v11;
  v12 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 3) = v7;
    v13 = 0LL;
    v11[2] = v9;
    *((_DWORD *)v11 + 2) = v8;
    v52 = *((_DWORD *)a2 + 6);
    v54 = (void *)*((_QWORD *)a2 + 2);
    Src = (void *)*((_QWORD *)a2 + 1);
    v14 = *(_DWORD *)a2 & 0x7FFFFFFF;
    if ( v14 && ((v14 - 1) & v14) != 0 )
    {
      *v11 = 0LL;
      goto LABEL_74;
    }
    v15 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v16 = 0;
    if ( v15 )
    {
      v16 = 2;
      do
      {
        v17 = *v15;
        if ( !*v15 )
          break;
        v16 += v17;
        v15 = (unsigned __int16 *)((char *)v15 + v17);
      }
      while ( v15 );
    }
    Size = 0;
    v18 = (v16 + 7) & 0xFFFFFFF8;
    v19 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    v20 = 0;
    if ( v19 )
    {
      v20 = 2;
      do
      {
        v44 = *v19;
        if ( !*v19 )
          break;
        v20 += v44;
        v19 = (unsigned __int16 *)((char *)v19 + v44);
      }
      while ( v19 );
      Size = v20;
    }
    v21 = v18 + 48;
    if ( v18 >= 0xFFFFFFD0 )
    {
LABEL_43:
      v12 = dwData;
      *dwData = v13;
      if ( v13 )
      {
        if ( v6 )
          CChangeNotify::PendingCallbacks(*((CChangeNotify **)this + 6), *((HWND *)this + 3), 1);
        ++*((_DWORD *)this + 25);
        v43 = *((_DWORD *)this + 24);
        if ( !v43 )
          v43 = 1040;
        if ( !SendMessageCallbackW(
                *((HWND *)this + 3),
                v43,
                *dwData,
                *((unsigned int *)this + 22),
                (SENDASYNCPROC)a4,
                (ULONG_PTR)dwData) )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))a4)(*((_QWORD *)this + 3), 0LL, dwData, 0LL);
          if ( !IsWindow(*((HWND *)this + 3)) )
            *((_DWORD *)this + 10) = 1;
        }
        goto LABEL_49;
      }
LABEL_74:
      CZeroInitNew::operator delete(v12);
      goto LABEL_49;
    }
    v22 = v20 + v21;
    if ( v20 + v21 < v21 || (v23 = SHAllocShared(0LL, v22, v8), v55 = v23, (v24 = v23) == 0LL) )
    {
LABEL_42:
      v6 = a3;
      goto LABEL_43;
    }
    v25 = (_DWORD *)SHLockSharedEx(v23, dwProcessId, 1LL);
    v26 = v25;
    if ( !v25 )
      goto LABEL_77;
    v27 = (char *)(v25 + 12);
    v25[1] = v22;
    v25[2] = 48;
    *v25 = -86050082;
    v25[8] = v51;
    v25[3] = v14;
    v25[5] = v52;
    v25[4] = 0;
    v25[9] = dwProcessId;
    v25[10] = GetCurrentThreadId();
    if ( Src )
    {
      v26[6] = 48;
      memcpy_0(v27, Src, v16);
      v27 += v18;
    }
    if ( v54 )
    {
      v26[7] = (_DWORD)v27 - (_DWORD)v26;
      memcpy_0(v27, v54, Size);
    }
    SHUnlockShared(v26);
    v24 = v55;
    v28 = (unsigned __int16 *)SHLockSharedEx(v55, dwProcessId, 0LL);
    v29 = v28;
    if ( !v28 )
      goto LABEL_41;
    if ( *(_DWORD *)v28 != -86050082 )
      goto LABEL_76;
    v30 = *((_DWORD *)v28 + 3);
    if ( v30 )
    {
      if ( ((v30 - 1) & v30) != 0 )
        goto LABEL_76;
    }
    if ( *((_DWORD *)v29 + 2) != 48 )
      goto LABEL_76;
    v31 = *((_DWORD *)v29 + 1);
    if ( v31 < 0x30 )
      goto LABEL_76;
    v32 = *((_DWORD *)v29 + 6);
    v33 = 1;
    v34 = 0LL;
    if ( v32 )
    {
      if ( v32 == 48 && v31 > 0x30 )
      {
        v35 = 2;
        v36 = v31 - 48;
        v34 = v29 + 24;
        v37 = 2;
        v38 = v29 + 24;
        if ( v31 - 48 < 2 )
          goto LABEL_75;
        while ( 1 )
        {
          v39 = *v38;
          if ( *v38 < 2u || v39 > v36 - v37 )
            break;
          v37 += v39;
          v38 = (unsigned __int16 *)((char *)v38 + v39);
          if ( v37 > v36 )
            goto LABEL_75;
        }
        if ( v37 > v36 || *v38 )
LABEL_75:
          v33 = 0;
        else
          v33 = 1;
LABEL_36:
        v40 = *((unsigned int *)v29 + 7);
        v41 = 1;
        if ( (_DWORD)v40 )
        {
          if ( !v33 )
            goto LABEL_76;
          v45 = 0;
          if ( v34 )
          {
            v45 = 2;
            do
            {
              v46 = *v34;
              if ( !*v34 )
                break;
              v45 += v46;
              v34 = (unsigned __int16 *)((char *)v34 + v46);
            }
            while ( v34 );
          }
          if ( v40 != ((v45 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_65;
          if ( (unsigned int)v40 >= v31 )
            goto LABEL_65;
          v47 = v31 - v40;
          v48 = (unsigned __int16 *)((char *)v29 + v40);
          if ( v47 < 2 )
            goto LABEL_65;
          while ( 1 )
          {
            v49 = *v48;
            if ( *v48 < 2u || v49 > v47 - v35 )
              break;
            v35 += v49;
            v48 = (unsigned __int16 *)((char *)v48 + v49);
            if ( v35 > v47 )
              goto LABEL_65;
          }
          if ( v35 > v47 || *v48 )
LABEL_65:
            v41 = 0;
          else
            v41 = 1;
        }
        if ( v33 && v41 )
        {
          v42 = 1;
          goto LABEL_40;
        }
LABEL_76:
        v42 = 0;
LABEL_40:
        SHUnlockShared(v29);
        if ( v42 )
        {
LABEL_41:
          v13 = (WPARAM)v55;
          goto LABEL_42;
        }
LABEL_77:
        SHFreeShared(v24, dwProcessId);
        goto LABEL_42;
      }
      v33 = 0;
    }
    v35 = 2;
    goto LABEL_36;
  }
LABEL_49:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &Shell32_SHChangeNotify_SendNotification_NotifyThread_Stop);
}
