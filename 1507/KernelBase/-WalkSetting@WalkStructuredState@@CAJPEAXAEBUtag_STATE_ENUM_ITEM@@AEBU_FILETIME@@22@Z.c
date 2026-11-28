/*
 * XREFs of ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800B2190
 * Callers:
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800B22E0 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegGetValueW @ 0x180035D50 (RegGetValueW.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x180040968 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x18006DD98 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800B1F40 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

LSTATUS __fastcall WalkStructuredState::WalkSetting(
        HKEY *a1,
        const struct tag_STATE_ENUM_ITEM *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *a5)
{
  HKEY v5; // r15
  const WCHAR *v7; // r8
  LSTATUS result; // eax
  char *pvData; // rbx
  LSTATUS ValueW; // edi
  DWORD v13; // esi
  DWORD v14; // r9d
  SIZE_T Size; // [rsp+80h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+88h] [rbp+10h] BYREF

  v5 = *a1;
  v7 = (const WCHAR *)*((_QWORD *)a2 + 1);
  LODWORD(Size) = 0;
  result = RegGetValueW(v5, 0LL, v7, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( !result )
  {
    pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( pvData )
    {
      ValueW = RegGetValueW(v5, 0LL, *((LPCWSTR *)a2 + 1), 0xFFFFu, &dwType, pvData, (LPDWORD)&Size);
      if ( !ValueW )
      {
        v13 = Size;
        if ( (unsigned int)Size < 8 || (unsigned int)SettingsTypeSystem::StateRegTypeToStateType(dwType) == 39 )
        {
          ValueW = 13;
        }
        else if ( StateFileTime::IsInRange(a3, a4, (const struct _FILETIME *)&pvData[v13 - 8]) )
        {
          v14 = dwType;
          *(struct _FILETIME *)&pvData[v13 - 8] = *a5;
          ValueW = RegSetValueExW(v5, *((LPCWSTR *)a2 + 1), 0, v14, (const BYTE *)pvData, v13);
        }
      }
    }
    else
    {
      ValueW = 14;
    }
    AutoPtrRtlHeapDeallocate<unsigned char>(pvData);
    return ValueW;
  }
  return result;
}
