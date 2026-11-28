/*
 * XREFs of ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x1803F4850
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803FA8E4 (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18017B328 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803F16EC (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PEAPEAVConflictItemTile@@@Z @ 0x1803F92BC (-_CreateItemTile@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@PEAUIOperationDataReader.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
        CDUIResourceManager *a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        __int64 a5,
        DirectUI::Value *a6,
        __int64 a7,
        __int16 a8)
{
  unsigned int v8; // r13d
  DirectUI::Value *v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(__int64, LPVOID *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  DirectUI::Element *Descendent; // rax
  int i; // ebx
  int v19; // eax
  int v20; // edi
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  int v23; // eax
  unsigned __int16 v24; // ax
  struct DirectUI::Element *v25; // rax
  DirectUI::Element *v26; // rax
  DirectUI::Element *v27; // rdi
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  __int64 v30; // rcx
  struct DirectUI::Value *v31; // rbx
  const struct DirectUI::PropertyInfo *v32; // rax
  int v34[2]; // [rsp+30h] [rbp-50h]
  int v35; // [rsp+38h] [rbp-48h]
  struct DirectUI::Element **v36; // [rsp+40h] [rbp-40h]
  char v37; // [rsp+48h] [rbp-38h]
  struct DirectUI::Element *v38; // [rsp+50h] [rbp-30h] BYREF
  struct DirectUI::Element *v39; // [rsp+58h] [rbp-28h] BYREF
  DirectUI::Value *v40; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v8 = (unsigned int)a4;
  v10 = a6;
  v40 = a6;
  v39 = 0LL;
  v11 = CDUIResourceManager::CreateElement(a1, L"idCustomConflictInterrupt", a1, a4, 0LL, &v39);
  v12 = v11;
  if ( v11 >= 0 )
  {
    pv = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a5 + 32LL);
    CoTaskMemFree(0LL);
    v14 = v13(a5, &pv);
    v12 = v14;
    if ( v14 < 0 )
    {
      v15 = 2235LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v14);
LABEL_35:
      CoTaskMemFree(pv);
      return v12;
    }
    v16 = StrToID(L"eltConflictInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v16);
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
    if ( (a8 & 0xC00) == 0xC00 )
    {
      v35 = 6;
      if ( (a8 & 0x1000) == 0 )
      {
        v34[0] = 5;
        v34[1] = 4;
LABEL_11:
        for ( i = 0; i < 3 - ((a8 & 0xC00) != 3072); ++i )
        {
          v38 = 0LL;
          v19 = ConflictInterruptElement::_CreateItemTile(a1, a5, v10, v8, v34[i], &v38, *(_QWORD *)v34, v35);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8DC,
              (int)"shell\\shell32\\operationstatusmgr.cpp",
              (const char *)(unsigned int)v19);
            goto LABEL_20;
          }
          v36 = &v38;
          v37 = 1;
          v21 = StrToID(L"eltItemTileContainer");
          v22 = DirectUI::Element::FindDescendent(a1, v21);
          v23 = DirectUI::Element::Add(v22, v38);
          v20 = v23;
          if ( v23 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8E2,
              (int)"shell\\shell32\\operationstatusmgr.cpp",
              (const char *)(unsigned int)v23);
            DirectUI::Element::Destroy(v38, 0);
LABEL_20:
            v12 = v20;
            goto LABEL_35;
          }
          v37 = 0;
          if ( !i )
            DirectUI::Element::SetID(v38, L"IdTileDefault");
          v10 = v40;
        }
        if ( (a8 & 0x100) != 0 )
        {
          v24 = StrToID(L"eltInterruptDoForAll");
          v25 = DirectUI::Element::FindDescendent(a1, v24);
          v26 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v25);
          v27 = v26;
          if ( v26 )
          {
            v14 = DirectUI::Element::SetLayoutPos(v26, 1);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2291LL;
              goto LABEL_25;
            }
            v14 = DirectUI::Element::SetEnabled(v27, 1);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2292LL;
              goto LABEL_25;
            }
            v14 = DirectUI::Element::SetSelected(v27, 1);
            v12 = v14;
            if ( v14 < 0 )
            {
              v15 = 2293LL;
              goto LABEL_25;
            }
            v28 = StrToID(L"eltInterruptDoForAllLabel");
            v29 = DirectUI::Element::FindDescendent(v27, v28);
            v40 = 0LL;
            if ( v29
              && (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v29 + 24LL))(
                   v29,
                   &v40) )
            {
              v31 = v40;
              v32 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v30);
              DirectUI::Element::SetValue(v27, v32, 1, v31);
            }
            CValuePtr::Release(&v40);
          }
        }
        v12 = 0;
        goto LABEL_35;
      }
      v34[1] = 5;
    }
    else
    {
      v34[1] = 6;
    }
    v34[0] = 4;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B7,
    (int)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
