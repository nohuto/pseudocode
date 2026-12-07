/*
 * XREFs of ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 * Callers:
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z
 * Callees:
 *     ??$element_cast@VOperationTileHeader@@@@YAPEAVOperationTileHeader@@PEAVElement@DirectUI@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeItemTiles@ConflictInterruptElement@@AEAAJW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@@Z
 *     ?_SetDescription@ConflictInterruptElement@@AEAAJPEAUIConflictInterrupt@@K@Z
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ConflictInterruptElement::_Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct IConflictInterrupt *a5,
        struct IUnknown *a6,
        __int64 a7)
{
  __int64 (__fastcall *v10)(struct IConflictInterrupt *, GUID *, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  CDUIResourceManager *v15; // rcx
  __int64 v16; // r8
  struct DirectUI::Element *v17; // r9
  unsigned __int16 v18; // ax
  __int64 Descendent; // rax
  int updated; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  unsigned int v23; // esi
  SIZE_T v24; // rax
  char *v25; // rax
  char *v26; // rbx
  __int64 v28; // [rsp+30h] [rbp-50h]
  struct DirectUI::Element *v29; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v30[2]; // [rsp+50h] [rbp-30h] BYREF
  struct IShellItem *v31; // [rsp+58h] [rbp-28h] BYREF
  struct IShellItem *v32; // [rsp+60h] [rbp-20h] BYREF
  int v33; // [rsp+68h] [rbp-18h] BYREF
  __int64 v34; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v34 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct IConflictInterrupt *, GUID *, __int64 *))a5;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v11 = v10(a5, &GUID_8f45ef43_0585_4881_a90d_f55d35ce7797, &v34);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v33 = 0;
    v11 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, int *))(*(_QWORD *)a5 + 24LL))(a5, &v33);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2201LL;
      goto LABEL_5;
    }
    if ( (v33 & 0xC00) != 0 )
    {
      v11 = ConflictInterruptElement::InitializeWithCustomCommandsForEdp(
              (CDUIResourceManager *)a1,
              v14,
              v16,
              (struct DirectUI::Element *)a4,
              (struct IUnknown *)a5,
              a6,
              v28,
              v33);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 2204LL;
        goto LABEL_5;
      }
LABEL_28:
      v12 = 0;
      goto LABEL_29;
    }
    v29 = 0LL;
    v11 = CDUIResourceManager::CreateElement(
            v15,
            L"idConflictInterrupt",
            (struct DirectUI::Element *)a1,
            v17,
            0LL,
            &v29);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2210LL;
      goto LABEL_5;
    }
    v18 = StrToID((__int64)L"eltInterruptTileHeader");
    Descendent = DirectUI::Element::FindDescendent(a1, v18);
    *(_QWORD *)(a1 + 288) = element_cast<OperationTileHeader>(Descendent);
    v30[0] = 0;
    v11 = (*(__int64 (__fastcall **)(struct IConflictInterrupt *, unsigned int *))(*(_QWORD *)a5 + 64LL))(a5, v30);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 2214LL;
      goto LABEL_5;
    }
    v32 = 0LL;
    v31 = 0LL;
    updated = ((__int64 (__fastcall *)(struct IUnknown *, struct IShellItem **, struct IShellItem **))a6->lpVtbl[1].AddRef)(
                a6,
                &v32,
                &v31);
    v12 = updated;
    if ( updated >= 0 )
    {
      updated = OperationTileHeader::_UpdateHeaderElementValues(
                  *(OperationTileHeader **)(a1 + 288),
                  a3,
                  v32,
                  v31,
                  (const struct OperationTileHeaderPart *)(a7 + 248));
      v12 = updated;
      if ( updated >= 0 )
      {
        updated = ConflictInterruptElement::_SetDescription((ConflictInterruptElement *)a1, a5, v30[0]);
        v12 = updated;
        if ( updated >= 0 )
        {
          updated = ConflictInterruptElement::_InitializeItemTiles(a1, a4, (struct IUnknown *)a5, a6);
          v12 = updated;
          if ( updated >= 0 )
          {
            v22 = v30[0];
            *(_DWORD *)(a1 + 208) = v30[0];
            CZeroInitNew::operator delete(*(void **)(a1 + 200));
            v23 = v22;
            v24 = 12 * v22;
            if ( !is_mul_ok(v22, 0xCuLL) )
            {
              v24 = -1LL;
            }
            v25 = (char *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
            v26 = v25;
            if ( v25 )
            {
              `vector constructor iterator'(
                v25,
                12LL,
                v23,
                (void (__fastcall *)(char *))IndividualConflictTelemetry::IndividualConflictTelemetry);
            }
            else
            {
              v26 = 0LL;
            }
            *(_QWORD *)(a1 + 200) = v26;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
            goto LABEL_28;
          }
          v21 = 2220LL;
        }
        else
        {
          v21 = 2219LL;
        }
      }
      else
      {
        v21 = 2218LL;
      }
    }
    else
    {
      v21 = 2217LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)(unsigned int)updated);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v32);
    goto LABEL_29;
  }
  v13 = 2199LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\shell32\\operationstatusmgr.cpp",
    (const char *)(unsigned int)v11);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return v12;
}
