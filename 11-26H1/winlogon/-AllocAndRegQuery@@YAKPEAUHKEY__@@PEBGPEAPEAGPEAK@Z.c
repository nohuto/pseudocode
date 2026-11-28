/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14000C380
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000AB70 (NotifyLoadConfiguration.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000C744 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     NotifyAllocate @ 0x14000C7F0 (NotifyAllocate.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, BYTE **a3, unsigned int *a4)
{
  BYTE *v8; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int v10; // eax
  BYTE *lpData; // rax
  unsigned __int32 Value; // edi

  v8 = *a3;
  if ( *a3 )
  {
    ProcessHeap = GetProcessHeap();
    v10 = HeapSize(ProcessHeap, 0, v8);
    if ( v10 == -1 )
    {
      *a3 = 0LL;
    }
    else if ( v10 < *a4 )
    {
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(a3);
    }
  }
  lpData = *a3;
  if ( *a3 || (lpData = (BYTE *)NotifyAllocate(*a4), (*a3 = lpData) != 0LL) )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, lpData, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 98LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, *a4);
      }
    }
    else if ( *a4 < 2 || *(_WORD *)&(*a3)[2 * ((unsigned __int64)*a4 >> 1) - 2] )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          97LL,
          &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          lpValueName);
      }
      return 1610;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, &WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids, *a4);
    }
    return 14;
  }
  return Value;
}
