/*
 * XREFs of ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAAHH@Z @ 0x18034A8A8
 * Callers:
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x18034A5B8 (--0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x18034A684 (--0CFolderMenu@@QEAA@XZ.c)
 * Callees:
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(4);
  *a1 = v2;
  return v2 != 0LL;
}
