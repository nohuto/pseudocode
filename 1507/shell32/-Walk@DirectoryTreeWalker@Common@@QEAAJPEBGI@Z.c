/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180014890
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1800145FC (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180014690 (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1800147B8 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180014D54 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Close@FindFileHandle@?A0x3f6af734@@QEAAXXZ @ 0x180015228 (-Close@FindFileHandle@-A0x3f6af734@@QEAAXXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@U_WIN32_FIND_DATAW@@@@YAXPEAU_WIN32_FIND_DATAW@@@Z @ 0x18001E784 (--$AutoPtrRtlHeapDeallocate@U_WIN32_FIND_DATAW@@@@YAXPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ??1?$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ @ 0x1800BEAD0 (--1-$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CreateFileW_0 @ 0x18015759C (CreateFileW_0.c)
 *     GetLastError_0 @ 0x1801575D8 (GetLastError_0.c)
 *     ??1FindFileHandle@?A0x3f6af734@@QEAA@XZ @ 0x1801E57B4 (--1FindFileHandle@-A0x3f6af734@@QEAA@XZ.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180553600 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180553708 (-PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x180553770 (-Pop@FindDataStack@@QEAAXPEAPEAX0PEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Push@FindDataStack@@QEAAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z @ 0x1805537B8 (-Push@FindDataStack@@QEAAJPEAX0PEAU_WIN32_FIND_DATAW@@@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v3; // r13d
  int v4; // esi
  int v6; // r12d
  int v7; // r15d
  unsigned int Handle; // edi
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rdi
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rbx
  struct _WIN32_FIND_DATAW *v13; // rbx
  HANDLE FileW_0; // rax
  __int64 v15; // r8
  int v16; // eax
  void *v17; // rax
  struct _WIN32_FIND_DATAW *v18; // r12
  __int64 (__fastcall *v19)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rdi
  __int64 v20; // rax
  __int64 v21; // rsi
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rdx
  _WORD *v25; // rcx
  struct _WIN32_FIND_DATAW *v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h]
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh]
  BOOL SecuritySet; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  void *v36[3]; // [rsp+78h] [rbp-88h] BYREF
  struct _WIN32_FIND_DATAW *v37; // [rsp+90h] [rbp-70h] BYREF
  struct _WIN32_FIND_DATAW v38; // [rsp+A0h] [rbp-60h] BYREF

  v3 = 0;
  v36[1] = *((void **)this + 9);
  v4 = a3;
  v36[2] = *((void **)this + 6);
  v6 = 0;
  v29 = a3;
  v7 = 0;
  v36[0] = 0LL;
  v27 = 0LL;
  Handle = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( !Handle )
  {
    *((_DWORD *)this + 8) = v4;
    v31 = v4 & 3;
    if ( v31 == 2 )
    {
      v9 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
      v10 = *((_QWORD *)this + 9);
      v11 = *((_QWORD *)this + 6);
      v12 = *((_QWORD *)this + 1);
      v33 = 0LL;
      v34 = v10;
      v35 = v11;
      Handle = v9(v11, v12, &v33, &v38);
      if ( Handle - 2 > 1 )
      {
        if ( Handle
          || (Handle = Common::DirectoryTreeWalker::Visit(
                         this,
                         *((_QWORD *)this + 2),
                         *((unsigned __int16 **)this + 1),
                         &v38,
                         &v28)) != 0 )
        {
LABEL_27:
          `anonymous namespace'::FindFileHandle::~FindFileHandle((_anonymous_namespace_::FindFileHandle *)&v33);
          goto LABEL_84;
        }
        if ( v28 )
          v7 = v28;
      }
      `anonymous namespace'::FindFileHandle::~FindFileHandle((_anonymous_namespace_::FindFileHandle *)&v33);
      LOWORD(v4) = v29;
    }
    Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v36, &v27);
    if ( !Handle )
    {
LABEL_10:
      v13 = v27;
      while ( 1 )
      {
        if ( !v6 )
        {
          if ( (v13->dwFileAttributes & 0x410) == 0x10 )
          {
            if ( v13->cFileName[0] != 46 || v13->cFileName[1] && (v13->cFileName[1] != 46 || v13->cFileName[2]) )
            {
              Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v13->cFileName);
              if ( Handle )
                break;
              if ( (v4 & 2) != 0 )
              {
                Handle = Common::DirectoryTreeWalker::Visit(
                           this,
                           *((_QWORD *)this + 2),
                           *((unsigned __int16 **)this + 1),
                           v13,
                           &v28);
                if ( Handle )
                  break;
                if ( v28 && v28 != 3 && !v7 )
                  v7 = v28;
              }
              if ( (v4 & 0x100) != 0 )
              {
                FileW_0 = CreateFileW_0(*((LPCWSTR *)this + 1), 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
                if ( FileW_0 == (HANDLE)-1LL )
                {
                  Handle = GetLastError_0();
                  break;
                }
                v15 = (__int64)FileW_0;
              }
              else
              {
                v15 = -1LL;
              }
              Handle = FindDataStack::Push(this, v36[0], (void *)v15, v13);
              if ( Handle )
                break;
              v27 = 0LL;
              v36[0] = 0LL;
              v16 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v36, &v27);
              Handle = v16;
              if ( v16 == 2 )
              {
                v13 = v27;
                Handle = 18;
LABEL_46:
                AutoPtrRtlHeapDeallocate<_WIN32_FIND_DATAW>(v13);
                v27 = 0LL;
                `anonymous namespace'::FindFileHandle::Close((_anonymous_namespace_::FindFileHandle *)v36);
                if ( Handle == 18 || Handle == 3 )
                {
                  v17 = *(void **)this;
                  if ( *(_QWORD *)this || (v3 = 1, !v31) )
                  {
                    v37 = 0LL;
                    v18 = 0LL;
                    if ( v3 )
                    {
                      v19 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
                      v20 = *((_QWORD *)this + 9);
                      v21 = *((_QWORD *)this + 6);
                      v33 = 0LL;
                      v22 = *((_QWORD *)this + 1);
                      v34 = v20;
                      v35 = v21;
                      Handle = v19(v21, v22, &v33, &v38);
                      if ( Handle - 2 > 1 )
                      {
                        if ( Handle )
                          goto LABEL_27;
                        v18 = &v38;
                      }
                      `anonymous namespace'::FindFileHandle::~FindFileHandle((_anonymous_namespace_::FindFileHandle *)&v33);
                      LOWORD(v4) = v29;
                    }
                    else if ( (v4 & 0x100) != 0 )
                    {
                      FindDataStack::PeekAndCloseDirectoryHandle(this, &v37);
                      v18 = v37;
                    }
                    else if ( v17 )
                    {
                      v18 = (struct _WIN32_FIND_DATAW *)*((_QWORD *)v17 + 3);
                    }
                    if ( Handle - 2 <= 1 )
                    {
                      Handle = 0;
                      goto LABEL_65;
                    }
                    if ( (v4 & 2) != 0 )
                    {
                      Handle = 0;
                    }
                    else
                    {
                      Handle = Common::DirectoryTreeWalker::Visit(
                                 this,
                                 *((_QWORD *)this + 2),
                                 *((unsigned __int16 **)this + 1),
                                 v18,
                                 &v30);
                      if ( Handle )
                        break;
                      Handle = v30;
LABEL_65:
                      if ( Handle && Handle != 3 && !v7 )
                        v7 = Handle;
                    }
                    if ( !v3 )
                    {
                      FindDataStack::Pop(this, v36, 0LL, &v27);
                      v3 = 0;
                      v23 = *((_QWORD *)this + 2) - 1LL;
                      if ( *((_QWORD *)this + 2) != 1LL )
                      {
                        v24 = *((_QWORD *)this + 1);
                        v25 = (_WORD *)(v24 + 2 * v23);
                        while ( *v25 != 92 )
                        {
                          --v25;
                          if ( !--v23 )
                            goto LABEL_76;
                        }
                        *(_WORD *)(v24 + 2 * v23) = 0;
                      }
LABEL_76:
                      *((_QWORD *)this + 2) = v23;
                      v6 = 1;
                      goto LABEL_10;
                    }
                  }
                  if ( v7 )
                  {
                    Handle = v7;
                  }
                  else if ( Handle == 18 || Handle == 3 )
                  {
                    Handle = 0;
                  }
                }
                break;
              }
              if ( !v16 )
                goto LABEL_10;
              if ( v16 != 3 )
                break;
              v13 = v27;
            }
          }
          else
          {
            Handle = Common::DirectoryTreeWalker::Visit(
                       this,
                       *((_QWORD *)this + 2),
                       *((unsigned __int16 **)this + 1),
                       v13,
                       &SecuritySet);
            if ( Handle )
              break;
            Handle = SecuritySet;
          }
          if ( Handle )
          {
            if ( Handle == 18 )
              goto LABEL_45;
            if ( Handle != 3 && !v7 )
              v7 = Handle;
          }
        }
        if ( Handle != 18 && Handle != 3 )
          Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                     *((_QWORD *)this + 6),
                     v36[0],
                     v13);
LABEL_45:
        if ( Handle )
          goto LABEL_46;
        v6 = 0;
      }
    }
  }
LABEL_84:
  AutoPtrRtlHeap<_WIN32_FIND_DATAW>::~AutoPtrRtlHeap<_WIN32_FIND_DATAW>(&v27);
  `anonymous namespace'::FindFileHandle::~FindFileHandle((_anonymous_namespace_::FindFileHandle *)v36);
  return Handle;
}
