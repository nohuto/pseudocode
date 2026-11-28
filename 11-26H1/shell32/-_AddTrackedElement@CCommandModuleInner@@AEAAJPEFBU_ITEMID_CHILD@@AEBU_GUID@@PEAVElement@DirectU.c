/*
 * XREFs of ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1801B23F8
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArray@@PEAH33@Z @ 0x1800C32A0 (-_UpdateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIShellItemArra.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z @ 0x1801B24B0 (-Create@IdElement@@SAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@PEAPEAV1@@Z.c)
 *     ??_GIdElement@@QEAAPEAXI@Z @ 0x1803A0960 (--_GIdElement@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_AddTrackedElement(
        HDPA *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        struct DirectUI::Element *a4,
        int i)
{
  int v9; // ebx
  HDPA v10; // rax
  IdElement *v12; // rdi
  unsigned int v13; // edx
  void *p; // [rsp+40h] [rbp+8h] BYREF

  if ( this[30] || (v9 = -2147024882, v10 = DPA_Create(4), (this[30] = v10) != 0LL) )
  {
    p = 0LL;
    v9 = IdElement::Create(a2, a3, a4, (struct IdElement **)&p);
    if ( v9 >= 0 )
    {
      v12 = (IdElement *)p;
      if ( DPA_InsertPtr(this[30], i, p) == -1 )
      {
        v9 = -2147024882;
        if ( v12 )
          IdElement::`scalar deleting destructor'(v12, v13);
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
