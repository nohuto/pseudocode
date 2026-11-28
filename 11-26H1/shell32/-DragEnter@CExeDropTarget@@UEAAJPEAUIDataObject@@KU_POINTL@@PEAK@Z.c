/*
 * XREFs of ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180193610
 * Callers:
 *     <none>
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x180081828 (IDLData_InitializeClipboardFormats.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x18019371C (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExeDropTarget::DragEnter(
        CExeDropTarget *this,
        IUnknown *punk,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  struct IUnknownVtbl *lpVtbl; // rax
  ULONG (__stdcall *Release)(IUnknown *); // rax
  unsigned int v10; // eax
  __int16 v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+22h] [rbp-4Eh]
  __int16 v14; // [rsp+26h] [rbp-4Ah]
  __int64 v15; // [rsp+28h] [rbp-48h]
  int v16; // [rsp+30h] [rbp-40h]
  int v17; // [rsp+34h] [rbp-3Ch]
  __int64 v18; // [rsp+38h] [rbp-38h]
  __int16 v19; // [rsp+40h] [rbp-30h] BYREF
  int v20; // [rsp+42h] [rbp-2Eh]
  __int16 v21; // [rsp+46h] [rbp-2Ah]
  __int64 v22; // [rsp+48h] [rbp-28h]
  unsigned __int64 v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v12 = 15;
  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  v17 = -1;
  v19 = word_180723EFC;
  v20 = 0;
  v21 = 0;
  v22 = 0LL;
  lpVtbl = punk->lpVtbl;
  v16 = 1;
  v18 = 1LL;
  v23 = 0xFFFFFFFF00000001uLL;
  Release = lpVtbl[1].Release;
  v24 = 1LL;
  if ( ((unsigned int (__fastcall *)(IUnknown *, __int16 *))Release)(punk, &v12)
    && ((unsigned int (__fastcall *)(IUnknown *, __int16 *))punk->lpVtbl[1].Release)(punk, &v19) )
  {
    *a5 = 0;
    v10 = 0;
  }
  else
  {
    *a5 &= 5u;
    v10 = *a5;
  }
  *((_DWORD *)this + 9) = v10;
  *((_DWORD *)this + 10) = a3;
  IUnknown_Set((IUnknown **)this + 71, punk);
  CExeDropTarget::_AddDescriptionToDataObject(this, *a5);
  return 0LL;
}
