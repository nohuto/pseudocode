/*
 * XREFs of ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x1804220A0
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18003DC80 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::_ShowTryHarder(
        IUnknown **this,
        struct IListViewFooter *a2,
        struct IObjectCollection *a3,
        unsigned int a4)
{
  char *v4; // rsi
  int v7; // edi
  unsigned int v8; // r14d
  int v9; // r13d
  struct IObjectCollection *pInvokeSetting; // [rsp+38h] [rbp-38h]
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  BOOL v16; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0LL;
  pInvokeSetting = a3;
  v7 = 0;
  v8 = 0;
  v9 = 1;
  if ( a4 )
  {
    while ( v7 >= 0 )
    {
      if ( v9 )
      {
        v7 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, IUnknown **))a3->lpVtbl->GetAt)(
               pInvokeSetting,
               v8,
               &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
               &punk);
        if ( v7 >= 0 )
        {
          IUnknown_SetSite(punk, this[1]);
          v7 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].AddRef)(punk, &v14);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
            if ( v7 >= 0 )
            {
              v7 = ((__int64 (__fastcall *)(IUnknown *, BOOL *))punk->lpVtbl[1].QueryInterface)(punk, &v16);
              if ( v7 >= 0 )
              {
                if ( (*(int (__fastcall **)(struct IListViewFooter *, _QWORD, LPVOID, LPVOID, BOOL, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                       a2,
                       v8,
                       v14,
                       pv,
                       v16,
                       punk) < 0 )
                  v9 = 0;
                else
                  punk = 0LL;
              }
              CoTaskMemFree(pv);
            }
            CoTaskMemFree(v14);
          }
          SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
        }
        a3 = pInvokeSetting;
        if ( ++v8 < a4 )
          continue;
      }
      if ( v7 < 0 )
        break;
      goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    if ( this )
      v4 = (char *)(this + 6);
    v7 = (*(__int64 (__fastcall **)(struct IListViewFooter *, char *))(*(_QWORD *)a2 + 56LL))(a2, v4);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_TryHarder_Draw_All_Stop);
  return (unsigned int)v7;
}
