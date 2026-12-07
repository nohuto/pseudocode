/*
 * XREFs of ?_ResetWidth@MetadataLayout@@AEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z
 * Callees:
 *     <none>
 */

void __fastcall MetadataLayout::_ResetWidth(__int64 a1, int *a2)
{
  int v2; // ecx
  __int64 v3; // rbx
  int *v5; // rcx
  __int64 v6; // rsi
  unsigned __int16 v7; // ax
  __int64 Descendent; // rdi
  __int64 Unset; // rax
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax

  v2 = *a2;
  v3 = 0LL;
  if ( (*a2 & 0xFFFFFFF) != 0 )
  {
    do
    {
      if ( (v2 & 0x10000000) != 0 )
      {
        v5 = (int *)*((_QWORD *)a2 + 1);
      }
      else
      {
        v5 = a2 + 2;
      }
      v6 = *(_QWORD *)&v5[2 * v3];
      if ( v6 )
      {
        v7 = StrToID((__int64)L"PreviewMetadataControl");
        Descendent = DirectUI::Element::FindDescendent(v6, v7);
        if ( Descendent
          || (v10 = StrToID((__int64)L"PreviewMetadataTitleControl"),
              (Descendent = DirectUI::Element::FindDescendent(v6, v10)) != 0)
          || (v11 = StrToID((__int64)L"PreviewMetadataSubTitleControl"),
              (Descendent = DirectUI::Element::FindDescendent(v6, v11)) != 0) )
        {
          Unset = DirectUI::Value::GetUnset();
          DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::WidthProp, 1LL, Unset);
        }
      }
      v2 = *a2;
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < (*a2 & 0xFFFFFFFu) );
  }
}
