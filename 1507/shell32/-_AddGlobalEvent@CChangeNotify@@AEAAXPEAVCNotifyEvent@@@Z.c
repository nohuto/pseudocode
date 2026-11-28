/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AEAAXPEAVCNotifyEvent@@@Z @ 0x1800CE810
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x1800AF230 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800B0260 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ?Release@CNotifyEvent@@QEAAKXZ @ 0x1800B68E8 (-Release@CNotifyEvent@@QEAAKXZ.c)
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 *     ?_RemoveEvent@CCollapsingClient@@AEAAJH@Z @ 0x1800CB400 (-_RemoveEvent@CCollapsingClient@@AEAAJH@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x180121F50 (-s_CreateInstanceWithEvent@CNotifyEvent@@SAPEAV1@JPEBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 *     ?Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z @ 0x18014B01C (-Notify@CCollapsingClient@@QEAAXPEAVCNotifyEvent@@H@Z.c)
 *     ?ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x18014BEC0 (-ILIsEqualOrBothNull@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsInProcServerRegistered@@YAHAEBU_GUID@@@Z @ 0x18025E0DC (-IsInProcServerRegistered@@YAHAEBU_GUID@@@Z.c)
 *     ?HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z @ 0x18040E254 (-HandleMobileRemovableDriveEvent@CMountPoint@@SAXPEBG_N@Z.c)
 */

void __fastcall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  __int64 **v2; // rax
  __int64 *v4; // rsi
  const struct _GUID *v5; // rcx
  int v6; // ebp
  __int64 (__fastcall *v7)(CRegisteredClient *, int); // rdi
  bool v8; // zf
  struct CNotifyEvent *InstanceWithEvent; // r14
  int *v10; // rax
  int v11; // r9d
  int v12; // r12d
  int v13; // edi
  int v14; // edi
  __int64 v15; // r13
  int *v16; // rax
  int v17; // ecx
  int *v18; // rax
  int v19; // edx
  int v20; // edx
  int inserted; // edi
  __int64 v22; // rcx
  const struct _ITEMIDLIST_ABSOLUTE **v23; // rbp
  __int64 v24; // r10
  __int64 v25; // r8
  int v26; // r8d
  CCollapsingClient *v27; // rcx
  _DWORD *v28; // rax
  int *v29; // rax
  unsigned int v30; // r9d
  int v31; // eax
  int Args; // [rsp+30h] [rbp-278h]
  __int64 **v33; // [rsp+38h] [rbp-270h]
  int v34; // [rsp+40h] [rbp-268h]
  char *v36; // [rsp+50h] [rbp-258h] BYREF
  __int64 v37; // [rsp+58h] [rbp-250h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-248h] BYREF

  v2 = (__int64 **)((char *)this + 72);
  v33 = (__int64 **)((char *)this + 72);
  v4 = 0LL;
LABEL_2:
  v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
LABEL_3:
  while ( v4 )
  {
    v4 = (__int64 *)*v4;
LABEL_5:
    if ( !v4 )
      goto LABEL_39;
    v6 = *(_DWORD *)a2;
    v7 = *(__int64 (__fastcall **)(CRegisteredClient *, int))(v4[1] + 24);
    if ( v7 == CRegisteredClient::v_WantsEvent )
    {
      v2 = v33;
      if ( *((_DWORD *)v4 + 12) )
        continue;
      v8 = !IsWindow((HWND)v4[4]);
      v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
      v2 = v33;
      if ( v8 )
        continue;
      v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
      if ( (v6 & (_DWORD)v4[3]) == 0 )
        continue;
      v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
      if ( v6 >= 0 )
        v8 = (*((_BYTE *)v4 + 100) & 2) == 0;
      else
        v8 = (*((_BYTE *)v4 + 100) & 1) == 0;
    }
    else
    {
      v8 = (unsigned int)v7((CRegisteredClient *)(v4 + 1), v6) == 0;
      v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
      v2 = v33;
    }
    if ( !v8 )
    {
      InstanceWithEvent = a2;
      _InterlockedIncrement((volatile signed __int32 *)a2 + 8);
      if ( (*(_DWORD *)a2 & 0x2381F) == 0 || (*(_DWORD *)a2 & 0xC0581E0) != 0 )
        goto LABEL_14;
      v28 = (_DWORD *)v4[8];
      if ( v28 )
        LODWORD(v28) = *v28;
      if ( (int)v28 >= *((_DWORD *)v4 + 20) || (*(unsigned int (__fastcall **)(__int64 *))(v4[1] + 48))(v4 + 1) )
      {
        v34 = 1;
        CNotifyEvent::Release(a2);
        v29 = (int *)v4[8];
        v30 = *((_DWORD *)a2 + 6);
        if ( v29 && *v29 )
          v30 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v29 + 1) + 8LL * *v29 - 8) + 24LL);
        InstanceWithEvent = CNotifyEvent::s_CreateInstanceWithEvent(
                              4096,
                              (const struct _ITEMIDLIST_ABSOLUTE *)v4[2],
                              0LL,
                              v30,
                              0);
      }
      else
      {
LABEL_14:
        v34 = 0;
      }
      v2 = v33;
      v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
      if ( InstanceWithEvent )
      {
        if ( !*((_DWORD *)v4 + 10) && (*(_DWORD *)InstanceWithEvent & 0x80001000) == 0x1000 )
          CChangeNotify::SuspendResume(v4[7], 5u, (struct _ITEMIDLIST_ABSOLUTE *)v4[2], 1);
        v10 = (int *)v4[8];
        v11 = -1;
        v12 = 0;
        Args = -1;
        if ( v10 )
          v13 = *v10;
        else
          v13 = 0;
        v14 = v13 - 1;
        v15 = 8LL * v14;
        while ( 1 )
        {
          if ( v14 < 0 )
          {
LABEL_23:
            if ( v34 || ((v16 = (int *)v4[8]) == 0LL ? (v17 = 0) : (v17 = *v16), v17 < 2 * *((_DWORD *)v4 + 20) - 1) )
            {
              v18 = (int *)v4[8];
              if ( v18 )
                v19 = *v18;
              else
                v19 = 0;
              v20 = v19 - 1;
              if ( v20 >= 0 )
              {
                v24 = v20;
                v25 = *((_QWORD *)v18 + 1) + 8LL * v20;
                do
                {
                  if ( *(_DWORD *)(*(_QWORD *)v25 + 24LL) <= *((_DWORD *)InstanceWithEvent + 6) )
                    break;
                  --v20;
                  v25 -= 8LL;
                  --v24;
                }
                while ( v24 >= 0 );
              }
              inserted = DPA_InsertPtr((HDPA)v4[8], v20 + 1, InstanceWithEvent);
              if ( inserted != -1 )
              {
                _InterlockedIncrement((volatile signed __int32 *)InstanceWithEvent + 8);
                v22 = v4[7];
                *(_DWORD *)(v22 + 96) = 1;
                SetTimer(*(HWND *)(v22 + 24), 1uLL, 0x1F4u, 0LL);
                if ( *((_DWORD *)v4 + 10) )
                {
                  v31 = *((_DWORD *)v4 + 18);
                  if ( inserted <= v31 )
                    *((_DWORD *)v4 + 18) = v31 + 1;
                }
                else if ( (*(_DWORD *)InstanceWithEvent & 0x1000) != 0 )
                {
                  if ( ILIsEqual((LPCITEMIDLIST)v4[2], *((LPCITEMIDLIST *)InstanceWithEvent + 1)) )
                  {
                    *((_DWORD *)v4 + 10) = 1;
                    *((_DWORD *)v4 + 18) = inserted;
                  }
                }
              }
            }
            ++*((_DWORD *)v4 + 19);
LABEL_34:
            v5 = (const struct _GUID *)CRegisteredClient::v_WantsEvent;
            v2 = v33;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)InstanceWithEvent + 8, 0xFFFFFFFF) == 1 )
            {
              CoTaskMemFree(*((LPVOID *)InstanceWithEvent + 1));
              CoTaskMemFree(*((LPVOID *)InstanceWithEvent + 2));
              CZeroInitNew::operator delete(InstanceWithEvent);
              v2 = v33;
              goto LABEL_2;
            }
            goto LABEL_3;
          }
          v23 = *(const struct _ITEMIDLIST_ABSOLUTE ***)(v15 + *(_QWORD *)(v4[8] + 8));
          if ( InstanceWithEvent == (struct CNotifyEvent *)v23 )
          {
            v11 = v14;
            Args = v14;
            v12 = 1;
          }
          else
          {
            if ( (*(_DWORD *)InstanceWithEvent & 0x6B81F) == 0
              || (*(_DWORD *)v23 & 0x7FFFFFFF) != (*(_DWORD *)InstanceWithEvent & 0x7FFFFFFF) )
            {
              goto LABEL_44;
            }
            if ( !(unsigned int)ILIsEqualOrBothNull(
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)InstanceWithEvent + 1),
                                  v23[1],
                                  *(_DWORD *)InstanceWithEvent & 0xC0581E0)
              || !(unsigned int)ILIsEqualOrBothNull(
                                  *((const struct _ITEMIDLIST_ABSOLUTE **)InstanceWithEvent + 2),
                                  v23[2],
                                  *(_DWORD *)v23 & 0xC0581E0) )
            {
              v11 = Args;
LABEL_44:
              if ( (((*(_DWORD *)InstanceWithEvent & 0x2381F) != 0) & !_bittest(
                                                                         (const signed __int32 *)InstanceWithEvent,
                                                                         0x1Au)) != 0
                && *(_DWORD *)v23 == 4096 )
              {
                if ( (unsigned int)ILIsParentIncludingHidden(
                                     v23[1],
                                     *((const struct _ITEMIDLIST_ABSOLUTE **)InstanceWithEvent + 1),
                                     1LL) )
                {
                  v11 = -1;
                  Args = -1;
                  v12 = 1;
                }
                else
                {
                  v11 = Args;
                }
              }
              goto LABEL_45;
            }
            v11 = v14;
            Args = v14;
            v12 = 1;
          }
LABEL_45:
          --v14;
          v15 -= 8LL;
          if ( v12 )
          {
            if ( v11 == -1 )
              goto LABEL_34;
            CCollapsingClient::_RemoveEvent((HDPA *)v4 + 1, v11);
            goto LABEL_23;
          }
        }
      }
    }
  }
  if ( v2 )
  {
    v4 = *v2;
    goto LABEL_5;
  }
LABEL_39:
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 7) & 0x4000) == 0 )
  {
    v37 = 0LL;
    v36 = (char *)this + 80;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step((__int64)&v36) )
    {
      if ( v37 )
        v27 = (CCollapsingClient *)(v37 + 8);
      else
        v27 = 0LL;
      CCollapsingClient::Notify(v27, a2, v26);
    }
  }
  if ( (*(_DWORD *)a2 & 0x180) != 0
    && (unsigned int)IsInProcServerRegistered(v5)
    && SHGetPathFromIDListEx(*((LPCITEMIDLIST *)a2 + 1), pszPath, 0x104u, 2) )
  {
    CMountPoint::HandleMobileRemovableDriveEvent(pszPath, *(_DWORD *)a2 & 0x100);
  }
}
