/*
 * XREFs of ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBGK@Z
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AEAAJXZ
 *     ?_IsDropTarget@CSendToMenu@@AEAAHPEAUIShellItem2@@@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?GIT_CancelProgressUI@@YAJK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UnMarshalFromGIT(unsigned int a1, const struct _GUID *a2, void **a3)
{
  HRESULT v6; // ebx
  LPVOID v8; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    v6 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &v8);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v8 + 40LL))(
             v8,
             a1,
             a2,
             a3);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
