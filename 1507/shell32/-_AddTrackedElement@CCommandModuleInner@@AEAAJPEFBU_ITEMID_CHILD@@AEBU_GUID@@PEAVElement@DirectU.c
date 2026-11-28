/*
 * XREFs of ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x180111EF4
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x180111B30 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1801135FC (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x180113668 (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_AddTrackedElement(
        HDPA *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        int i)
{
  int v9; // ebx
  CPinUnpinTask *v10; // rdi
  unsigned int v11; // edx
  HDPA v13; // rax
  void *p; // [rsp+40h] [rbp+8h] BYREF

  v9 = -2147024882;
  if ( this[29] || (v13 = g_pfn_DPA_Create(4), (this[29] = v13) != 0LL) )
  {
    v9 = IdElement::Create(a2, a3, a4, (struct IdElement **)&p);
    if ( v9 >= 0 )
    {
      v10 = (CPinUnpinTask *)p;
      if ( DPA_InsertPtr(this[29], i, p) == -1 )
      {
        v9 = -2147024882;
        if ( v10 )
          CPinUnpinTask::`scalar deleting destructor'(v10, v11);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
