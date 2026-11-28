/*
 * XREFs of ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x1804D0238
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z @ 0x1804CFF28 (-LoadFromPropertyBag@CLegacyViewState@@QEAAJPEAVCListViewHost@@PEAUIPropertyBag@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18017E494 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CLegacyViewState::_LoadPositionBlob(CLegacyViewState *this, unsigned int a2, struct IStream *a3)
{
  SIZE_T v4; // rbx
  void *v5; // rcx
  SIZE_T v7; // rsi
  HLOCAL v8; // rax
  struct IStreamVtbl *lpVtbl; // rdx
  unsigned __int16 *v10; // rbx
  HDPA v11; // rax
  unsigned __int16 *v12; // rsi
  int v13; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
    LocalFree(v5);
  v7 = v4;
  v8 = LocalAlloc(0x40u, v4);
  *((_QWORD *)this + 2) = v8;
  if ( v8 )
  {
    lpVtbl = a3->lpVtbl;
    v13 = 0;
    if ( ((int (__fastcall *)(struct IStream *, HLOCAL, _QWORD, int *))lpVtbl->Read)(a3, v8, (unsigned int)v4, &v13) >= 0
      && v13 == (_DWORD)v4 )
    {
      v10 = (unsigned __int16 *)*((_QWORD *)this + 2);
      CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this);
      v11 = DPA_Create(16);
      *(_QWORD *)this = v11;
      if ( v11 )
      {
        v12 = (unsigned __int16 *)((char *)v10 + v7 - 12);
        while ( v10 <= v12 && v10[4] && DPA_InsertPtr(*(HDPA *)this, 0x7FFFFFFF, v10) != -1 )
          v10 = (unsigned __int16 *)((char *)v10 + v10[4] + 8);
      }
    }
  }
}
