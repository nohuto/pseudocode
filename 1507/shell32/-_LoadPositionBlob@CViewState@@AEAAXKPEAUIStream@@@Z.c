/*
 * XREFs of ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x18047F088
 * Callers:
 *     ?LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x18014A4E4 (-LoadFromPropertyBag@CViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAAHXZ @ 0x18000E258 (-Destroy@-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSI.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CViewState::_LoadPositionBlob(CViewState *this, unsigned int a2, struct IStream *a3)
{
  SIZE_T v4; // rsi
  void *v5; // rcx
  HLOCAL v7; // rax
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // rbp
  HDPA v10; // rax
  int v11; // [rsp+20h] [rbp-48h] BYREF

  v4 = a2;
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
    LocalFree(v5);
  v7 = LocalAlloc(0x40u, v4);
  *((_QWORD *)this + 2) = v7;
  if ( v7 )
  {
    if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))a3->lpVtbl->Read)(a3, v7, (unsigned int)v4, &v11) >= 0
      && v11 == (_DWORD)v4 )
    {
      v8 = (unsigned __int16 *)*((_QWORD *)this + 2);
      v9 = (unsigned __int16 *)((char *)v8 + v4 - 12);
      CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::Destroy((struct _DPA **)this);
      v10 = g_pfn_DPA_Create(16);
      *(_QWORD *)this = v10;
      if ( v10 )
      {
        while ( v8 <= v9 && v8[4] && DPA_InsertPtr(*(HDPA *)this, 0x7FFFFFFF, v8) != -1 )
          v8 = (unsigned __int16 *)((char *)v8 + v8[4] + 8);
      }
    }
  }
}
