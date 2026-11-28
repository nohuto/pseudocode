/*
 * XREFs of ClearStartMenuItem @ 0x1800FB950
 * Callers:
 *     sub_1800FAAC8 @ 0x1800FAAC8 (sub_1800FAAC8.c)
 *     ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x1805A2560 (--$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z.c)
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 *     sub_1805A2A48 @ 0x1805A2A48 (sub_1805A2A48.c)
 *     ??_GCPinnedListAppEntry@@QEAAPEAXI@Z @ 0x1805A2BBC (--_GCPinnedListAppEntry@@QEAAPEAXI@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void *__fastcall ClearStartMenuItem(LPVOID *a1)
{
  void *result; // rax

  CoTaskMemFree(*a1);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  result = memset_0(a1, 0, 0x48uLL);
  *((_DWORD *)a1 + 15) = -1;
  return result;
}
