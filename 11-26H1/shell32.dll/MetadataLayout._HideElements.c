/*
 * XREFs of ?_HideElements@MetadataLayout@@AEAAXPEAVElement@DirectUI@@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@3@HH@Z
 * Callers:
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z
 * Callees:
 *     <none>
 */

void __fastcall MetadataLayout::_HideElements(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4, unsigned int a5)
{
  int v5; // ecx
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  int v11; // ecx
  _QWORD *v12; // rax
  _QWORD *v13; // r9
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]

  v5 = *a3;
  if ( (*a3 & 0xFFFFFFF) != 0 )
  {
    v9 = 0LL;
    v10 = a3 + 2;
    do
    {
      v11 = v5 & 0x10000000;
      if ( v11 )
      {
        v12 = (_QWORD *)*v10;
      }
      else
      {
        v12 = v10;
      }
      if ( v12[v9] )
      {
        if ( v11 )
        {
          v13 = (_QWORD *)*v10;
        }
        else
        {
          v13 = v10;
        }
        LODWORD(v17) = 0;
        LODWORD(v16) = 0;
        LODWORD(v15) = 0;
        LODWORD(v14) = 0;
        DirectUI::Layout::UpdateLayoutRect(a2, a4, a5, v13[v9], v14, v15, v16, v17);
      }
      v5 = *a3;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < (*a3 & 0xFFFFFFFu) );
  }
}
