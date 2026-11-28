/*
 * XREFs of ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x180490374
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x18006A920 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CListViewHost::_ShowTryHarder(
        IUnknown **this,
        struct IListViewFooter *a2,
        struct IObjectCollection *a3,
        unsigned int a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v10; // r14d
  struct IObjectCollectionVtbl *lpVtbl; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  LPVOID v16[2]; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0;
  v10 = 1;
  if ( a4 )
  {
    while ( v4 >= 0 )
    {
      if ( !v10 )
        goto LABEL_16;
      lpVtbl = a3->lpVtbl;
      punk = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, IUnknown **))lpVtbl->GetAt)(
             a3,
             v5,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             &punk);
      if ( v4 >= 0 )
      {
        IUnknown_SetSite(punk, this[1]);
        v16[0] = 0LL;
        v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].AddRef)(punk, v16);
        if ( v4 >= 0 )
        {
          pv = 0LL;
          v4 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))punk->lpVtbl[1].Release)(punk, &pv);
          if ( v4 >= 0 )
          {
            v15 = 0;
            v4 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v15);
            if ( v4 >= 0 )
            {
              if ( (*(int (__fastcall **)(struct IListViewFooter *, _QWORD, LPVOID, LPVOID, int, IUnknown *))(*(_QWORD *)a2 + 72LL))(
                     a2,
                     v5,
                     v16[0],
                     pv,
                     v15,
                     punk) < 0 )
                v10 = 0;
              else
                punk = 0LL;
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v16[0]);
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
      }
      if ( ++v5 >= a4 )
      {
        if ( v4 < 0 )
          break;
        goto LABEL_16;
      }
    }
  }
  else
  {
LABEL_16:
    v4 = (*(__int64 (__fastcall **)(struct IListViewFooter *, unsigned __int64))(*(_QWORD *)a2 + 56LL))(
           a2,
           (unsigned __int64)(this + 6) & -(__int64)(this != 0LL));
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_TryHarder_Draw_All_Stop,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return (unsigned int)v4;
}
