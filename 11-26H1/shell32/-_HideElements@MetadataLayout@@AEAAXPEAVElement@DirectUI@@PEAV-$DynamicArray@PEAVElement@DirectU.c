/*
 * XREFs of ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z @ 0x180116560
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x180115FC0 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall MetadataLayout::_HideElements(__int64 a1, struct DirectUI::Element *a2, _DWORD *a3, int a4, int a5)
{
  int v5; // ecx
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  int v11; // ecx
  _QWORD *v12; // rax
  _QWORD *v13; // r9

  v5 = *a3;
  if ( (*a3 & 0xFFFFFFF) != 0 )
  {
    v9 = 0LL;
    v10 = a3 + 2;
    do
    {
      v11 = v5 & 0x10000000;
      if ( v11 )
        v12 = (_QWORD *)*v10;
      else
        v12 = v10;
      if ( v12[v9] )
      {
        if ( v11 )
          v13 = (_QWORD *)*v10;
        else
          v13 = v10;
        DirectUI::Layout::UpdateLayoutRect(a2, a4, a5, (struct DirectUI::Element *)v13[v9], 0, 0, 0, 0);
      }
      v5 = *a3;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < (*a3 & 0xFFFFFFFu) );
  }
}
