/*
 * XREFs of CAutomationCM_CreateInstance @ 0x18036F800
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CAutomationCM@@UEAAKXZ @ 0x18036F7B0 (-Release@CAutomationCM@@UEAAKXZ.c)
 */

__int64 __fastcall CAutomationCM_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x480);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 10) = 1;
    *v5 = &CAutomationCM::`vftable'{for `IContextMenu'};
    v5[1] = &CAutomationCM::`vftable'{for `IShellExtInit'};
    v5[2] = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
    v5[3] = &CAutomationCM::`vftable'{for `IShellFolder'};
    v5[4] = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
    v5[13] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( !v6 )
    return 2147942414LL;
  v8 = QISearch(v6, &stru_18062F570, a2, a3);
  CAutomationCM::Release((CAutomationCM *)v6);
  return v8;
}
