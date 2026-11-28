/*
 * XREFs of ?_GetPickerSQMType@CPickerSQM@@AEAA?AW4PICKER_SQM_TYPE@1@XZ @ 0x180440770
 * Callers:
 *     ?ReportSQM@CPickerSQM@@QEAAXXZ @ 0x18043FE68 (-ReportSQM@CPickerSQM@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerSQM::_GetPickerSQMType(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // edx
  int v3; // ecx

  v1 = *(_QWORD *)(a1 + 48);
  v2 = -1;
  if ( *(_DWORD *)v1 )
  {
    switch ( *(_DWORD *)v1 )
    {
      case 1:
        return 1;
      case 2:
        return 3;
      case 3:
        v3 = *(_DWORD *)(v1 + 116);
        if ( v3 )
        {
          if ( v3 == 1 )
            return 5;
        }
        else
        {
          return 4;
        }
        break;
    }
  }
  else if ( (*(_BYTE *)(v1 + 12) & 0x10) != 0 )
  {
    return (*(_BYTE *)(v1 + 12) & 0x40 | 0x20u) >> 4;
  }
  else
  {
    return 0;
  }
  return v2;
}
