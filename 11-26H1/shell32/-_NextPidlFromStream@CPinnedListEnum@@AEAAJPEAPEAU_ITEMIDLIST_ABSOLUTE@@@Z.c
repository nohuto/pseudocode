/*
 * XREFs of ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B3C0
 * Callers:
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x18005C8B0 (-Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005A60C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x18019546C (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801A8B98 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILRemoveHiddenID @ 0x1801ED7DC (ILRemoveHiddenID.c)
 *     ?ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z @ 0x1801EDD64 (-ILAppendHiddenStringW@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@W4IDLHID@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ILExpungeRemovedHiddenIDs @ 0x1802BDC44 (ILExpungeRemovedHiddenIDs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinnedListEnum::_NextPidlFromStream(CPinnedListEnum *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  char v2; // r14
  int v5; // r15d
  int v6; // r13d
  char v7; // r12
  HRESULT v8; // ebx
  IStream *v9; // rcx
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r11
  unsigned __int16 *v12; // r10
  unsigned __int64 v13; // rdx
  const struct _HIDDENITEMID *v14; // r8
  unsigned __int16 *v15; // rcx
  bool v16; // zf
  struct _ITEMIDLIST_ABSOLUTE *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rbx
  int v21; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidlOut; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-20h] BYREF
  _BYTE pv[8]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v2 = 0;
  *a2 = 0LL;
  v5 = *((_DWORD *)this + 12) & 1;
  v6 = *((_DWORD *)this + 12) & 4;
  if ( (*((_BYTE *)this + 48) & 1) == 0 || (v7 = 0, (*((_BYTE *)this + 48) & 2) != 0) )
    v7 = 1;
  pv[0] = 0;
  while ( 1 )
  {
    v8 = IStream_Read(*((IStream **)this + 4), pv, 1u);
    if ( v8 < 0 )
      return (unsigned int)v8;
    if ( pv[0] == 0xFF )
      return 1;
    ppidl = 0LL;
    v8 = SHGetSpecialFolderLocation(0LL, pv[0], &ppidl);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v9 = (IStream *)*((_QWORD *)this + 4);
    ppidlOut = 0LL;
    v8 = IStream_ReadPidl(v9, &ppidlOut);
    if ( v8 >= 0 )
    {
      if ( ppidlOut )
      {
        if ( ppidlOut->mkid.cb )
        {
          ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(ppidlOut);
          HiddenID = ILFindFirstHiddenID(ID);
          v13 = (unsigned __int64)v12 + *v12;
          if ( HiddenID )
          {
            while ( *((_DWORD *)HiddenID + 1) != -1091633108 )
            {
              v14 = 0LL;
              if ( (unsigned __int64)HiddenID + 8 <= v13 )
              {
                v15 = (unsigned __int16 *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
                if ( v15 == (unsigned __int16 *)v13 )
                  goto LABEL_21;
                if ( (unsigned __int64)v15 <= v13 )
                {
                  if ( (unsigned __int64)(v15 + 4) > v13
                    || HIWORD(*((_DWORD *)v15 + 1)) != 0xBEEF
                    || (unsigned __int64)v15 + *v15 > v13
                    || v15 < (unsigned __int16 *)HiddenID + 4 )
                  {
                    goto LABEL_21;
                  }
                  v14 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID);
                }
              }
              HiddenID = v14;
              if ( !v14 )
                goto LABEL_21;
            }
            if ( *(_WORD *)HiddenID < 0x10u )
            {
              v19 = 18LL;
            }
            else
            {
              if ( !*((_WORD *)HiddenID + 1) )
              {
                v16 = (_BYTE)v5 == 0;
LABEL_22:
                if ( v16 || !v6 && IsExpiredTombstone((const struct _ITEMIDLIST_ABSOLUTE *)ppidlOut) )
                {
                  v2 = 1;
                }
                else
                {
                  v18 = (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(ppidl, ppidlOut);
                  *a2 = v18;
                  v21 = 0;
                  v8 = v18 == 0LL ? 0x8007000E : 0;
                  if ( v18 )
                  {
                    if ( (int)GetPinSourceForPinnedItem(v18, (enum TaskbarPinningSource *)&v21) < 0 || v21 == -1 )
                    {
                      v20 = (__int64)*a2;
                      *a2 = 0LL;
                      if ( (unsigned int)ILRemoveHiddenID(v20, 3203334174LL) )
                        ILExpungeRemovedHiddenIDs(v20);
                      *a2 = (struct _ITEMIDLIST_ABSOLUTE *)ILAppendHiddenStringW(v20, 3203334174LL, L"UserPinned");
                      v8 = 0;
                    }
                    if ( *((_DWORD *)this + 10) )
                      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _ITEMIDLIST_ABSOLUTE **))(**((_QWORD **)this + 2) + 88LL))(
                             *((_QWORD *)this + 2),
                             *((unsigned int *)this + 11),
                             *a2,
                             a2);
                  }
                }
                ILFree(ppidlOut);
                goto LABEL_25;
              }
              v19 = 19LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v19,
              (int)"shell\\inc\\PinningTimeHelpers.h",
              (const char *)0x8000FFFFLL);
          }
        }
      }
LABEL_21:
      v16 = v7 == 0;
      goto LABEL_22;
    }
LABEL_25:
    ILFree(ppidl);
    if ( !v2 )
      return (unsigned int)v8;
    v2 = 0;
  }
}
