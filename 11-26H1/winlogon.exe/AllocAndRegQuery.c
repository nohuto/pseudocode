/*
 * XREFs of ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z
 * Callers:
 *     NotifyLoadConfiguration
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     NotifyAllocate
 *     WPP_SF_d
 *     WPP_SF_S
 */

__int64 __fastcall AllocAndRegQuery(HKEY hKey, LPCWSTR lpValueName, unsigned __int16 **a3, unsigned int *a4)
{
  const void *v8; // rdi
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
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a3);
    }
  }
  lpData = (BYTE *)*a3;
  if ( *a3 || (lpData = (BYTE *)NotifyAllocate(*a4), (*a3 = (unsigned __int16 *)lpData) != 0LL) )
  {
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, lpData, a4);
    if ( Value )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x62u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          *a4);
      }
    }
    else if ( *a4 < 2 || (*a3)[((unsigned __int64)*a4 >> 1) - 1] )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x61u,
          (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
          (const char *)lpValueName);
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x60u,
        (__int64)&WPP_c4e026e548883477c15208e9f0c6fcb8_Traceguids,
        *a4);
    }
    return 14;
  }
  return Value;
}
