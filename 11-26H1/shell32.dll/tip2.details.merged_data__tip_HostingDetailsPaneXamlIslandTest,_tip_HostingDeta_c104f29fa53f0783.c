/*
 * XREFs of ?evaluate@?$merged_data@U_tip_HostingDetailsPaneXamlIslandTest@@U1@@details@tip2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall tip2::details::merged_data<_tip_HostingDetailsPaneXamlIslandTest,_tip_HostingDetailsPaneXamlIslandTest>::evaluate(
        __int64 a1)
{
  __int64 result; // rax
  char v2; // cl

  result = *(_QWORD *)(a1 + 264);
  if ( *(_QWORD *)(result + 80) )
  {
    if ( *(_BYTE *)(result + 152) )
    {
      return result;
    }
    *(_BYTE *)(result + 152) = 3;
    *(_WORD *)(result + 154) = 0x4000;
  }
  else
  {
    v2 = *(_BYTE *)(result + 152);
    if ( (*(_DWORD *)(result + 56) & 0x200) != 0 )
    {
      if ( v2 )
      {
        return result;
      }
      *(_BYTE *)(result + 152) = 1;
      *(_WORD *)(result + 154) = 0x8000;
    }
    else
    {
      if ( v2 )
      {
        return result;
      }
      *(_BYTE *)(result + 152) = 3;
      *(_WORD *)(result + 154) = 16385;
    }
  }
  *(_QWORD *)(result + 160) = 0LL;
  return result;
}
