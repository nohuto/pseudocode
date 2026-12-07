/*
 * XREFs of ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 * Callees:
 *     ?_HasEditControl@@YA_NPEAUIPropertyDescriptionPriv@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 *     ?_SetControlDrawingSuppression@CMetadataElement@@AEAAX_NAEBU_GUID@@@Z
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CMetadataElement::InitializeForDisplay(__int64 a1, IUnknown *a2, int a3, __int64 a4, char a5)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 result; // rax
  char v10; // cl
  IUnknown v11; // rax
  bool v12; // zf
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-28h] BYREF
  int v15; // [rsp+40h] [rbp-20h] BYREF
  struct _GUID Buf1; // [rsp+48h] [rbp-18h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 208), a2);
  lpVtbl = a2->lpVtbl;
  punk = 0LL;
  result = ((__int64 (__fastcall *)(IUnknown *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
             a2,
             &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
             &punk);
  if ( (int)result < 0 )
  {
    return result;
  }
  IUnknown_Set((IUnknown **)(a1 + 216), punk);
  v10 = a3 == 0;
  *(_BYTE *)(a1 + 268) = a3 == 0;
  *(GUID *)(a1 + 228) = GUID_NULL;
  if ( !a3 )
  {
    *(_BYTE *)(a1 + 268) = 1;
    v10 = 1;
LABEL_4:
    *(_DWORD *)(a1 + 224) = 1;
    goto LABEL_5;
  }
  if ( a3 == 1 )
  {
    v11.lpVtbl = a2->lpVtbl;
    v15 = 0;
    ((void (__fastcall *)(IUnknown *, __int64, int *))v11.lpVtbl[2].Release)(a2, 2LL, &v15);
    v10 = *(_BYTE *)(a1 + 268);
    if ( !v10 )
    {
      v10 = (v15 & 2) != 0;
      v12 = (v15 & 2) == 0;
      *(_BYTE *)(a1 + 268) = v10;
      if ( v12 )
      {
        v10 = !_HasEditControl(*(__int64 **)(a1 + 216));
        *(_BYTE *)(a1 + 268) = v10;
      }
    }
    goto LABEL_4;
  }
LABEL_5:
  *(_BYTE *)(a1 + 270) = 0;
  if ( v10 )
  {
    Buf1 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, struct _GUID *))punk->lpVtbl[1].QueryInterface)(punk, 0LL, &Buf1) >= 0 )
    {
      if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
      {
        CMetadataElement::_SetControlDrawingSuppression((CMetadataElement *)a1, a5, &Buf1);
        ppv = 0LL;
        if ( CoCreateInstance(&Buf1, 0LL, 3u, &GUID_1572dd51_443c_44b0_ace4_38a005fc697e, &ppv) >= 0 )
        {
          v15 = 0;
          if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 128LL))(ppv, &v15) >= 0 && (v15 & 6) == 6 )
          {
            *(_BYTE *)(a1 + 268) = 0;
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return CMetadataElement::_SwitchToResting((CMetadataElement *)a1);
}
