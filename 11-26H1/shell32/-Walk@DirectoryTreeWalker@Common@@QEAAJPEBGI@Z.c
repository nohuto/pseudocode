/*
 * XREFs of ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x180578DBC
 * Callers:
 *     ?WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6AJ116@ZP6AJ11@Z@Z @ 0x1801E3FC8 (-WalkDirectoryTree@Common@@YAJPEBGIP6AJPEAX0PEBU_WIN32_FIND_DATAW@@@Z1P6AJ1PEAGPEAPEAXPEAU2@@ZP6.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1801C5D24 (-GetFirstFindHandle@DirectoryTreeWalker@Common@@AEAAJPEAPEAXPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x1805788C8 (-AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     _anonymous_namespace_::FindFileHandle::Close @ 0x180578994 (_anonymous_namespace_--FindFileHandle--Close.c)
 *     ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180578A1C (-InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z @ 0x180578B44 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@AEBA_NAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x180578CA8 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::Walk(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2,
        int a3)
{
  unsigned int v5; // ebx
  int v7; // r14d
  int v8; // r13d
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned int v12; // eax
  Common::DirectoryTreeWalker *i; // rcx
  unsigned int Handle; // edi
  void *v15; // rcx
  int v16; // r12d
  struct _WIN32_FIND_DATAW *v17; // rbx
  unsigned __int16 *v18; // r8
  unsigned __int64 v19; // rdx
  void **v20; // rax
  unsigned int v21; // eax
  _QWORD *v22; // rbx
  int v23; // r15d
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  struct _WIN32_FIND_DATAW *v27; // rbx
  __int64 v28; // rcx
  __int64 (__fastcall *v29)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *); // rax
  unsigned __int16 *v30; // r8
  unsigned __int64 v31; // rdx
  unsigned int v32; // eax
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  void *lpMem; // [rsp+38h] [rbp-C8h] BYREF
  void *v37[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  struct _WIN32_FIND_DATAW v41; // [rsp+70h] [rbp-90h] BYREF

  v37[1] = *((void **)this + 9);
  v37[2] = *((void **)this + 6);
  v37[0] = 0LL;
  lpMem = 0LL;
  v5 = Common::DirectoryTreeWalker::InitializePath(this, a2);
  if ( v5 )
    goto LABEL_2;
  *((_DWORD *)this + 8) = a3;
  v7 = 0;
  v8 = a3 & 2;
  if ( (a3 & 2) != 0 && (a3 & 1) == 0 )
  {
    memset_0(&v41, 0, sizeof(v41));
    v9 = *((_QWORD *)this + 6);
    v10 = *((_QWORD *)this + 1);
    v39 = *((_QWORD *)this + 9);
    v11 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
    v38 = 0LL;
    v40 = v9;
    v12 = v11(v9, v10, &v38, &v41);
    v5 = v12;
    if ( v12 - 2 > 1 )
    {
      v35 = 0;
      if ( v12
        || (v5 = Common::DirectoryTreeWalker::Visit(
                   this,
                   *((_QWORD *)this + 2),
                   *((unsigned __int16 **)this + 1),
                   &v41,
                   &v35)) != 0 )
      {
        anonymous_namespace_::FindFileHandle::Close((__int64)&v38);
LABEL_2:
        CZeroInitNew::operator delete(0LL);
        anonymous_namespace_::FindFileHandle::Close((__int64)v37);
        return v5;
      }
      if ( v35 )
        v7 = v35;
    }
    anonymous_namespace_::FindFileHandle::Close((__int64)&v38);
  }
  Handle = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v37, (struct _WIN32_FIND_DATAW **)&lpMem);
  if ( Handle )
  {
    v15 = lpMem;
    goto LABEL_81;
  }
  v16 = a3 & 1;
  do
  {
    v17 = (struct _WIN32_FIND_DATAW *)lpMem;
LABEL_17:
    if ( !Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(i, v17) )
    {
      v24 = *((_QWORD *)this + 2);
      v35 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v24, *((unsigned __int16 **)this + 1), v17, &v35);
      if ( Handle )
        goto LABEL_80;
      Handle = v35;
LABEL_47:
      if ( !Handle )
      {
        while ( 1 )
        {
          if ( Handle != 18 )
            goto LABEL_77;
LABEL_16:
          if ( !Handle )
            goto LABEL_17;
LABEL_32:
          CZeroInitNew::operator delete(v17);
          anonymous_namespace_::FindFileHandle::Close((__int64)v37);
          if ( Handle != 18 && Handle != 3 )
            goto LABEL_87;
          v22 = *(_QWORD **)this;
          if ( *(_QWORD *)this )
          {
            v23 = 0;
          }
          else
          {
            if ( v16 )
              break;
            v23 = 1;
            if ( v8 )
              break;
          }
          memset_0(&v41, 0, sizeof(v41));
          if ( v23 )
          {
            v25 = *((_QWORD *)this + 9);
            v26 = *((_QWORD *)this + 1);
            v27 = 0LL;
            v38 = 0LL;
            v28 = *((_QWORD *)this + 6);
            v39 = v25;
            v29 = (__int64 (__fastcall *)(__int64, __int64, __int64 *, struct _WIN32_FIND_DATAW *))*((_QWORD *)this + 7);
            v40 = v28;
            Handle = v29(v28, v26, &v38, &v41);
            if ( Handle - 2 > 1 )
            {
              if ( Handle )
              {
                anonymous_namespace_::FindFileHandle::Close((__int64)&v38);
                goto LABEL_87;
              }
              v27 = &v41;
            }
            anonymous_namespace_::FindFileHandle::Close((__int64)&v38);
          }
          else
          {
            v27 = v22 ? (struct _WIN32_FIND_DATAW *)v22[2] : 0LL;
          }
          if ( Handle - 2 <= 1 || v8 )
          {
            Handle = 0;
          }
          else
          {
            v30 = (unsigned __int16 *)*((_QWORD *)this + 1);
            v31 = *((_QWORD *)this + 2);
            v35 = 0;
            v32 = Common::DirectoryTreeWalker::Visit(this, v31, v30, v27, &v35);
            v15 = 0LL;
            Handle = v32;
            if ( v32 )
              goto LABEL_81;
            Handle = v35;
            if ( v35 && v35 != 3 && !v7 )
              v7 = v35;
          }
          if ( v23 )
            break;
          v33 = *(_QWORD **)this;
          v17 = *(struct _WIN32_FIND_DATAW **)(*(_QWORD *)this + 16LL);
          v37[0] = *(void **)(*(_QWORD *)this + 8LL);
          *(_QWORD *)this = *v33;
          CZeroInitNew::operator delete(v33);
          for ( i = (Common::DirectoryTreeWalker *)(*((_QWORD *)this + 2) - 1LL);
                i;
                i = (Common::DirectoryTreeWalker *)((char *)i - 1) )
          {
            v34 = *((_QWORD *)this + 1);
            if ( *(_WORD *)(v34 + 2LL * (_QWORD)i) == 92 )
            {
              *(_WORD *)(v34 + 2LL * (_QWORD)i) = 0;
              break;
            }
          }
          *((_QWORD *)this + 2) = i;
        }
        if ( v7 )
        {
          CZeroInitNew::operator delete(0LL);
          Handle = v7;
          goto LABEL_82;
        }
        if ( Handle == 18 || Handle == 3 )
          Handle = 0;
LABEL_87:
        v15 = 0LL;
        goto LABEL_81;
      }
LABEL_48:
      if ( Handle == 18 )
        goto LABEL_32;
      if ( Handle == 3 )
        goto LABEL_16;
      if ( !v7 )
        v7 = Handle;
LABEL_77:
      if ( Handle != 3 )
        Handle = (*((__int64 (__fastcall **)(_QWORD, void *, struct _WIN32_FIND_DATAW *))this + 8))(
                   *((_QWORD *)this + 6),
                   v37[0],
                   v17);
      goto LABEL_16;
    }
    if ( v17->cFileName[0] == 46 && (!v17->cFileName[1] || v17->cFileName[1] == 46 && !v17->cFileName[2]) )
      goto LABEL_47;
    Handle = Common::DirectoryTreeWalker::AppendNameToDirPath(this, v17->cFileName);
    if ( Handle )
      goto LABEL_80;
    if ( v8 )
    {
      v18 = (unsigned __int16 *)*((_QWORD *)this + 1);
      v19 = *((_QWORD *)this + 2);
      v35 = 0;
      Handle = Common::DirectoryTreeWalker::Visit(this, v19, v18, v17, &v35);
      if ( Handle )
        goto LABEL_80;
      if ( v35 && v35 != 3 && !v7 )
        v7 = v35;
    }
    v20 = (void **)operator new(0x18uLL);
    if ( !v20 )
    {
      Handle = 14;
      goto LABEL_80;
    }
    *v20 = *(void **)this;
    v20[1] = v37[0];
    v20[2] = v17;
    *(_QWORD *)this = v20;
    lpMem = 0LL;
    v37[0] = 0LL;
    v21 = Common::DirectoryTreeWalker::GetFirstFindHandle(this, v37, (struct _WIN32_FIND_DATAW **)&lpMem);
    Handle = v21;
    if ( v21 == 2 )
    {
      v17 = (struct _WIN32_FIND_DATAW *)lpMem;
      Handle = 18;
      goto LABEL_32;
    }
  }
  while ( !v21 );
  v17 = (struct _WIN32_FIND_DATAW *)lpMem;
  if ( v21 == 3 )
    goto LABEL_48;
  if ( *((char *)this + 32) < 0 )
  {
    Handle = 18;
    if ( !v7 )
      v7 = v21;
    goto LABEL_32;
  }
LABEL_80:
  v15 = v17;
LABEL_81:
  CZeroInitNew::operator delete(v15);
LABEL_82:
  anonymous_namespace_::FindFileHandle::Close((__int64)v37);
  return Handle;
}
