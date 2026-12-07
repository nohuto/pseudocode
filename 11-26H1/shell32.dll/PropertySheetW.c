/*
 * XREFs of PropertySheetW
 * Callers:
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?SetupAndRunPropertySheet@@YAII@Z
 *     SHOpenPropSheetW
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_180724260;
  v2 = 0LL;
  Cookie = 0LL;
  if ( qword_180724260 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180724260, "PropertySheetW");
    v1 = qword_180724260;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_180724260)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
