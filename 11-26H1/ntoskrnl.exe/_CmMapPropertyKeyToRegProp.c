/*
 * XREFs of _CmMapPropertyKeyToRegProp
 * Callers:
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 * Callees:
 *     <none>
 */

__int64 __fastcall CmMapPropertyKeyToRegProp(__int64 a1, __int64 a2)
{
  unsigned int v2; // r10d
  __int64 v3; // r9
  unsigned int *v4; // r8
  _QWORD *v5; // r11
  __int64 v7; // rcx

  v2 = 0;
  v3 = 0LL;
  do
  {
    v4 = (unsigned int *)(&CmDeviceRegPropMap + 3 * v3);
    v5 = *(_QWORD **)v4;
    if ( *(_DWORD *)(a2 + 16) == *(_DWORD *)(*(_QWORD *)v4 + 16LL) )
    {
      v7 = *(_QWORD *)a2 - *v5;
      if ( *(_QWORD *)a2 == *v5 )
      {
        v7 = *(_QWORD *)(a2 + 8) - v5[1];
      }
      if ( !v7 )
      {
        break;
      }
    }
    v4 = 0LL;
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0x21 );
  if ( v4 )
  {
    return v4[3];
  }
  return v2;
}
