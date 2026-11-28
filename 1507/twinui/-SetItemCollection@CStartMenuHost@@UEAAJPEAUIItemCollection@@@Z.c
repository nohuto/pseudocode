/*
 * XREFs of ?SetItemCollection@CStartMenuHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180121680
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetCollection@CTileModel@@UEAAJPEAUIItemCollection@@@Z @ 0x180113CB0 (-SetCollection@CTileModel@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::SetItemCollection(CStartMenuHost *this, struct IItemCollection *a2)
{
  CTileModel *v4; // rbx
  __int64 (__fastcall *v5)(CTileModel *, struct IItemCollection *); // rdi
  unsigned int v6; // eax
  unsigned int v7; // ebx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_SetItemCollection_Start);
  v4 = (CTileModel *)*((_QWORD *)this + 13);
  v5 = *(__int64 (__fastcall **)(CTileModel *, struct IItemCollection *))(*(_QWORD *)v4 + 40LL);
  if ( v5 == CTileModel::SetCollection )
    v6 = CTileModel::SetCollection(v4, a2);
  else
    v6 = v5(v4, a2);
  v7 = v6;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Host_SetItemCollection_Stop);
  return v7;
}
