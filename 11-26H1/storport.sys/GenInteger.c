/*
 * XREFs of GenInteger
 * Callers:
 *     GenActivateParams
 *     GenCallMethodEnd
 *     GenNamedValueBegin
 *     GenNamedValueInt
 *     GenSetTableColumnParams
 *     GenSetTPerPropertiesParams
 *     GenStartSessionParams
 * Callees:
 *     GenShortInteger
 *     WPP_SF_DD
 */

__int64 __fastcall GenInteger(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // r9d
  unsigned int v4; // r10d
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-18h]

  if ( a2 >= 0x40 )
  {
    return (unsigned int)GenShortInteger(a1, a2);
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 8);
    v4 = 0;
    v5 = *(unsigned int *)(a1 + 12);
    if ( (int)v5 + 1 <= v3 )
    {
      *(_BYTE *)(v5 + *(_QWORD *)a1) = a2 & 0x3F;
      ++*(_DWORD *)(a1 + 12);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        v7 = v5 + 1;
        WPP_SF_DD(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_7125d21b90f93d8abdbf4e6e2db0cd73_Traceguids, v3, v7);
      }
      return (unsigned int)-1073741789;
    }
  }
  return v4;
}
