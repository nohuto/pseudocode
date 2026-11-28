/*
 * XREFs of ??0CControlPanelAppletList@@QEAA@XZ @ 0x180107288
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x18010D900 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18038DA38 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 */

CControlPanelAppletList *__fastcall CControlPanelAppletList::CControlPanelAppletList(CControlPanelAppletList *this)
{
  CControlPanelAppletList *result; // rax

  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CControlPanelAppletList::`vftable';
  `vector constructor iterator'(
    (char *)this + 32,
    8LL,
    12,
    (void (__fastcall *)(char *))CDSA<MENUIDMAP>::`default constructor closure');
  *((_DWORD *)this + 32) = -1;
  result = this;
  *((_BYTE *)this + 132) = 0;
  return result;
}
