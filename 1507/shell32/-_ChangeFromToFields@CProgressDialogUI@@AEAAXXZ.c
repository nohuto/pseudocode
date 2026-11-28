/*
 * XREFs of ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x18032B1AC
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18032C0F0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x18000DA48 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x18000DA68 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CProgressDialogUI::_ChangeFromToFields(CProgressDialogUI *this)
{
  CProgressDialogUI *v2; // rcx
  __int64 v3; // rax
  int v4; // ebp
  __int64 v5; // rdx
  int v6; // esi
  int v7; // r14d
  int v8; // edx
  int v9; // r8d
  int v10; // r15d
  __int64 v11; // rdx
  int v12; // r12d
  unsigned int v13; // r13d
  __int64 v14; // rdx
  unsigned __int16 v15; // r8
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 *v18; // rbx
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  __int64 v22; // rdx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned __int16 *v25; // rbx
  __int64 v26; // rdx
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  __int64 v31; // rdx
  unsigned __int16 v32; // ax
  DirectUI::Element *v33; // rax
  __int64 v34; // rdx
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  __int64 v37; // rdx
  unsigned __int16 v38; // ax
  DirectUI::Element *v39; // rax
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  DirectUI::Element *v42; // rax
  __int64 v43; // rdx
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  __int64 v46; // rdx
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // rax
  __int64 v49; // rdx
  unsigned __int16 v50; // ax
  DirectUI::Element *v51; // rax
  int v52; // eax
  CProgressDialogUI *v53; // rcx
  int v54; // r8d
  __int64 v55; // rdx
  unsigned __int16 v56; // ax
  DirectUI::Element *v57; // rax
  bool v58; // dl
  unsigned __int16 v59; // ax
  DirectUI::Element *v60; // rax
  void *v61; // [rsp+20h] [rbp-68h]
  void *v62; // [rsp+20h] [rbp-68h]
  int v63; // [rsp+30h] [rbp-58h]
  int v64; // [rsp+34h] [rbp-54h]
  int v65; // [rsp+38h] [rbp-50h]
  int IsOneLocationAction; // [rsp+3Ch] [rbp-4Ch]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  CProgressDialogUI *v68; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v69; // [rsp+50h] [rbp-38h] BYREF

  v68 = this;
  v69 = 0;
  DirectUI::Element::StartDefer(this, &v69);
  v3 = *((_QWORD *)this + 31);
  v4 = 0;
  v5 = *((unsigned int *)this + 140);
  v6 = *(_DWORD *)(v3 + 172);
  v7 = *(_DWORD *)(v3 + 168);
  if ( v6 == (_DWORD)v5 )
    goto LABEL_23;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(v2, (enum _SPACTION)v5);
  if ( v6 == 12 || v8 == 12 )
    v4 = 1;
  v10 = -1;
  *((_DWORD *)this + 140) = v6;
  v11 = 32913LL;
  v64 = -1;
  v12 = 0;
  v65 = 1;
  v63 = 1;
  v13 = 32925;
  if ( v6 == 3 )
    goto LABEL_13;
  if ( v6 != 4 && v6 != 9 )
  {
    if ( v6 != 10 )
    {
      if ( v6 != 11 )
      {
        if ( v6 == 12 )
        {
          v10 = v9;
          v11 = 32927LL;
        }
        goto LABEL_15;
      }
      goto LABEL_12;
    }
LABEL_13:
    v64 = v9;
    v63 = v9;
    goto LABEL_14;
  }
LABEL_12:
  v11 = 32914LL;
  v65 = v9;
  v10 = v9;
  v13 = 32926;
LABEL_14:
  v12 = 1;
LABEL_15:
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v11,
              v9,
              (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
              v61,
              &hMem) >= 0 )
  {
    v16 = StrToID(L"LocLabel2", v14);
    Descendent = DirectUI::Element::FindDescendent(this, v16);
    v18 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    v20 = StrToID(L"LocLabel2", v19);
    v21 = DirectUI::Element::FindDescendent(this, v20);
    DirectUI::Element::SetAccName(v21, v18);
    LocalFree(v18);
  }
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v13,
              v15,
              (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
              v62,
              &hMem) >= 0 )
  {
    v23 = StrToID(L"ExpandedToHeader", v22);
    v24 = DirectUI::Element::FindDescendent(this, v23);
    v25 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(v24, (const unsigned __int16 *)hMem);
    v27 = StrToID(L"ExpandedToHeader", v26);
    v28 = DirectUI::Element::FindDescendent(this, v27);
    DirectUI::Element::SetAccName(v28, v25);
    LocalFree(v25);
  }
  if ( v12 != IsOneLocationAction && *((_DWORD *)this + 93) )
    CProgressDialogUI::_SetExpandedState(this, 0, 1);
  v29 = StrToID(L"LocLabel1", v22);
  v30 = DirectUI::Element::FindDescendent(this, v29);
  DirectUI::Element::SetLayoutPos(v30, v10);
  v32 = StrToID(L"LocSourceDisplay", v31);
  v33 = DirectUI::Element::FindDescendent(this, v32);
  DirectUI::Element::SetLayoutPos(v33, v10);
  v35 = StrToID(L"LocSourcePath", v34);
  v36 = DirectUI::Element::FindDescendent(this, v35);
  DirectUI::Element::SetLayoutPos(v36, v10);
  v38 = StrToID(L"ExpandedFrom", v37);
  v39 = DirectUI::Element::FindDescendent(this, v38);
  DirectUI::Element::SetLayoutPos(v39, v65);
  v41 = StrToID(L"LocLabel2", v40);
  v42 = DirectUI::Element::FindDescendent(this, v41);
  DirectUI::Element::SetLayoutPos(v42, v64);
  v44 = StrToID(L"LocDestDisplay", v43);
  v45 = DirectUI::Element::FindDescendent(this, v44);
  DirectUI::Element::SetLayoutPos(v45, v64);
  v47 = StrToID(L"LocDestPath", v46);
  v48 = DirectUI::Element::FindDescendent(this, v47);
  DirectUI::Element::SetLayoutPos(v48, v64);
  v50 = StrToID(L"ExpandedTo", v49);
  v51 = DirectUI::Element::FindDescendent(this, v50);
  DirectUI::Element::SetLayoutPos(v51, v63);
LABEL_23:
  v52 = *((_DWORD *)this + 141);
  if ( v7 != v52 || v4 )
  {
    if ( (((unsigned __int8)v7 ^ (unsigned __int8)v52) & 0x10) != 0 )
    {
      v53 = this;
      if ( (v7 & 0x10) != 0 )
      {
        v54 = 1;
        goto LABEL_28;
      }
      CProgressDialogUI::_SetExpandedState(this, *((_DWORD *)this + 93), 0);
    }
    else if ( v4 )
    {
      if ( v6 != 12 )
      {
        v59 = StrToID(L"ExpandButtonArea", v5);
        v60 = DirectUI::Element::FindDescendent(this, v59);
        DirectUI::Element::SetLayoutPos(v60, 0);
        v58 = 1;
        goto LABEL_34;
      }
      v54 = *((_DWORD *)this + 93);
      v53 = this;
LABEL_28:
      CProgressDialogUI::_SetExpandedState(v53, 0, v54);
      v56 = StrToID(L"ExpandButtonArea", v55);
      v57 = DirectUI::Element::FindDescendent(this, v56);
      DirectUI::Element::SetLayoutPos(v57, -3);
      v58 = 0;
LABEL_34:
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 42), v58);
    }
    *((_DWORD *)this + 141) = v7;
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v68);
}
