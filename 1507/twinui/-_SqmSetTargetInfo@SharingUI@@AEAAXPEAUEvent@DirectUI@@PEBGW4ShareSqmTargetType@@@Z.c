/*
 * XREFs of ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x180491354
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18048F154 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18048F414 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SharingUI::_SqmSetTargetInfo(
        DirectUI::Element *a1,
        struct DirectUI::Element **a2,
        __int64 a3,
        int a4)
{
  __int64 result; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbp
  bool IsDescendent; // al
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64, __int64); // rbx
  __int64 v16; // r8

  result = WinSqmIsOptedIn(a1);
  if ( (_DWORD)result )
  {
    if ( a4 == 1 )
    {
      v14 = *((_QWORD *)a1 + 63);
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 32LL);
      v16 = 1LL;
    }
    else
    {
      v9 = StrToID(L"ilPinnedApps");
      Descendent = DirectUI::Element::FindDescendent(a1, v9);
      v11 = StrToID(L"ilMFUApps");
      v12 = DirectUI::Element::FindDescendent(a1, v11);
      if ( DirectUI::Element::IsDescendent(Descendent, *a2) )
        return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)a1 + 63) + 32LL))(
                 *((_QWORD *)a1 + 63),
                 a3,
                 2LL);
      IsDescendent = DirectUI::Element::IsDescendent(v12, *a2);
      v14 = *((_QWORD *)a1 + 63);
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 32LL);
      if ( IsDescendent )
        v16 = 3LL;
      else
        v16 = 4LL;
    }
    return v15(v14, a3, v16);
  }
  return result;
}
